/*
 * XREFs of ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TryReadDword(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF
  int v8; // [rsp+6Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  v7 = 0;
  v6[0] = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 0x10u, 0LL, &v7, v6) )
  {
    *(_BYTE *)(a1 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a1 = v7;
    *(_BYTE *)(a1 + 4) = 1;
  }
  return a1;
}
