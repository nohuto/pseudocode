/*
 * XREFs of IopCombineLegacyResources
 * Callers:
 *     IopLegacyResourceAllocation
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpDetermineResourceListSize
 */

_DWORD *__fastcall IopCombineLegacyResources(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int v4; // ebp
  struct _CM_RESOURCE_LIST *v5; // rcx
  _DWORD *Pool2; // rax
  char *v7; // r14
  __int64 v8; // rbp
  int v9; // eax
  size_t v10; // rbx

  v1 = 0LL;
  v2 = a1;
  if ( a1 )
  {
    v3 = a1;
    v4 = 0;
    do
    {
      v5 = *(struct _CM_RESOURCE_LIST **)(v3 + 416);
      if ( v5 )
      {
        v4 += PnpDetermineResourceListSize(v5);
      }
      v3 = *(_QWORD *)(v3 + 536);
    }
    while ( v3 );
    if ( v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, '  pP');
      v1 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 0;
        v7 = (char *)(Pool2 + 1);
        do
        {
          v8 = *(_QWORD *)(v2 + 416);
          if ( v8 )
          {
            v9 = PnpDetermineResourceListSize(*(PCM_RESOURCE_LIST *)(v2 + 416));
            if ( v9 )
            {
              v10 = (unsigned int)(v9 - 4);
              memmove(v7, (const void *)(v8 + 4), v10);
              v7 += v10;
              *v1 += **(_DWORD **)(v2 + 416);
            }
          }
          v2 = *(_QWORD *)(v2 + 536);
        }
        while ( v2 );
      }
    }
  }
  return v1;
}
