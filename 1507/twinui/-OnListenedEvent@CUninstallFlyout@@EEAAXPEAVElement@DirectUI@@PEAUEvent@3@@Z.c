/*
 * XREFs of ?OnListenedEvent@CUninstallFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802C5810
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetDUIInfoText@CUninstallFlyout@@AEAAJXZ @ 0x1802C6B5C (-_SetDUIInfoText@CUninstallFlyout@@AEAAJXZ.c)
 */

void __fastcall CUninstallFlyout::OnListenedEvent(
        CUninstallFlyout *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned int v5; // ebp
  unsigned __int16 ID; // bx
  char v7; // al
  __int64 (__fastcall *v8)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) <= 1u )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    v5 = 0;
    if ( operator==(a3 + 1, &v8) )
    {
      ID = DirectUI::Element::GetID(*a3);
      if ( ID == (unsigned __int16)StrToID(L"UninstallFlyout.SyncCheckbox") )
      {
        LOBYTE(v5) = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 18)) != 1;
        DirectUI::TouchCheckBox::SetCheckedState(*((_QWORD *)this + 18), v5);
        v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 18)) == 1;
        if ( *((_BYTE *)this + 169) != v7 )
        {
          *((_BYTE *)this + 169) = v7;
          CUninstallFlyout::_SetDUIInfoText(this);
        }
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
