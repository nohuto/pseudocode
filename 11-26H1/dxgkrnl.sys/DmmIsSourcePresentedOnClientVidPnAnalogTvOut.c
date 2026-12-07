/*
 * XREFs of ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsSourcePresentedOnClientVidPnAnalogTvOut(
        DXGADAPTER *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  __int64 v4; // r15
  __int64 result; // rax
  __int64 v9; // rdi
  VIDPN_MGR *v10; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v12; // rdi
  DMMVIDPNTOPOLOGY *v13; // rbp
  __int64 v14; // rbx
  __int64 i; // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  _QWORD *v22; // rax
  __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+20h] BYREF

  v4 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 11833;
    return result;
  }
  *a4 = -1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 11850;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11856;
  }
  v9 = *((_QWORD *)a1 + 404);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 11861;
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
  v10 = *(VIDPN_MGR **)(v9 + 104);
  if ( v10 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v24, (__int64)v10);
    v23 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v10);
    auto_rc<DMMVIDPN const>::reset(&v23, (__int64)ClientCommittedVidPnRef);
    if ( v23 )
    {
      v13 = (DMMVIDPNTOPOLOGY *)(v23 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v10 + 15) + 72LL));
      v14 = *((_QWORD *)v10 + 15);
      for ( i = 0LL; ; ++i )
      {
        v25 = -1;
        v16 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v13, v4, i, &v25);
        v12 = v16;
        if ( v16 < 0 )
        {
          break;
        }
        v20 = v25;
        if ( v25 == -1 )
        {
          goto LABEL_18;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v14, v25);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            *a3 = 1;
            *a4 = v20;
LABEL_18:
            if ( v14 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
            }
            auto_rc<DMMVIDPN const>::reset(&v23, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v20, v14);
          WdLogGlobalForLineNumber = 11952;
        }
      }
      v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v17, v19);
      v22[3] = i;
      v22[4] = v4;
      v22[5] = v13;
      v22[6] = v12;
      WdLogGlobalForLineNumber = 11924;
      if ( v14 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 11894;
      LODWORD(v12) = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v23, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 11875;
  }
  return result;
}
