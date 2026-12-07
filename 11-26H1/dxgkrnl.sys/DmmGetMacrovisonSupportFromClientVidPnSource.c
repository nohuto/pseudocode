/*
 * XREFs of ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetMacrovisonSupportFromClientVidPnSource(
        _QWORD *a1,
        unsigned int a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT *a3)
{
  __int64 v3; // rbp
  __int64 v4; // r15
  __int64 result; // rax
  __int64 v8; // rsi
  VIDPN_MGR *v9; // rsi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v11; // rax
  __int64 v12; // rsi
  struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT v13; // edi
  char v14; // r12
  __int64 v15; // rbx
  DMMVIDPNTOPOLOGY *v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  _QWORD *v23; // rax
  __int64 v24[9]; // [rsp+50h] [rbp-48h] BYREF
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 12002;
    return result;
  }
  *a3 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 12023;
    return 3223191554LL;
  }
  v8 = a1[404];
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12031;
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
  v9 = *(VIDPN_MGR **)(v8 + 104);
  if ( v9 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(v24, (__int64)v9);
    v26 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v9);
    auto_rc<DMMVIDPN const>::reset(&v26, (__int64)ClientCommittedVidPnRef);
    v11 = v26;
    if ( v26 )
    {
      v13 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)7;
      v14 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 15) + 72LL));
      v15 = *((_QWORD *)v9 + 15);
      v16 = (DMMVIDPNTOPOLOGY *)(v11 + 96);
      while ( 1 )
      {
        LODWORD(Path) = -1;
        v17 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v16, v4, v3, (unsigned int *)&Path);
        v12 = v17;
        if ( v17 < 0 )
        {
          break;
        }
        v21 = (unsigned int)Path;
        if ( (_DWORD)Path == -1 )
        {
          if ( v15 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
          }
          auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
          if ( v14 )
          {
            *a3 = v13;
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24[0] + 40));
          return 0LL;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v16, v4, (int)Path);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12123;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v15, v21);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            v14 = 1;
            v13 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)((*((_DWORD *)Path + 42) | 0xFFFFFFF8) & *(_DWORD *)&v13);
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v21, v15);
          WdLogGlobalForLineNumber = 12150;
        }
        ++v3;
      }
      v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18, v20);
      v23[3] = v3;
      v23[4] = v4;
      v23[5] = v16;
      v23[6] = v12;
      WdLogGlobalForLineNumber = 12103;
      if ( v15 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 12073;
      LODWORD(v12) = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24[0] + 40));
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 12045;
  }
  return result;
}
