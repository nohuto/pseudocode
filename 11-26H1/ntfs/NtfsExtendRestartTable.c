/*
 * XREFs of NtfsExtendRestartTable @ 0x14003D030
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14003CD24 (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x14003CC20 (InitializeNewTable.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  __int16 v6; // r8
  unsigned int v7; // eax
  int v8; // esi
  unsigned int v9; // edx
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // ax

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  if ( (v6 & 1) != 0 )
    v8 = v7 + 1;
  else
    v8 = v7 * *v3 + 24;
  v9 = v7 + a2;
  if ( v9 < v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x161640u);
    ExRaiseStatus(-1073741774);
  }
  InitializeNewTable(*v3, v9, v6, a1);
  v10 = *(unsigned __int16 **)(a1 + 208);
  memmove(v10 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v10 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v11 = a3 + 1;
    else
      v11 = a3 * *v10 + 24;
    *((_DWORD *)v10 + 3) = v11;
  }
  v12 = *((_DWORD *)v3 + 4);
  if ( v12 )
  {
    *((_DWORD *)v10 + 4) = v12;
    v13 = *(unsigned __int16 **)(a1 + 208);
    v14 = *((unsigned int *)v3 + 5);
    if ( (v13[3] & 1) != 0 )
      v14 = (unsigned int)*v13 * ((_DWORD)v14 - 1) + 24LL;
    *(_DWORD *)((char *)v13 + v14) = v8;
  }
  else
  {
    *((_DWORD *)v10 + 4) = v8;
  }
  v15 = v3[2];
  v10[2] = v15;
  v10[5] = v15;
  ExFreePoolWithTag(v3, 0);
}
