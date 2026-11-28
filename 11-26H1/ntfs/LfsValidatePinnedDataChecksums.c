/*
 * XREFs of LfsValidatePinnedDataChecksums @ 0x14005699C
 * Callers:
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 * Callees:
 *     LfsValidateLogPageChecksum @ 0x1400568F8 (LfsValidateLogPageChecksum.c)
 */

char __fastcall LfsValidatePinnedDataChecksums(__int64 a1, __int64 a2, int a3)
{
  ULONG v4; // esi
  char v5; // di
  unsigned int v6; // eax
  __int64 v7; // rbp
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  bool v11; // zf

  v4 = 4096;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 40) )
    v4 = *(_DWORD *)(a1 + 40);
  v6 = (-v4 & (v4 + a3 - 1)) / v4;
  if ( v6 )
  {
    v7 = v6;
    v8 = ChkdskSign;
    do
    {
      v9 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 != -1 && v9 )
      {
        v10 = *(unsigned __int16 *)(a2 + 4);
        if ( !(_WORD)v10 || (v10 & 1) != 0 || (LOWORD(v10) = v10 - 8, (unsigned __int16)v10 > 0x1F7u) )
        {
          v11 = v9 == v8;
LABEL_13:
          if ( !v11 )
          {
            *(_DWORD *)a2 = 1145127234;
            v5 = 0;
            v8 = ChkdskSign;
          }
          goto LABEL_15;
        }
        v11 = !LfsValidateLogPageChecksum(v10, a2, v4);
        v8 = ChkdskSign;
        if ( v11 )
        {
          v11 = *(_DWORD *)a2 == ChkdskSign;
          goto LABEL_13;
        }
      }
LABEL_15:
      a2 += v4;
      --v7;
    }
    while ( v7 );
  }
  return v5;
}
