/*
 * XREFs of ?OnEvent@CFeedbackUIElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18026BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFeedbackUIElement::OnEvent(CFeedbackUIElement *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  unsigned __int16 v5; // bx
  __int64 (*v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (*)(void))DirectUI::TouchButton::Click;
    if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v6)
      || (v6 = DirectUI::TouchButton::MultipleClick, operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v6)) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( ID == (unsigned __int16)StrToID(L"IdSnap") )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5));
      }
      else
      {
        v5 = DirectUI::Element::GetID(*a2);
        if ( v5 != (unsigned __int16)StrToID(L"IdStop") )
          return;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5));
      }
      *((_BYTE *)a2 + 16) = 1;
    }
  }
}
