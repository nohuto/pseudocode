/*
 * XREFs of ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?IsFunctionalContentRotationType@DMMVIDPNPRESENTPATH@@SAEW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?IsFunctionalContentScalingType@DMMVIDPNPRESENTPATH@@QEBAEW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

unsigned __int8 __fastcall DMMVIDPNPRESENTPATH::IsFunctional(DMMVIDPNPRESENTPATH *this)
{
  struct DMMVIDPNTARGETMODESET *v2; // rax

  v2 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 11));
  if ( *((struct DMMVIDPNTARGETMODESET **)v2 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v2 + 48)
    || !*((_QWORD *)v2 + 18)
    || (ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88)),
        v2 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 12)),
        *((struct DMMVIDPNTARGETMODESET **)v2 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v2 + 48))
    || !*((_QWORD *)v2 + 18) )
  {
    if ( v2 )
    {
      ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88));
    }
  }
  else
  {
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v2 + 88));
    if ( DMMVIDPNPRESENTPATH::IsFunctionalContentScalingType(
           this,
           *((enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)this + 28))
      && DMMVIDPNPRESENTPATH::IsFunctionalContentRotationType(*((_DWORD *)this + 29)) )
    {
      return 1;
    }
  }
  return 0;
}
