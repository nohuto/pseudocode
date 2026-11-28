/*
 * XREFs of ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x18029889C
 * Callers:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x18009CD28 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804BFF48 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CachedShellState::SaveAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rdi
  BYTE Data[8]; // [rsp+30h] [rbp-10h] BYREF

  if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
  {
    LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
    v3 = v2;
    if ( v2 )
    {
      *(_DWORD *)Data = 2 - ((*(_BYTE *)(*((_QWORD *)this + 1) + 4LL) & 1) != 0);
      RegSetValueExW(v2, L"Hidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(*(_BYTE *)(*((_QWORD *)this + 1) + 4LL) & 0x10) >> 4;
      RegSetValueExW(v3, L"ShowCompColor", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(~*(_BYTE *)(*((_QWORD *)this + 1) + 4LL) & 2) >> 1;
      RegSetValueExW(v3, L"HideFileExt", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 8) & 1;
      RegSetValueExW(v3, L"DontPrettyPath", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 11) & 1;
      RegSetValueExW(v3, L"ShowInfoTip", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 12) & 1;
      RegSetValueExW(v3, L"HideIcons", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 10) & 1;
      RegSetValueExW(v3, L"MapNetDrvBtn", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 13) & 1;
      RegSetValueExW(v3, L"WebView", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 14) & 1;
      RegSetValueExW(v3, L"Filter", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) >> 15) & 1;
      RegSetValueExW(v3, L"ShowSuperHidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = *(_BYTE *)(*((_QWORD *)this + 1) + 32LL) & 1;
      RegSetValueExW(v3, L"SeparateProcess", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(*(_BYTE *)(*((_QWORD *)this + 1) + 32LL) & 8) >> 3;
      RegSetValueExW(v3, L"AutoCheckSelect", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(*(_BYTE *)(*((_QWORD *)this + 1) + 32LL) & 0x10) >> 4;
      RegSetValueExW(v3, L"IconsOnly", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(*(_BYTE *)(*((_QWORD *)this + 1) + 32LL) & 0x20) >> 5;
      RegSetValueExW(v3, L"ShowTypeOverlay", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(*(_BYTE *)(*((_QWORD *)this + 1) + 32LL) & 0x40) >> 6;
      RegSetValueExW(v3, L"ShowStatusBar", 0, 4u, Data, 4u);
      RegCloseKey(v3);
    }
  }
}
