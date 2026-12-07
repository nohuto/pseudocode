/*
 * XREFs of KiUpdateRelativePerfEfficiencyValues
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     KiNormalizeRelativePerfEfficiencyValue
 */

__int64 KiUpdateRelativePerfEfficiencyValues()
{
  __int64 v0; // rbx
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r14
  unsigned int v5; // edx
  unsigned int i; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // r10d
  unsigned int j; // edx
  unsigned int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // ecx
  __int64 v13; // r9
  int v14; // r8d
  __int16 v15; // ax
  __int64 v16; // r9
  unsigned int v17; // r8d
  unsigned int v18; // r10d
  __int64 v19; // r9
  int v20; // r11d

  v0 = 0LL;
  result = KiHeteroConfig;
  v2 = *(_QWORD *)KiHeteroConfig;
  if ( *(_BYTE *)(*(_QWORD *)KiHeteroConfig + 8LL) )
  {
    v3 = *(_QWORD *)(v2 + 32);
    v4 = *(_QWORD *)(v2 + 40);
    if ( !dword_140F27D30 )
    {
      v5 = 0;
      for ( i = 0; i < (unsigned int)KeNumberProcessors_0; v5 = v7 )
      {
        result = i;
        v7 = *(_DWORD *)(v3 + 4LL * i);
        if ( v7 <= v5 )
        {
          v7 = v5;
        }
        ++i;
      }
      dword_140F27D30 = v5;
    }
    if ( !dword_140F27D34 )
    {
      v8 = 0;
      for ( j = 0; j < (unsigned int)KeNumberProcessors_0; v8 = v10 )
      {
        result = j;
        v10 = *(_DWORD *)(v4 + 4LL * j);
        if ( v10 <= v8 )
        {
          v10 = v8;
        }
        ++j;
      }
      dword_140F27D34 = v8;
    }
    v11 = dword_140F27D30;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        v12 = *(_DWORD *)(v3 + 4 * v0);
        v13 = KiProcessorBlock[v0];
        v14 = *(_DWORD *)(v4 + 4 * v0);
        *(_DWORD *)(v13 + 47948) = v12;
        *(_DWORD *)(v13 + 47952) = v14;
        v15 = KiNormalizeRelativePerfEfficiencyValue(v12, v11);
        *(_WORD *)(v16 + 47956) = v15;
        result = KiNormalizeRelativePerfEfficiencyValue(v17, v18);
        ++v0;
        *(_WORD *)(v19 + 47958) = result;
      }
      while ( v20 != 1 );
    }
  }
  return result;
}
