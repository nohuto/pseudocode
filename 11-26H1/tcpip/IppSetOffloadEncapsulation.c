/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1400CF6D0
 * Callers:
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppDeleteOffloadEncapsulation @ 0x1400CEEC4 (IppDeleteOffloadEncapsulation.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1400CF918 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  char v8; // r15
  int v9; // edi
  char v10; // al
  char v11; // al
  int v12; // eax
  int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  __int128 v15; // [rsp+38h] [rbp-41h] BYREF
  __int128 v16; // [rsp+48h] [rbp-31h]
  __int128 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+68h] [rbp-11h]
  _OWORD v19[2]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  result = 0LL;
  memset(v19, 0, 28);
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(v4 + 19714) )
    return result;
  LODWORD(v19[0]) = 1835432;
  v6 = DWORD1(v19[0]);
  LODWORD(v18) = 28;
  DWORD2(v16) = 0;
  if ( (int *)v4 == &Ipv4Global )
    v6 = a2;
  HIDWORD(v16) = 5;
  DWORD1(v19[0]) = v6;
  v7 = v19[1];
  if ( (__int64 *)v4 == &Ipv6Global )
    v7 = a2;
  LODWORD(v19[1]) = v7;
  *(_QWORD *)&v16 = *(_QWORD *)(a1 + 112);
  *((_QWORD *)&v17 + 1) = v19;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(&v15);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v10 = *(_BYTE *)(a1 + 394);
  if ( v9 >= 0 && a2 == 1 )
  {
    if ( (v10 & 0x40) == 0 )
    {
      v11 = v10 & 0xCF | 0x10;
      goto LABEL_10;
    }
    v8 = 1;
  }
  v11 = v10 & 0xCF;
LABEL_10:
  *(_BYTE *)(a1 + 394) = v11;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 == 1 )
  {
    v12 = DWORD1(v19[0]);
    if ( (int *)v4 == &Ipv4Global )
      v12 = 2;
    DWORD1(v19[0]) = v12;
    v13 = v19[1];
    if ( (__int64 *)v4 == &Ipv6Global )
      v13 = 2;
    LODWORD(v19[1]) = v13;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(&v15);
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    *(_BYTE *)(a1 + 394) &= ~0x10u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
