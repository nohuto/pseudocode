/*
 * XREFs of FlIfProviderQueryObject @ 0x1401ADBB0
 * Callers:
 *     <none>
 * Callees:
 *     NdisGetCurrentThreadCompartmentId @ 0x14002958C (NdisGetCurrentThreadCompartmentId.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlIfProviderQueryInline @ 0x1401AD910 (FlIfProviderQueryInline.c)
 *     NdisSetCurrentThreadCompartmentId @ 0x1401AF17C (NdisSetCurrentThreadCompartmentId.c)
 *     ConvertCompartmentIdToGuid @ 0x1401B9D74 (ConvertCompartmentIdToGuid.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  int Parameter; // edi
  unsigned int v10; // eax
  unsigned int v12; // eax
  NET_IF_COMPARTMENT_ID v13[24]; // [rsp+50h] [rbp-69h] BYREF
  GUID CompartmentGuid; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v15; // [rsp+C0h] [rbp+7h] BYREF

  v13[0] = 0;
  CompartmentGuid = 0LL;
  v15 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1 + 616, 0LL);
  v8 = *(_QWORD *)(a1 + 624);
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 632);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  ExReleasePushLockSharedEx(a1 + 616, 0LL);
  KeLeaveCriticalRegion();
  v13[0] = NdisGetCurrentThreadCompartmentId();
  Parameter = ConvertCompartmentIdToGuid(v13[0], &CompartmentGuid);
  if ( Parameter >= 0 )
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, v13, 4, 0, &v15, 16, 1620);
    if ( Parameter >= 0 )
    {
      if ( v15 == *(_OWORD *)(v8 + 952) || *(_DWORD *)(v8 + 1104) != 1 )
      {
LABEL_14:
        if ( v15 != *(_OWORD *)(v8 + 952)
          || *(_DWORD *)(v8 + 1104) == v13[0]
          || (Parameter = NdisSetCurrentThreadCompartmentId(), Parameter >= 0) )
        {
          Parameter = FlIfProviderQueryInline(v8, a1, a2, a3, a4);
          if ( v15 == *(_OWORD *)(v8 + 952) && *(_DWORD *)(v8 + 1104) != v13[0] )
            NdisSetCurrentThreadCompartmentId();
        }
        goto LABEL_20;
      }
      if ( a2 <= 0x1010100 )
      {
        if ( a2 > 0x10287 )
        {
          if ( a2 == 66184 )
            goto LABEL_26;
          if ( a2 == 66185 )
            goto LABEL_14;
          v10 = a2 - 66186;
          if ( a2 == 66186 )
            goto LABEL_26;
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
            goto LABEL_14;
        }
        v12 = v10 - 1;
        if ( !v12 || v12 - 1 < 2 )
          goto LABEL_14;
      }
LABEL_26:
      memset(&v13[4], 0, 0x4CuLL);
      v13[4] = a2;
      *(_QWORD *)&v13[14] = v8;
      *(_QWORD *)&v13[16] = a1;
      *(_QWORD *)&v13[18] = a4;
      *(_QWORD *)&v13[20] = a3;
      v13[12] = 0;
      KeInitializeEvent((PRKEVENT)&v13[6], SynchronizationEvent, 0);
      NetioInsertWorkQueue(v8 + 120, &v13[22]);
      KeWaitForSingleObject(&v13[6], UserRequest, 0, 0, 0LL);
      Parameter = v13[12];
    }
  }
LABEL_20:
  FlpDereferenceInterface((volatile signed __int32 *)v8);
  return (unsigned int)Parameter;
}
