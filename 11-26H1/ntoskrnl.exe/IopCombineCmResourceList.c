/*
 * XREFs of IopCombineCmResourceList
 * Callers:
 *     IopAllocateLegacyBootResources
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpDetermineResourceListSize
 */

int *__fastcall IopCombineCmResourceList(int *Src, int *a2)
{
  int *v5; // rbp
  __int64 v6; // rbx
  int v7; // eax
  int v8; // r14d
  int *Pool2; // rax

  if ( !Src )
  {
    return a2;
  }
  if ( !a2 )
  {
    return Src;
  }
  v5 = 0LL;
  v6 = (unsigned int)PnpDetermineResourceListSize((PCM_RESOURCE_LIST)Src);
  v7 = PnpDetermineResourceListSize((PCM_RESOURCE_LIST)a2);
  v8 = v7;
  if ( (_DWORD)v6 && v7 )
  {
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + v7 - 4), '  pP');
    v5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, (unsigned int)v6);
      memmove((char *)v5 + v6, a2 + 1, (unsigned int)(v8 - 4));
      *v5 += *a2;
    }
  }
  return v5;
}
