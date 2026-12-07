/*
 * XREFs of ?TryReadQword@KeyboardHosting@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     GetUserPreferenceFromRegistryWithExpiry
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TryReadQword(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  DWORD v7; // [rsp+68h] [rbp+20h] BYREF
  int v8; // [rsp+6Ch] [rbp+24h]

  v8 = HIDWORD(a4);
  v6 = 0LL;
  v7 = 8;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Input",
         L"LastInputAppPreloadTimestamp",
         0x40u,
         0LL,
         &v6,
         &v7) )
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = v6;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
