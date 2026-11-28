/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180585424
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180584D54 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x180585240 (-GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

__int64 __fastcall ValidateAndCalculateSearchKeyLength(char a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // r10
  int v6; // r11d
  int v7; // edi
  char v11; // dl
  int PrimaryWeightLength; // eax
  int v13; // r11d
  int v14; // r10d
  int v15; // eax
  __int64 v16; // rcx

  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  v7 = a1 & 4;
  while ( (unsigned int)v5 < a3 )
  {
    v11 = *(_BYTE *)(a2 + v5);
    if ( v11 == 1 )
    {
      v16 = (unsigned int)(v5 + 1);
      *a4 = v16;
      while ( (unsigned int)v16 < a3 )
      {
        if ( *(_BYTE *)(a2 + v16) == 1 )
        {
          *a5 = v16 - 1;
          return (unsigned int)(v6 + 1);
        }
        v16 = (unsigned int)(v16 + 1);
      }
      return 0LL;
    }
    PrimaryWeightLength = GetPrimaryWeightLength(a1, v11);
    v5 = (unsigned int)(PrimaryWeightLength + v14);
    if ( PrimaryWeightLength + (unsigned int)(v7 != 0) <= 3 )
      v15 = PrimaryWeightLength + (v7 != 0);
    else
      v15 = 3;
    v6 = v15 + v13;
  }
  return 0LL;
}
