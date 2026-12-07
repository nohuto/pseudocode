/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 *     ?Release@CProgressDialog@@UEAAKXZ
 *     Str_SetPtrW
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  CProgressDialog *v4; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 35), 16, 0LL);
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
  }
  for ( i = 0LL; i != 5; ++i )
  {
    Str_SetPtrW((LPWSTR *)this + i + 69, 0LL);
  }
  v4 = (CProgressDialog *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v4 )
  {
    CProgressDialog::Release(v4);
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 45);
  if ( *((_BYTE *)this + 616) )
  {
    DisableTextScalingForCurrentProcess();
  }
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((struct _DPA **)this + 45);
  DirectUI::HWNDElement::~HWNDElement(this);
}
