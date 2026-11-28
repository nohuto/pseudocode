/*
 * XREFs of ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805A0B90
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1805A0D1C (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

void __fastcall PermissionsToggleController::OnListenedEvent(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  BOOL v5; // r12d
  int v6; // eax
  __int64 (*v7)(void); // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  if ( a3 )
  {
    if ( (*((_DWORD *)a3 + 5) & 0xFFFFFFFD) == 0 )
    {
      v7 = DirectUI::TouchSlider::SliderUpdated;
      if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v7) )
      {
        v5 = *((_DWORD *)a3 + 8) == 1;
        if ( (*(int (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 1) + 104LL))(
               *((_QWORD *)this + 1),
               *((_DWORD *)a3 + 8) == 1) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 56LL))(
                 *((_QWORD *)this + 2),
                 *((_QWORD *)this + 1));
          if ( v6 == 1 )
          {
            DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), !v5, 0);
            (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1), !v5);
          }
          else if ( v6 < 0 )
          {
            DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), 0);
            LoadStringW((HINSTANCE)&_ImageBase, 0x1599u, Buffer, 128);
            PermissionsToggleController::_ShowErrorText(this, (const unsigned __int16 *)Buffer);
          }
        }
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
