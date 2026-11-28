/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C008A01C
 * Callers:
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008A16C (IppFindCompartmentByIdUnderLock.c)
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppUpdateCompartment @ 0x1C0163C7C (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C0163ED4 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppFindOrCreateCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  bool v5; // di
  __int64 CompartmentByIdUnderLock; // rbx
  char v8; // [rsp+64h] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  int v10; // [rsp+80h] [rbp+17h] BYREF
  char v11; // [rsp+84h] [rbp+1Bh]
  char v12; // [rsp+85h] [rbp+1Ch]
  int v13; // [rsp+88h] [rbp+1Fh]
  char v14; // [rsp+8Ch] [rbp+23h]
  char v15; // [rsp+8Dh] [rbp+24h]
  char v16; // [rsp+8Eh] [rbp+25h]

  v2 = a1 + 17912;
  v5 = 0;
  RtlAcquireWriteLock(a1 + 17928, &LockHandle);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, a2);
  if ( !CompartmentByIdUnderLock )
  {
    CompartmentByIdUnderLock = IppCreateCompartment(a1);
    v5 = CompartmentByIdUnderLock != 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
  {
    if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL) >= 0 )
      *(_BYTE *)(CompartmentByIdUnderLock + 40) ^= (*(_BYTE *)(CompartmentByIdUnderLock + 40) ^ (((~v8 & 2) != 0) << 6)) & 0x40;
    if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 2LL) >= 0
      && (int)IppValidateCompartmentRwParameters(&v10) >= 0 )
    {
      IppUpdateCompartment(CompartmentByIdUnderLock, v13, v10, 0, v11, v12, v14, v15, v16, 255);
    }
  }
  return CompartmentByIdUnderLock;
}
