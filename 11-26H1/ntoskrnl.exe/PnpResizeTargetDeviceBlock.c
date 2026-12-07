/*
 * XREFs of PnpResizeTargetDeviceBlock
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     memmove
 *     PnpAllocateCriticalMemory
 */

__int64 __fastcall PnpResizeTargetDeviceBlock(const void **a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // r14d
  int v5; // ebp
  _DWORD *CriticalMemory; // rax
  _DWORD *v8; // rdi
  const void *v9; // rbx

  v2 = -1LL;
  v4 = *((_DWORD *)*a1 + 39) + 120;
  do
  {
    ++v2;
  }
  while ( *((_WORD *)*a1 + v2 + 84) );
  v5 = v4 - (2 * (_DWORD)v2 != 0 ? 2 * v2 + 2 : 0);
  if ( v5 + 400 <= v4 )
  {
    return 0LL;
  }
  CriticalMemory = PnpAllocateCriticalMemory(a2, POOL_FLAG_PAGED, (unsigned int)(v5 + 400), 0x4B706E50u);
  v8 = CriticalMemory;
  if ( CriticalMemory )
  {
    v9 = *a1;
    memmove(CriticalMemory, *a1, v4);
    v8[16] = 1;
    v8[39] = v5 + 280;
    *((_QWORD *)v8 + 10) = v9;
    *a1 = v8;
    return 0LL;
  }
  return 3221225626LL;
}
