/*
 * XREFs of HvpIsLogFileBaseBlockValid
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     HvpHeaderCheckSum
 */

bool __fastcall HvpIsLogFileBaseBlockValid(__int64 a1, _QWORD *a2)
{
  bool result; // al
  int v3; // eax
  int v4; // edx
  int v5; // eax
  __int64 v6; // r11

  result = 0;
  if ( *(_DWORD *)a1 == 1718052210 && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a1 + 8) && *(_QWORD *)(a1 + 12) == *a2 )
  {
    v3 = *(_DWORD *)(a1 + 28);
    if ( v3 == 6 || v3 == 1 )
    {
      v4 = *(_DWORD *)(a1 + 40);
      if ( (unsigned int)(v4 - 1) <= 0x7FFFDFFF && (v4 & 0xFFF) == 0 )
      {
        v5 = HvpHeaderCheckSum(a1);
        if ( *(_DWORD *)(v6 + 508) == v5 )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
