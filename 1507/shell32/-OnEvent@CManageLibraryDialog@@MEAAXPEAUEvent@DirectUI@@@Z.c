/*
 * XREFs of ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ED9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFA64 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFE48 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1104 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     LaunchMSHelpTopic @ 0x1804FC1C0 (LaunchMSHelpTopic.c)
 */

void __fastcall CManageLibraryDialog::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  HWND v4; // rax
  unsigned __int16 ID; // bx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v7) )
      goto LABEL_17;
    v4 = *(HWND *)a2;
    if ( *(HWND *)a2 == this[85] )
    {
      if ( (int)CManageLibraryLocationBase::_OnOK((CManageLibraryLocationBase *)(this + 31)) >= 0 )
        EndDialog(this[80], 1LL);
    }
    else
    {
      if ( v4 == this[86] )
      {
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(this[80], 2LL);
        goto LABEL_17;
      }
      if ( v4 == this[82] )
      {
        CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryLocationBase *)(this + 31));
      }
      else
      {
        if ( v4 != this[83] )
          goto LABEL_17;
        CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryLocationBase *)(this + 31));
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 1 )
      goto LABEL_17;
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v7) )
      goto LABEL_17;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"lnkHelp", v6) )
      goto LABEL_17;
    LaunchMSHelpTopic((OLECHAR *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_17:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
