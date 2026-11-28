/*
 * XREFs of ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B4690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803B47FC (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall PermissionsToggleController::OnListenedEvent(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned int v3; // ebx
  int v6; // ebp
  int v7; // eax
  __int64 (__fastcall *v8)(char *); // [rsp+20h] [rbp-138h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-128h] BYREF

  if ( a3 )
  {
    v3 = 0;
    if ( !*((_DWORD *)a3 + 5) || *((_DWORD *)a3 + 5) == 2 )
    {
      v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchSlider::SliderUpdated;
      if ( operator==((_QWORD *)a3 + 1, &v8) )
      {
        v6 = *((_DWORD *)a3 + 8);
        if ( (*(int (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1), v6 == 1) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 56LL))(
                 *((_QWORD *)this + 2),
                 *((_QWORD *)this + 1));
          if ( v7 == 1 )
          {
            LOBYTE(v3) = v6 != 1;
            DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v3, 0);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1), v3);
          }
          else if ( v7 < 0 )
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
