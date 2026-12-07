/*
 * XREFs of UnmapFromSystemMemory
 * Callers:
 *     ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall UnmapFromSystemMemory(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = *(unsigned int *)(*a1 + 28LL);
  if ( (result & 0x60) == 0 )
  {
    result = *(_QWORD *)(v1 + 392);
    if ( (*(_DWORD *)result & 0x40000) != 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v1 + 232) + 64LL))(
                 *(_QWORD *)(v1 + 232),
                 *(_QWORD *)(v1 + 240),
                 a1[2]);
      a1[2] = 0LL;
    }
  }
  return result;
}
