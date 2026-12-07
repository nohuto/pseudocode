/*
 * XREFs of PerfSelectionHwp
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     TranslateActivityWindow
 */

unsigned __int64 __fastcall PerfSelectionHwp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  _BYTE *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r11
  int v7; // r10d
  unsigned int v8; // edi
  unsigned __int8 v9; // al
  int v10; // r10d
  int v11; // ebx
  int v12; // r8d
  __int64 v13; // rcx
  unsigned __int64 result; // rax
  unsigned int v15; // r9d
  char v16; // cl
  __int64 v17; // [rsp+30h] [rbp+8h]
  unsigned __int64 v18; // [rsp+40h] [rbp+18h]

  LODWORD(v18) = 0;
  v3 = PerformanceFromPercentage(a1, *(_DWORD *)(a3 + 16));
  v7 = 0;
  v17 = 0LL;
  v8 = v3;
  if ( v4[125] && !*(_BYTE *)(v6 + 72) )
  {
    v7 = (unsigned __int8)v3 << 16;
    LODWORD(v17) = v7;
  }
  if ( v4[126] )
  {
    v9 = PerformanceFromPercentage((__int64)v4, *(_DWORD *)(v6 + 24));
    v11 = v10 | v9;
    LODWORD(v17) = v11;
  }
  else
  {
    v11 = v7;
  }
  if ( v4[127] )
  {
    v12 = v11 | ((unsigned __int8)PerformanceFromPercentage((__int64)v4, *(_DWORD *)(v6 + 28)) << 8);
    LODWORD(v17) = v12;
  }
  else
  {
    v12 = v11;
  }
  if ( v4[128] )
  {
    LODWORD(v17) = v12 | ((255 * *(_DWORD *)(v6 + 36) / 0x64u) << 24);
  }
  if ( *(_BYTE *)(v5 + 129) )
  {
    HIDWORD(v17) = TranslateActivityWindow(*(_DWORD *)(v6 + 40)) & 0x3FF;
  }
  *(_QWORD *)v6 = v17;
  v13 = v8;
  if ( (unsigned __int64)v8 >= *(_QWORD *)(v5 + 88) )
  {
    v13 = *(_QWORD *)(v5 + 88);
  }
  result = v13 * (unsigned __int64)*(unsigned int *)(v5 + 96) / *(_QWORD *)(v5 + 48);
  *(_DWORD *)(v6 + 20) = result;
  if ( *(_BYTE *)(v5 + 1348) )
  {
    v15 = *(_DWORD *)(v5 + 1384);
    v16 = v15 - 1;
    if ( v15 - 1 >= (100 - *(_DWORD *)(v6 + 44)) / (0x64 / v15) )
    {
      v16 = (100 - *(_DWORD *)(v6 + 44)) / (0x64 / v15);
    }
    HIDWORD(v18) = v16 & 3;
    result = v18;
    *(_QWORD *)(v6 + 8) = v18;
  }
  return result;
}
