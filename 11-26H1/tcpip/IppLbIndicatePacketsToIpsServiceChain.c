/*
 * XREFs of IppLbIndicatePacketsToIpsServiceChain @ 0x14005D620
 * Callers:
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 * Callees:
 *     IppFindAnySubInterfaceOnInterface @ 0x14005DAF0 (IppFindAnySubInterfaceOnInterface.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14005DBF0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppLbIndicatePacketsToIpsServiceChain(__int64 a1, __int64 a2)
{
  bool v2; // r12
  __int64 v3; // rsi
  __int64 v4; // r13
  __int64 AnySubInterfaceOnInterface; // r14
  __int64 *v6; // rbx
  _DWORD *v7; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  _OWORD *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rcx
  unsigned __int16 v17; // dx
  _DWORD *v18; // r15
  _QWORD *v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rcx
  char *v22; // rax
  _QWORD *v23; // rcx
  signed __int64 v24; // r15
  signed __int64 v25; // r15
  _QWORD *v26; // rsi
  int v27; // r15d
  _QWORD *v28; // rcx
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v30; // [rsp+60h] [rbp-A0h]
  _QWORD *v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v33; // [rsp+78h] [rbp-88h]
  _QWORD *v34; // [rsp+80h] [rbp-80h]
  int v35[2]; // [rsp+88h] [rbp-78h]
  _QWORD *v36; // [rsp+90h] [rbp-70h]
  _QWORD *v37; // [rsp+98h] [rbp-68h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  _OWORD v40[61]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  v38 = a1;
  v3 = a1;
  v39 = a2;
  v4 = 0LL;
  v32 = 0LL;
  AnySubInterfaceOnInterface = 0LL;
  v33 = &v32;
  while ( 1 )
  {
    v6 = *(__int64 **)v3;
    if ( !*(_QWORD *)v3 )
      break;
    *(_QWORD *)v3 = *v6;
    *v6 = 0LL;
    if ( *(__int64 **)(v3 + 8) == v6 )
      *(_QWORD *)(v3 + 8) = v3;
    v7 = (_DWORD *)v6[25];
    *v6 = 0LL;
    if ( *v7 != 1 )
      goto LABEL_20;
    if ( *(_QWORD *)(v6[27] + 8) != v4 )
    {
      if ( v2 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 96) + 16LL), 1u);
        v2 = 0;
      }
      if ( AnySubInterfaceOnInterface )
      {
        v8 = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(AnySubInterfaceOnInterface + 64),
               0xFFFFFFFFFFFFFFFFuLL);
        v9 = v8 <= 1;
        v10 = v8 - 1;
        if ( v9 )
        {
          if ( v10 )
            __fastfail(0xEu);
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(AnySubInterfaceOnInterface + 56),
              IppCleanupSubInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)AnySubInterfaceOnInterface);
          else
            IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)AnySubInterfaceOnInterface);
        }
      }
      v4 = *(_QWORD *)(v6[27] + 8);
      AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface(v4);
      if ( AnySubInterfaceOnInterface )
      {
        v11 = *(_QWORD *)(v4 + 96);
        v2 = v11
          && !*(_BYTE *)(v11 + 40)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 16), 1u);
      }
    }
    if ( !v2 )
      goto LABEL_20;
    v12 = v6[1];
    LOBYTE(v30) = 0;
    v29 = 0LL;
    memset(v40, 0, 0x3C4uLL);
    v13 = &v40[3];
    v34 = *(_QWORD **)(AnySubInterfaceOnInterface + 8);
    v14 = 0LL;
    v15 = *v34;
    v37 = (_QWORD *)v34[12];
    v16 = (_QWORD *)*v37;
    *(_QWORD *)v35 = *(_QWORD *)(v15 + 40);
    v17 = -1;
    *(_QWORD *)&v40[6] = 0x800000000LL;
    *(_QWORD *)&v40[2] = 0x1000000000FFFFLL;
    v31 = v16;
    LODWORD(v40[0]) = 1918062665;
    *((_QWORD *)&v40[0] + 1) = AnySubInterfaceOnInterface;
    *(_QWORD *)&v40[1] = 0LL;
    *((_QWORD *)&v40[1] + 1) = &v40[3];
    BYTE8(v40[2]) = 0;
    HIDWORD(v40[2]) = 1;
    *(_QWORD *)&v40[3] = 0LL;
    *((_QWORD *)&v40[3] + 1) = v12;
    v40[4] = v12;
    v40[5] = 0LL;
    if ( v16 != v37 )
    {
      v18 = v34;
      v19 = v16;
      do
      {
        v20 = v19[2];
        while ( 1 )
        {
          LOWORD(v40[2]) = ++v17;
          if ( v17 > (unsigned __int16)v14 )
            break;
          v22 = (char *)v13 + 56 * v17;
          v23 = v22 + 8;
          if ( *((_QWORD *)v22 + 1) && (v22[52] & 4) == 0 && !*((_DWORD *)v22 + 12) )
          {
            v29 = *(_OWORD *)v22;
            v30 = (_QWORD *)*((_QWORD *)v22 + 2);
            *v23 = 0LL;
            *((_QWORD *)v22 + 2) = v23;
            if ( *(_BYTE *)(v20 + 62) && (BYTE8(v40[2]) & 2) == 0 )
            {
              v26 = (_QWORD *)*((_QWORD *)&v29 + 1);
              v27 = v35[0];
              v30 = (_QWORD *)&v29 + 1;
              *((_QWORD *)&v29 + 1) = 0LL;
              do
              {
                v36 = v26;
                v26 = (_QWORD *)*v26;
                *v36 = 0LL;
                if ( !(unsigned __int8)IppGroupFragmentsForIpsnpi(v27) )
                {
                  v28 = v36;
                  *v30 = v36;
                  v30 = v28;
                }
              }
              while ( v26 );
              v19 = v31;
              v18 = v34;
            }
            if ( *((_QWORD *)&v29 + 1) )
              (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v20 + 80) + 16LL))(
                *(_QWORD *)(v20 + 88),
                v40,
                **(unsigned int **)v18,
                *(unsigned int *)(*(_QWORD *)v18 + 20LL),
                v18[2],
                v19[3],
                &v29,
                1);
            LOWORD(v14) = WORD1(v40[2]);
            v17 = v40[2];
            v13 = (_OWORD *)*((_QWORD *)&v40[1] + 1);
          }
        }
        v14 = WORD2(v40[2]);
        v17 = -1;
        LOWORD(v40[2]) = -1;
        WORD1(v40[2]) = WORD2(v40[2]);
        if ( *(_BYTE *)(v20 + 62) )
          BYTE8(v40[2]) |= 2u;
        v19 = (_QWORD *)*v19;
        v31 = v19;
      }
      while ( v19 != v37 );
      v3 = v38;
    }
    IppCompleteIpsReceiveContext(v40, v6 + 1, v14);
    if ( !v6[1] )
    {
      v21 = v39;
      **(_QWORD **)(v39 + 8) = v6;
      *(_QWORD *)(v21 + 8) = v6;
    }
    else
    {
LABEL_20:
      *v33 = (__int64)v6;
      v33 = v6;
    }
  }
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 96) + 16LL), 1u);
  if ( AnySubInterfaceOnInterface )
  {
    v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AnySubInterfaceOnInterface + 64), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v24 <= 1;
    v25 = v24 - 1;
    if ( v9 )
    {
      if ( v25 )
        __fastfail(0xEu);
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(AnySubInterfaceOnInterface + 56),
          IppCleanupSubInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)AnySubInterfaceOnInterface);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)AnySubInterfaceOnInterface);
    }
  }
  if ( v32 )
  {
    **(_QWORD **)(v3 + 8) = v32;
    *(_QWORD *)(v3 + 8) = v33;
  }
}
