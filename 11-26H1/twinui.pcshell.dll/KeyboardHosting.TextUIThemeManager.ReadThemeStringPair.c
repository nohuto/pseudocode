/*
 * XREFs of ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadThemeStringPair(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  _BYTE v6[16]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+30h] [rbp-40h]
  char v8; // [rsp+40h] [rbp-30h]
  _BYTE v9[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  char v11; // [rsp+68h] [rbp-8h]

  KeyboardHosting::TryReadString(
    (__int64)v9,
    (__int64)a2,
    L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    a2);
  KeyboardHosting::TryReadString((__int64)v6, v4, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", a2);
  if ( v11 && v8 && v10 && v7 )
  {
    std::wstring::wstring(a1, (__int64)v9);
    std::wstring::wstring(a1 + 32, (__int64)v6);
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
    *(_OWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 7LL;
    *(_WORD *)(a1 + 32) = 0;
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v6);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v9);
  return a1;
}
