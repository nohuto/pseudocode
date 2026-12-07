/*
 * XREFs of ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 * Callers:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DisplayConfigCountMonitorsCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsLeafTarget@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DmmGetEmergentSimulatedTarget(DXGADAPTER *a1, unsigned int *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  unsigned int v6; // eax
  _QWORD *v7; // rbx
  const struct DMMVIDEOPRESENTTARGET *v8; // rsi
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdi
  _QWORD *v10; // rax
  __int64 result; // rax
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7230;
    return result;
  }
  *a2 = -1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 7247;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7253;
  }
  v4 = *((_QWORD *)a1 + 404);
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 7258;
    return 3223191554LL;
  }
  v5 = *(_QWORD *)(v4 + 104);
  if ( v5 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v12, v5);
    v6 = *(_DWORD *)(v5 + 548);
    if ( v6 == -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 120) + 72LL));
      v7 = *(_QWORD **)(v5 + 120);
      v8 = 0LL;
      NextTarget = 0LL;
      v10 = (_QWORD *)v7[3];
      if ( v10 != v7 + 3 )
      {
        NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v10 - 1);
      }
      while ( NextTarget )
      {
        if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 20)) )
        {
          if ( *((_QWORD *)NextTarget + 59)
            || !DMMVIDEOPRESENTTARGET::IsLeafTarget((DMMVIDEOPRESENTTARGET **)NextTarget) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7305;
          }
          goto LABEL_19;
        }
        if ( !v8
          && DMMVIDEOPRESENTTARGET::IsLeafTarget((DMMVIDEOPRESENTTARGET **)NextTarget)
          && !*((_QWORD *)NextTarget + 59)
          && !*((_DWORD *)NextTarget + 23) )
        {
          v8 = NextTarget;
        }
        NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v7, NextTarget);
      }
      if ( v8 )
      {
        NextTarget = v8;
LABEL_19:
        *a2 = *((_DWORD *)NextTarget + 6);
        if ( v7 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v7 + 8));
        }
        goto LABEL_21;
      }
      if ( v7 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v7 + 8));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
      return 3221226021LL;
    }
    else
    {
      *a2 = v6;
LABEL_21:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 7272;
  }
  return result;
}
