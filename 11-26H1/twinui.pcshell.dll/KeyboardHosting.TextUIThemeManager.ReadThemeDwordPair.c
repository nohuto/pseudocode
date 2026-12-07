/*
 * XREFs of ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+24h] [rbp-14h]
  unsigned __int64 v8; // [rsp+28h] [rbp-10h] BYREF

  KeyboardHosting::TryReadDword(
    (__int64)&v6,
    (__int64)a2,
    L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
    a2);
  KeyboardHosting::TryReadDword((__int64)&v8, v4, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", a2);
  if ( v7 && BYTE4(v8) && v6 <= 0x64 && (unsigned int)v8 <= 0x64 )
  {
    v8 = __PAIR64__(v8, v6);
    *(_QWORD *)a1 = v8;
    *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
