/*
 * XREFs of ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804788D0
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180478DD0 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801482F4 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801FAD10 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 */

void __fastcall CPrepareDiscDialog::_OnDialogCreated(CPrepareDiscDialog *this, HWND a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r15
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbp
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  DirectUI::Element *v15; // r14
  DirectUI::Element *v16; // rcx
  unsigned __int16 v17; // ax
  DirectUI::CCBase *v18; // rdi
  unsigned __int16 v19[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 11) = a2;
  if ( v2 )
    *v2 = a2;
  if ( !GetWindowLongPtrW(a2, -21) )
    SetWindowLongPtrW(a2, -21, *((unsigned __int16 *)this + 8) | 0x7F1C0000LL);
  v5 = *((_DWORD *)this + 4);
  *((_WORD *)this + 18) = 0;
  if ( (int)_GetVolumeNameForDriveIndex(v5, v19) >= 0 )
    CCDBurn::_GetVolumeLabel(v19, v5, (LPWSTR)this + 18);
  v7 = StrToID(L"volumelabel", v6);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v7);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)this + 18);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  v10 = StrToID(L"udf", v9);
  v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v10);
  v13 = StrToID(L"mastered", v12);
  v15 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v13);
  if ( !*((_DWORD *)this + 18) )
  {
    DirectUI::Element::SetSelected(v11, 0);
    DirectUI::Element::SetEnabled(v11, 0);
  }
  if ( !*((_DWORD *)this + 19) )
  {
    DirectUI::Element::SetSelected(v15, 0);
    DirectUI::Element::SetEnabled(v15, 0);
  }
  if ( *((_DWORD *)this + 18) )
  {
    if ( !*((_DWORD *)this + 20) || !*((_DWORD *)this + 19) )
    {
      v16 = v11;
LABEL_17:
      DirectUI::Element::SetSelected(v16, 1);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v11, 0);
    v16 = v15;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 19) )
    goto LABEL_16;
LABEL_18:
  v17 = StrToID(L"help", v14);
  v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v17);
  DirectUI::CCBase::SetNotifyHandler(
    v18,
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CPrepareDiscDialog::s_CCSysLinkNotifyHandler,
    this);
  *((_QWORD *)this + 12) = (*(__int64 (__fastcall **)(DirectUI::CCBase *))(*(_QWORD *)v18 + 360LL))(v18);
  DirectUI::Element::AddListener(v11, this);
  DirectUI::Element::AddListener(v15, this);
  DirectUI::Element::AddListener(Descendent, this);
  SHTraceSQMCount(&CDBurn_SQM_PrepareDisc_Launch, 4317);
}
