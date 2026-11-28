/*
 * XREFs of ?_OnListenedSortDropdownEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180294310
 * Callers:
 *     ?OnListenedEvent@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18028FD30 (-OnListenedEvent@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_OnListenedSortDropdownEvent(
        CImmersiveLauncherApps *this,
        struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  LPARAM v5; // rbx
  WPARAM v6; // rdi
  HWND HWND; // rax
  DirectUI::Element *v8; // rcx
  __int64 BoolTrue; // rax
  DirectUI::Element *v10; // rbx
  struct DirectUI::Value *v11; // rdi
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  _BYTE v17[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  bool v19; // [rsp+40h] [rbp-18h]
  __int64 (*v20)(void); // [rsp+68h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v20 = DirectUI::TouchSelect::SelectionChange;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) || *((_DWORD *)a2 + 5) )
  {
    v20 = DirectUI::TouchSelect::PopupChange;
    if ( !operator==(v2, (__int64 (__fastcall **)(char *))&v20) || *((_DWORD *)a2 + 5) )
    {
      if ( *v2 == WallpaperAccentChangedEventType && !*((_DWORD *)a2 + 5) )
      {
        if ( *((_BYTE *)a2 + 32) )
          BoolTrue = DirectUI::Value::GetBoolTrue();
        else
          BoolTrue = DirectUI::Value::GetUnset();
        v10 = (DirectUI::Element *)*((_QWORD *)this + 48);
        v11 = (struct DirectUI::Value *)BoolTrue;
        v12 = StrToID(L"TouchSelect_Label");
        Descendent = DirectUI::Element::FindDescendent(v10, v12);
        DirectUI::Element::SetValue(Descendent, DirectUI::Element::CustomProp, 1, v11);
        v14 = (DirectUI::Element *)*((_QWORD *)this + 48);
        v15 = StrToID(L"TouchSelect_Arrow");
        v16 = DirectUI::Element::FindDescendent(v14, v15);
        DirectUI::Element::SetValue(v16, DirectUI::Element::CustomProp, 1, v11);
      }
    }
    else
    {
      v8 = (DirectUI::Element *)*((_QWORD *)this + 67);
      v19 = *((_DWORD *)a2 + 8) == 1;
      v18 = KeyStrokeForwardEnableEventType;
      DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v17, 1, 0);
    }
  }
  else
  {
    v5 = *((int *)a2 + 12);
    v6 = *((int *)a2 + 13);
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    PostMessageW(HWND, 0x491u, v6, v5);
  }
}
