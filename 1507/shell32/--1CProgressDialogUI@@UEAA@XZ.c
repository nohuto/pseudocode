/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x18000C6B4
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18000DC50 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18000C2D0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x18000E258 (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(HWND *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *this = (HWND)&CProgressDialogUI::`vftable';
  SetWindowLongPtrW(this[34], 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)this[37];
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)(this + 71);
  v4 = 5LL;
  do
  {
    g_pfn_Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)this[31];
  this[31] = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this + 45);
  if ( this[45] && !IsProcessShutdownInProgress() )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(this + 45);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)this);
}
