/*
 * XREFs of RaDuplicateCmResourceList
 * Callers:
 *     RaidInitializeResourceList
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

PVOID __fastcall RaDuplicateCmResourceList(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned int i; // ecx
  unsigned int *v6; // rdx
  unsigned int v7; // r11d
  unsigned int v8; // eax
  unsigned int v9; // r10d
  unsigned int v10; // esi
  PVOID Pool; // rax
  PVOID v12; // rbx

  v2 = *a2;
  v3 = 0;
  i = 40;
  if ( *a2 )
  {
    v6 = a2 + 4;
    do
    {
      v7 = *v6;
      v8 = i + 36;
      if ( !v3 )
      {
        v8 = i;
      }
      v9 = 0;
      for ( i = v8; v9 < v7; v8 = i )
      {
        i = v8 + 20;
        if ( !v9 )
        {
          i = v8;
        }
        ++v9;
      }
      ++v3;
      v6 += 9;
    }
    while ( v3 < v2 );
  }
  v10 = i;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, i, 0x4C526152u, 0LL);
  v12 = Pool;
  if ( Pool )
  {
    memmove(Pool, a2, v10);
  }
  return v12;
}
