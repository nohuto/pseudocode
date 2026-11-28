/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x1803C2D1C
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x1803C2E70 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18017E478 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18017E494 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180235690 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  __int64 i; // rdi
  CProgressDialog *v4; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 35), 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  for ( i = 0LL; i != 5; ++i )
    Str_SetPtrW((LPWSTR *)this + i + 69, 0LL);
  v4 = (CProgressDialog *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v4 )
    CProgressDialog::Release(v4);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 45);
  if ( *((_BYTE *)this + 616) )
    DisableTextScalingForCurrentProcess();
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((_QWORD *)this + 45);
  DirectUI::HWNDElement::~HWNDElement(this);
}
