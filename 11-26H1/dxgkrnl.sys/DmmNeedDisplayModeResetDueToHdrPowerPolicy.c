/*
 * XREFs of ?DmmNeedDisplayModeResetDueToHdrPowerPolicy@@YA_NPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?FindDisplayModeResetNeededDueToHdrPowerPolicy@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

char __fastcall DmmNeedDisplayModeResetDueToHdrPowerPolicy(struct DXGADAPTER *a1)
{
  __int64 v2; // rax
  VIDPN_MGR *v3; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v5; // r15
  DMMVIDPNPRESENTPATH *v6; // rbx
  __int64 v7; // rax
  char v8; // si
  char IsHdrAllowedOnVidPnPath; // al
  DMMVIDPNTARGET *v11; // rdi
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  bool v16; // zf
  struct HDXGMONITOR__ *v17; // rcx
  __int64 v18; // rax
  struct DMMVIDPNTARGETMODESET *v19; // [rsp+50h] [rbp+30h] BYREF
  __int64 v20; // [rsp+58h] [rbp+38h] BYREF
  __int64 v21; // [rsp+60h] [rbp+40h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 15746;
    return 0;
  }
  v2 = *((_QWORD *)a1 + 404);
  if ( !v2 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15760;
    return 0;
  }
  v3 = *(VIDPN_MGR **)(v2 + 104);
  if ( !v3 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15773;
    return 0;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v21, *(_QWORD *)(v2 + 104));
  v20 = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v3);
  auto_rc<DMMVIDPN const>::reset(&v20, (__int64)ClientCommittedVidPnRef);
  if ( !v20 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    v8 = 0;
    WdLogGlobalForLineNumber = 15790;
    goto LABEL_12;
  }
  v5 = v20 + 120;
  v6 = 0LL;
  v7 = *(_QWORD *)(v20 + 120);
  v8 = 1;
  if ( v7 != v20 + 120 )
  {
    v6 = (DMMVIDPNPRESENTPATH *)(v7 - 8);
  }
  while ( 1 )
  {
    if ( !v6 )
    {
      auto_rc<DMMVIDPN const>::reset(&v20, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
      return 0;
    }
    IsHdrAllowedOnVidPnPath = DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(v6);
    v11 = (DMMVIDPNTARGET *)*((_QWORD *)v6 + 12);
    v12 = IsHdrAllowedOnVidPnPath;
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15807;
    }
    v13 = *((_QWORD *)v11 + 12);
    if ( *(_BYTE *)(v13 + 419) )
    {
      v17 = *(struct HDXGMONITOR__ **)(v13 + 112);
      LOBYTE(v19) = 0;
      MonitorIsHdrEnabled(v17, (bool *)&v19);
      if ( (_BYTE)v19 )
      {
        break;
      }
    }
LABEL_16:
    v14 = *((_QWORD *)v6 + 1);
    v6 = (DMMVIDPNPRESENTPATH *)(v14 - 8);
    if ( v14 == v5 )
    {
      v6 = 0LL;
    }
  }
  v19 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v11);
  v18 = *((_QWORD *)v19 + 18);
  if ( !v18 )
  {
    goto LABEL_27;
  }
  v15 = *(_DWORD *)(v18 + 136);
  if ( v15 == 12 || v15 == 32 )
  {
    if ( !v12 )
    {
      goto LABEL_23;
    }
    if ( v15 == 12 )
    {
      goto LABEL_27;
    }
    v16 = v15 == 32;
  }
  else
  {
    v16 = v12 == 0;
  }
  if ( v16 )
  {
LABEL_27:
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v19, 0LL);
    goto LABEL_16;
  }
LABEL_23:
  auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v19, 0LL);
LABEL_12:
  auto_rc<DMMVIDPN const>::reset(&v20, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
  return v8;
}
