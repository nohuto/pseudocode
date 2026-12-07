/*
 * XREFs of KiReconfigureSubNodeSchedulingInformation
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     KiRegisterProcessorWithCooperativeIdleSearchContext
 */

__int64 __fastcall KiReconfigureSubNodeSchedulingInformation(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8

  *(_QWORD *)(a1 + 160) |= a2[25];
  qword_140FC3930[4 * *(unsigned __int16 *)(a1 + 136)] |= a2[25];
  v3 = *(_QWORD *)(a1 + 168);
  if ( (v3 & a2[4582]) == 0 )
  {
    *(_QWORD *)(a1 + 168) = a2[25] | v3;
  }
  *(_QWORD *)(a1 + 152) |= a2[4576];
  result = a2[25];
  if ( a2[4580] != result )
  {
    *(_BYTE *)(a1 + 184) |= 1u;
  }
  v5 = 0LL;
  do
  {
    v6 = a2[v5 + 4761];
    if ( !v6 )
    {
      break;
    }
    v7 = a2[v5 + 4765];
    a2[v5 + 4763] = v6;
    result = KiRegisterProcessorWithCooperativeIdleSearchContext(v6, (__int64)a2, v7);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 2 );
  return result;
}
