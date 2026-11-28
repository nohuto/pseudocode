/*
 * XREFs of IPSecUpdateFlowHandleStateOnSa @ 0x1402755F0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

void __fastcall IPSecUpdateFlowHandleStateOnSa(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *i; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF
  _QWORD *v13; // [rsp+70h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = *(_DWORD *)(a2 + 116) - 1;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 <= 1 )
  {
    if ( !KfdAleAcquireFlowHandleForFlow(a1, a1, &v12) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
      LODWORD(v5) = 0;
      v6 = (_QWORD *)(a2 + 904);
      for ( i = (_QWORD *)*v6; ; i = (_QWORD *)*i )
      {
        if ( i == v6 )
          goto LABEL_9;
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 > 0x32 )
          break;
        if ( i[2] == v12 )
          goto LABEL_12;
      }
      v8 = WfpReportSysErrorAsNtStatus(v5, (int)"IsFlowHandleEntryPresent", -1070006270);
      if ( v8 )
      {
        WfpReportErrorIPSec(v8, (int)"IsFlowHandleEntryPresent", 6280);
      }
      else
      {
LABEL_9:
        if ( !WfpPoolAllocNonPaged(24LL, 0x6C667049u, (__int64 *)&v13) )
        {
          v9 = v13;
          v13[2] = v12;
          v10 = (_QWORD *)*v6;
          if ( *(_QWORD **)(*v6 + 8LL) != v6 )
            __fastfail(3u);
          *v9 = v10;
          v9[1] = v6;
          v10[1] = v9;
          *v6 = v9;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          KfdAleUpdateEndpointContextStatus(v12, 1LL, 13803LL);
          goto LABEL_13;
        }
      }
LABEL_12:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
LABEL_13:
    if ( v12 )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
}
