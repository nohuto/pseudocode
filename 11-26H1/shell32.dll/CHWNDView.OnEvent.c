/*
 * XREFs of ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CHWNDView::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  HWND v6; // rax
  HWND Parent; // rax
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  struct UID (__high *v10)(void); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 (__fastcall *v12)(char *); // [rsp+30h] [rbp-28h]

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_UNKNOWN **)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID((__int64)L"listview");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) )
  {
    v10 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      v6 = (HWND)(*((__int64 (__fastcall **)(HWND *))*this + 45))(this);
      Parent = GetParent(v6);
      DUI_ReloadTheme((struct DirectUI::Element *)this, (__int64)Parent);
      v12 = 0LL;
      UID::UID((UID *)&v10, (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange);
      v12 = (__int64 (__fastcall *)(char *))v10;
      DirectUI::Element::BroadcastEvent((__int64)this, (__int64)v11);
      if ( this[26] )
      {
        v9 = ShouldAppsUseDarkMode(v8);
        SendMessageW(this[26], 0x31Au, v9 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
        CHWNDView::TextScaleFontForTooltipWindow((CHWNDView *)this);
      }
    }
  }
  DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
  if ( !*((_BYTE *)a2 + 16) && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 5) )
  {
    v10 = DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10) && (*((_BYTE *)a2 + 32) & 9) == 9 )
    {
      *((_DWORD *)this + 64) = 1;
    }
  }
}
