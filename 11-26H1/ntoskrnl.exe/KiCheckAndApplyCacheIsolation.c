/*
 * XREFs of KiCheckAndApplyCacheIsolation
 * Callers:
 *     SwapContext
 * Callees:
 *     <none>
 */

__int64 __fastcall KiCheckAndApplyCacheIsolation(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 544) + 136LL) & 0x40;
  result = (*(_DWORD *)(a1 + 236) >> 9) & 1;
  if ( (v2 != 0) != (_DWORD)result )
  {
    result = 0LL;
    *(_DWORD *)(a1 + 236) = (v2 != 0 ? 0x200 : 0) | *(_DWORD *)(a1 + 236) & 0xFFFFFDFF;
    __writemsr(0xC8Fu, __PAIR64__(v2 != 0, 0));
  }
  return result;
}
