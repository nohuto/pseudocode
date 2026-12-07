/*
 * XREFs of ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 * Callers:
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DxgkAdjustFullscreenGamma
 *     DxgkDispMgrSourceOperation
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkIsSourceInHardwareClone
 *     DxgkSetGammaRamp
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmEnumClientVidPnPathTargetsFromSource(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *const a4)
{
  __int64 v4; // r12
  unsigned int *v5; // rbp
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // r10
  _QWORD *v17; // rdx
  __int64 v18; // r8
  int v19; // r12d
  int v20; // eax
  __int64 result; // rax
  __int64 v23; // rbx
  __int64 v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rbx

  v4 = a2;
  v5 = a4;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 9219;
    return result;
  }
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9233;
    return 3223191554LL;
  }
  v8 = a1[404];
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 9247;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v9 = *(_QWORD *)(v8 + 104);
  if ( v9 )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 40));
    v13 = *(_QWORD *)(v9 + 128);
    if ( v13 && (_InterlockedIncrement((volatile signed __int32 *)(v13 + 32)), (v14 = *(_QWORD *)(v9 + 128)) != 0) )
    {
      v15 = v14 + 120;
      v16 = *(_QWORD *)(v14 + 120);
      v17 = 0LL;
      v18 = 0LL;
      if ( v16 != v14 + 120 )
      {
        v17 = (_QWORD *)(v16 - 8);
      }
      while ( v17 )
      {
        if ( *(_DWORD *)(v17[11] + 24LL) == (_DWORD)v4 )
        {
          if ( v18 == a3 )
          {
            v19 = *(_DWORD *)(v17[12] + 24LL);
            goto LABEL_13;
          }
          ++v18;
        }
        v11 = v17[1];
        v17 = (_QWORD *)(v11 - 8);
        if ( v11 == v15 )
        {
          v17 = 0LL;
        }
      }
      v23 = v14 + 96;
      if ( v16 == v15 || v16 == 8 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, 0LL, v18) + 24) = v23;
        WdLogGlobalForLineNumber = 195;
        goto LABEL_35;
      }
      v24 = v4;
      if ( !v18 )
      {
        v25 = WdLogNewEntry5_WdTrace(v11, 0LL, 0LL);
        *(_QWORD *)(v25 + 24) = v4;
        *(_QWORD *)(v25 + 32) = v23;
        WdLogGlobalForLineNumber = 187;
LABEL_35:
        v29 = (_QWORD *)WdLogNewEntry5_WdTrace(v27, v26, v28);
        v29[5] = v23;
        v29[6] = -1071774919LL;
        v29[3] = a3;
        v29[4] = v4;
        WdLogGlobalForLineNumber = 9300;
        ReferenceCounted::Release((ReferenceCounted *)(v14 + 24));
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 40));
        return 3223192377LL;
      }
      v19 = -1;
      v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, 0LL, v18);
      v30[3] = v23;
      v30[4] = v24;
      v5 = a4;
      v30[5] = a3;
      WdLogGlobalForLineNumber = 179;
LABEL_13:
      v20 = _InterlockedDecrement((volatile signed __int32 *)(v14 + 32));
      if ( v20 )
      {
        if ( v20 < 0 )
        {
          v31 = v20;
          WdLogSingleEntry1(2LL, v20);
          WdLogGlobalForLineNumber = 77;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Client is trying to release a destroyed object (ref count = %I64d)!",
            v31,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v14 != -24 )
      {
        (**(void (__fastcall ***)(__int64, __int64))(v14 + 24))(v14 + 24, 1LL);
      }
      *v5 = v19;
      if ( *(struct _KTHREAD **)(v9 + 64) != KeGetCurrentThread() )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, v9 + 40, 0LL, 0LL);
        WdLogGlobalForLineNumber = 553;
      }
      if ( *(int *)(v9 + 72) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 556;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)(v9 + 72))-- == 1 )
      {
        *(_QWORD *)(v9 + 64) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 48), 0);
      }
      KeLeaveCriticalRegion();
      return 0LL;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = a1;
      WdLogGlobalForLineNumber = 9281;
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 40));
      return 3223192412LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 9261;
  }
  return result;
}
