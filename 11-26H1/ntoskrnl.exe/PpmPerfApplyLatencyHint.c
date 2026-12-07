/*
 * XREFs of PpmPerfApplyLatencyHint
 * Callers:
 *     PpmPerfApplyLatencyHints
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmGetPerfPolicyClass
 */

unsigned __int64 __fastcall PpmPerfApplyLatencyHint(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int *v2; // rdi
  __int64 v3; // rbp
  int v4; // esi
  unsigned __int8 PerfPolicyClass; // al
  __int64 v6; // r9
  unsigned int v7; // r11d
  unsigned __int64 result; // rax
  unsigned int v9; // r9d
  __int64 v10; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(unsigned int **)a1;
  v3 = *(_QWORD *)(v1 + 8);
  v4 = PpmCurrentProfile[89 * dword_140F11E2C + 19];
  PerfPolicyClass = PpmGetPerfPolicyClass((_BYTE *)a1);
  v7 = *(unsigned __int8 *)(PerfPolicyClass + v6 + 177);
  result = (((unsigned __int64)v2[114] >> 1) + 100LL * *(unsigned int *)(v6 + 4LL * PerfPolicyClass + 180)) / v2[114];
  if ( v7 > (unsigned int)result )
  {
    result = v7;
  }
  if ( ((v4 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (unsigned int)(v4 - 5) <= 1 || PpmPerfBoostAtGuaranteed )
    {
      v9 = *(_DWORD *)(v1 + 24);
    }
    else
    {
      v9 = 100;
    }
  }
  else
  {
    v9 = v2[115];
  }
  v10 = v9;
  if ( (unsigned int)result < v9 )
  {
    v10 = (unsigned int)result;
  }
  if ( (unsigned int)v10 > *(_DWORD *)(v1 + 56) )
  {
    result = guard_dispatch_icall_no_overrides(v3, v10, v2[117]);
    *(_DWORD *)(v1 + 56) = result;
  }
  return result;
}
