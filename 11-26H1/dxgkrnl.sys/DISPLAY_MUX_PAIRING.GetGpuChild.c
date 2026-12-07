/*
 * XREFs of ?GetGpuChild@DISPLAY_MUX_PAIRING@@AEBA?AW4MUX_GPU_CHILD@@U_LUID@@I@Z
 * Callers:
 *     ?IsTargetPartOfMux@DISPLAY_MUX_PAIRING@@QEBAJU_LUID@@IPEAE1@Z
 *     ?SwitchMux@DISPLAY_MUX_PAIRING@@QEAAJU_LUID@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::GetGpuChild(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 && a2 == *(_QWORD *)(v3 + 16) && a3 == *(_DWORD *)(v3 + 356) )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( !v5 || a2 != *(_QWORD *)(v5 + 16) )
  {
    return 0LL;
  }
  result = 0LL;
  if ( a3 == *(_DWORD *)(v5 + 356) )
  {
    return 2LL;
  }
  return result;
}
