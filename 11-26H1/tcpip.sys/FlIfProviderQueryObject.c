/*
 * XREFs of FlIfProviderQueryObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ConvertCompartmentIdToGuid
 *     FlIfProviderQueryInline
 *     FlpDereferenceInterface
 *     memset
 *     NdisGetCurrentThreadCompartmentId
 *     NdisSetCurrentThreadCompartmentId
 */

__int64 __fastcall FlIfProviderQueryObject(unsigned __int64 *a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  int Parameter; // edi
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v13; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  __int64 v15; // [rsp+28h] [rbp-91h]
  __int64 v16; // [rsp+38h] [rbp-81h]
  __int64 v17; // [rsp+40h] [rbp-79h]
  unsigned int v18[24]; // [rsp+50h] [rbp-69h] BYREF
  GUID CompartmentGuid; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v20; // [rsp+C0h] [rbp+7h] BYREF

  v18[0] = 0;
  CompartmentGuid = 0LL;
  v20 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1 + 77, 0);
  v8 = a1[78];
  if ( !v8 )
  {
    v8 = a1[79];
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  ExReleasePushLockSharedEx(a1 + 77, 0);
  KeLeaveCriticalRegion();
  v18[0] = NdisGetCurrentThreadCompartmentId();
  Parameter = ConvertCompartmentIdToGuid(v18[0], &CompartmentGuid);
  if ( Parameter >= 0 )
  {
    LODWORD(v17) = 1620;
    LODWORD(v16) = 16;
    LODWORD(v15) = 0;
    LODWORD(Timeout) = 4;
    Parameter = NsiGetParameter(
                  1LL,
                  (__int64)&NPI_MS_NDIS_MODULEID,
                  7LL,
                  (__int64)v18,
                  (__int64)Timeout,
                  v15,
                  (__int64)&v20,
                  v16,
                  v17);
    if ( Parameter >= 0 )
    {
      if ( v20 == *(_OWORD *)(v8 + 952) || *(_DWORD *)(v8 + 1104) != 1 )
      {
LABEL_14:
        if ( v20 != *(_OWORD *)(v8 + 952)
          || (v11 = *(_DWORD *)(v8 + 1104), v11 == v18[0])
          || (Parameter = NdisSetCurrentThreadCompartmentId(v11), Parameter >= 0) )
        {
          Parameter = FlIfProviderQueryInline(v8, (__int64)a1, a2, a3, a4);
          if ( v20 == *(_OWORD *)(v8 + 952) && *(_DWORD *)(v8 + 1104) != v18[0] )
          {
            NdisSetCurrentThreadCompartmentId(v18[0]);
          }
        }
        goto LABEL_20;
      }
      if ( a2 <= 0x1010100 )
      {
        if ( a2 > 0x10287 )
        {
          if ( a2 == 66184 )
          {
            goto LABEL_26;
          }
          if ( a2 == 66185 )
          {
            goto LABEL_14;
          }
          v10 = a2 - 66186;
          if ( a2 == 66186 )
          {
            goto LABEL_26;
          }
        }
        else
        {
          switch ( a2 )
          {
            case 0x10287u:
            case 0x10280u:
              goto LABEL_26;
            case 0x10281u:
              goto LABEL_14;
            case 0x10282u:
              goto LABEL_14;
          }
          v10 = a2 - 66179;
          if ( a2 == 66179 )
          {
            goto LABEL_14;
          }
        }
        v13 = v10 - 1;
        if ( !v13 || v13 - 1 < 2 )
        {
          goto LABEL_14;
        }
      }
LABEL_26:
      memset(&v18[4], 0, 0x4CuLL);
      v18[4] = a2;
      *(_QWORD *)&v18[14] = v8;
      *(_QWORD *)&v18[16] = a1;
      *(_QWORD *)&v18[18] = a4;
      *(_QWORD *)&v18[20] = a3;
      v18[12] = 0;
      KeInitializeEvent((PRKEVENT)&v18[6], SynchronizationEvent, 0);
      NetioInsertWorkQueue(v8 + 120, (__int64)&v18[22]);
      KeWaitForSingleObject(&v18[6], UserRequest, 0, 0, 0LL);
      Parameter = v18[12];
    }
  }
LABEL_20:
  FlpDereferenceInterface(v8);
  return (unsigned int)Parameter;
}
