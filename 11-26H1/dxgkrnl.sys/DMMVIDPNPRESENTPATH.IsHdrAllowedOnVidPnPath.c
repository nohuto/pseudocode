/*
 * XREFs of ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?DmmNeedDisplayModeResetDueToHdrPowerPolicy@@YA_NPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

char __fastcall DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(DMMVIDPNPRESENTPATH *this)
{
  struct DMMVIDPNTARGETMODESET *v2; // rbx
  __int64 v3; // rax
  bool v4; // di

  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305220) )
  {
    return 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 96LL) + 92LL) )
  {
    return 1;
  }
  v2 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 11));
  v3 = *((_QWORD *)v2 + 18);
  if ( v3 )
  {
    v4 = (unsigned int)(*(_DWORD *)(v3 + 72) - 3) > 1;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 821;
    v4 = 1;
  }
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88));
  return v4;
}
