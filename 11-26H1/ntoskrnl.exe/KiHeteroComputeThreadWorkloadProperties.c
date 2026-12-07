/*
 * XREFs of KiHeteroComputeThreadWorkloadProperties
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall KiHeteroComputeThreadWorkloadProperties(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r10
  int v5; // r11d
  int *v6; // rcx
  char v7; // al
  unsigned __int8 v8; // al
  __int64 result; // rax
  int v10; // [rsp+8h] [rbp+8h]
  __int16 v11; // [rsp+Ch] [rbp+Ch]
  char v12; // [rsp+Eh] [rbp+Eh]

  *(_OWORD *)a2 = 0LL;
  v3 = 80LL;
  *(_OWORD *)(a2 + 12) = 0LL;
  v4 = *(unsigned __int8 *)(a1 + 516);
  if ( *(_DWORD *)(a1 + 80) <= *(_DWORD *)(a1 + 84) )
  {
    v3 = 84LL;
  }
  if ( *(_DWORD *)(v3 + a1) >= (unsigned int)KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v5 = 1;
    v6 = &dword_140FC04C4;
  }
  else
  {
    v5 = 0;
    v6 = KiDynamicHeteroCpuPolicy;
  }
  v7 = *(_BYTE *)(a1 + 195);
  *(_DWORD *)(a2 + 12) = v6[2 * v4];
  *(_BYTE *)a2 = v7;
  *(_DWORD *)(a2 + 4) = v4;
  *(_DWORD *)(a2 + 8) = v5;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 517);
  v10 = 33752069;
  v11 = 6;
  v12 = 1;
  if ( (KiHeteroSchedulerOptionsMask & 8) != 0 && (KiHeteroSchedulerOptions & 8) != 0 )
  {
    v8 = *(_BYTE *)(a1 + 195);
  }
  else
  {
    v8 = 0;
  }
  *(_WORD *)(a2 + 18) = v8 | (*((unsigned __int8 *)&v10 + v4) << 8);
  result = (*(_DWORD *)(a1 + 120) >> 1) & 1;
  *(_DWORD *)(a2 + 20) = result;
  return result;
}
