/*
 * XREFs of FlpValidateAndUpdateStatusIndication @ 0x140105BF4
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

bool __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, __int64 *a2)
{
  bool v5; // cf
  size_t v6; // rdi
  __int64 v7; // rax
  void *v8; // rcx
  unsigned int v9; // eax
  _DWORD *Memory; // rax

  if ( *(_DWORD *)(a1 + 20) == 1073807383 )
    return *(_DWORD *)(a1 + 56) >= 0x28u;
  if ( *(_DWORD *)(a1 + 20) != 1073807395 )
  {
    switch ( *(_DWORD *)(a1 + 20) )
    {
      case 0x40010026:
LABEL_5:
        v5 = *(_DWORD *)(a1 + 56) < 0x14u;
        return !v5;
      case 0x40020006:
      case 0x40020007:
        if ( *(_DWORD *)(a1 + 56) < 0x70u )
          return 0;
        v6 = 220LL;
        break;
      case 0x40030051:
        if ( *(_DWORD *)(a1 + 56) < 4u )
          return 0;
        Memory = (_DWORD *)FlpAllocateMemory(4LL);
        *a2 = (__int64)Memory;
        if ( !Memory )
          return 0;
        *Memory = **(_DWORD **)(a1 + 48);
        return 1;
      case 0x40030053:
        if ( !*(_DWORD *)(a1 + 56) )
          return 0;
        v6 = 60LL;
        break;
      case 0x40030055:
        goto LABEL_5;
      default:
        return 1;
    }
    v7 = FlpAllocateMemory(v6);
    *a2 = v7;
    v8 = (void *)v7;
    if ( !v7 )
      return 0;
    v9 = *(_DWORD *)(a1 + 56);
    if ( v9 <= (unsigned int)v6 )
      v6 = v9;
    memmove(v8, *(const void **)(a1 + 48), v6);
    return 1;
  }
  v5 = *(_DWORD *)(a1 + 56) < 0xCu;
  return !v5;
}
