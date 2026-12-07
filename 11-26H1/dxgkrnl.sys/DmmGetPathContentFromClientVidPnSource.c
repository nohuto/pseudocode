/*
 * XREFs of ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetPathContentFromClientVidPnSource(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT *a3)
{
  __int64 v3; // r12
  __int64 result; // rax
  __int64 v7; // rdi
  VIDPN_MGR *v8; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT v12; // r15d
  __int64 v13; // rbx
  DMMVIDPNTOPOLOGY *v14; // r13
  __int64 i; // rbp
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdi
  struct DMMVIDPNPRESENTPATH *Path; // r14
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  DXGFASTMUTEX *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 10902;
    return result;
  }
  *a3 = D3DKMDT_VPPC_UNINITIALIZED;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 10919;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10925;
  }
  v7 = *((_QWORD *)a1 + 404);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 10930;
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
  v8 = *(VIDPN_MGR **)(v7 + 104);
  if ( v8 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(v25, (__int64)v8);
    v27 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v8);
    auto_rc<DMMVIDPN const>::reset(&v27, (__int64)ClientCommittedVidPnRef);
    v10 = v27;
    if ( v27 )
    {
      v12 = D3DKMDT_VPPC_UNINITIALIZED;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 15) + 72LL));
      v13 = *((_QWORD *)v8 + 15);
      v14 = (DMMVIDPNTOPOLOGY *)(v10 + 96);
      for ( i = 0LL; ; ++i )
      {
        v26 = -1;
        v16 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v14, v3, i, &v26);
        v11 = v16;
        if ( v16 < 0 )
        {
          break;
        }
        v20 = v26;
        if ( v26 == -1 )
        {
          goto LABEL_20;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v14, v3, v26);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 11015;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v13, v20);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            v12 = *((_DWORD *)Path + 41);
LABEL_20:
            if ( v13 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
            }
            auto_rc<DMMVIDPN const>::reset(&v27, 0LL);
            v23 = (DXGFASTMUTEX *)(v25[0] + 40);
            *a3 = v12;
            DXGFASTMUTEX::Release(v23);
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v20, v13);
          WdLogGlobalForLineNumber = 11032;
        }
      }
      v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v17, v19);
      v24[3] = i;
      v24[4] = v3;
      v24[5] = v14;
      v24[6] = v11;
      WdLogGlobalForLineNumber = 10995;
      if ( v13 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 10965;
      LODWORD(v11) = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v27, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25[0] + 40));
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 10944;
  }
  return result;
}
