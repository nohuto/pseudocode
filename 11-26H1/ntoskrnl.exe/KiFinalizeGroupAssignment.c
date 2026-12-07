/*
 * XREFs of KiFinalizeGroupAssignment
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     <none>
 */

__int64 KiFinalizeGroupAssignment()
{
  unsigned __int16 v0; // dx
  __int16 v1; // r10
  __int16 v2; // r8
  unsigned __int16 v3; // cx
  __int64 i; // rbx
  char v5; // al
  char v6; // cl
  char v7; // al
  bool v8; // cf
  unsigned __int16 v9; // r11
  unsigned __int16 v10; // dx
  __int64 result; // rax
  char v12; // r8

  v0 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v1 = 0;
      v2 = 0;
      v3 = 0;
      for ( i = KeNodeBlock[v0]; v3 < (unsigned __int16)KiSubNodeCount; ++v3 )
      {
        if ( *(_WORD *)(KiSubNodeConfigBlock + 24LL * v3 + 2) == v0 )
        {
          ++v1;
          if ( (*(_BYTE *)(KiSubNodeConfigBlock + 24LL * v3 + 5) & 1) != 0 )
          {
            ++v2;
          }
        }
      }
      v5 = *(_BYTE *)(i + 10);
      v6 = v5 | 2;
      v7 = v5 & 0xFD;
      if ( v1 != v2 )
      {
        v6 = v7;
      }
      v8 = ++v0 < (unsigned __int16)KeNumberNodes;
      *(_BYTE *)(i + 10) = v6;
    }
    while ( v8 );
  }
  v9 = KiSubNodeCount;
  v10 = 0;
  for ( result = 0LL; v10 < v9; ++v10 )
  {
    result = v10;
    v12 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v10 + 5);
    if ( (v12 & 1) != 0 )
    {
      result = KeNodeBlock[*(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * v10 + 2)];
      if ( (*(_BYTE *)(result + 10) & 2) == 0 )
      {
        *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v10 + 5) = v12 & 0xFE;
      }
    }
  }
  return result;
}
