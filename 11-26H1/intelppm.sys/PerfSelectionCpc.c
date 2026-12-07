/*
 * XREFs of PerfSelectionCpc
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     TranslateActivityWindow
 */

unsigned __int64 __fastcall PerfSelectionCpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // r11d
  unsigned int v8; // edx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 result; // rax

  v3 = PerformanceFromPercentage(a1, *(_DWORD *)(a3 + 16));
  v7 = v3;
  if ( *(_BYTE *)(v4 + 125) )
  {
    v8 = 0;
    if ( !*(_BYTE *)(v5 + 72) )
    {
      v8 = v3;
    }
    *(_DWORD *)(v5 + 48) = v8;
  }
  if ( *(_BYTE *)(v6 + 126) )
  {
    v9 = PerformanceFromPercentage(v4, *(_DWORD *)(v5 + 24));
    *(_DWORD *)(v5 + 52) = v9;
  }
  if ( *(_BYTE *)(v6 + 127) )
  {
    v10 = PerformanceFromPercentage(v4, *(_DWORD *)(v5 + 28));
    *(_DWORD *)(v5 + 56) = v10;
  }
  if ( *(_BYTE *)(v6 + 130) )
  {
    v11 = PerformanceFromPercentage(v4, *(_DWORD *)(v5 + 32));
    *(_DWORD *)(v5 + 60) = v11;
  }
  if ( *(_BYTE *)(v6 + 128) )
  {
    *(_DWORD *)(v5 + 64) = 255 * *(_DWORD *)(v5 + 36) / 0x64u;
  }
  if ( *(_BYTE *)(v6 + 129) )
  {
    v12 = TranslateActivityWindow(*(_DWORD *)(v5 + 40));
    *(_DWORD *)(v5 + 68) = v12;
  }
  v13 = v7;
  *(_QWORD *)v5 = v7;
  if ( (unsigned __int64)v7 >= *(_QWORD *)(v6 + 88) )
  {
    v13 = *(_QWORD *)(v6 + 88);
  }
  result = v13 * (unsigned __int64)*(unsigned int *)(v6 + 96) / *(_QWORD *)(v6 + 48);
  *(_DWORD *)(v5 + 20) = result;
  return result;
}
