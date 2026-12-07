/*
 * XREFs of WheapGetErrorThresholdInformation
 * Callers:
 *     WheapApplyThresholdChecks
 * Callees:
 *     <none>
 */

void __fastcall WheapGetErrorThresholdInformation(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r10d
  int v4; // r11d
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9

  v3 = 0;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    v6 = 144LL;
    v7 = 168LL;
    v8 = 164LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 104) == 2
      || *(_DWORD *)(a1 + 104) == 4
      || *(_DWORD *)(a1 + 104) != 5 && *(_DWORD *)(a1 + 104) != 8 && (unsigned int)(*(_DWORD *)(a1 + 104) - 12) > 1 )
    {
      goto LABEL_3;
    }
    v6 = 160LL;
    v7 = 184LL;
    v8 = 180LL;
  }
  if ( v6 + a1
    && (*(_BYTE *)(v6 + a1) == 1
     || *(_BYTE *)(v6 + a1) == 2
     || *(_BYTE *)(v6 + a1) == 3
     || *(_BYTE *)(v6 + a1) == 4
     || *(_BYTE *)(v6 + a1) == 8
     || (unsigned int)*(unsigned __int8 *)(v6 + a1) - 9 <= 1) )
  {
    v4 = *(_DWORD *)(v7 + a1);
    v3 = *(_DWORD *)(v8 + a1);
  }
LABEL_3:
  *a2 = v4;
  *a3 = v3;
}
