/*
 * XREFs of ?Remove@CFlipManagerRegistry@@UEAAXPEAUFlipManagerRegistryEntry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFlipManagerRegistry::Remove(CFlipManagerRegistry *this, struct FlipManagerRegistryEntry ***a2)
{
  unsigned __int64 *v2; // rdi
  struct FlipManagerRegistryEntry **v4; // rax
  struct FlipManagerRegistryEntry **v5; // rcx

  v2 = (unsigned __int64 *)((char *)this + 8);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  if ( a2[3] )
  {
    v4 = *a2;
    if ( (*a2)[1] != (struct FlipManagerRegistryEntry *)a2 || (v5 = a2[1], *v5 != (struct FlipManagerRegistryEntry *)a2) )
    {
      __fastfail(3u);
    }
    *v5 = (struct FlipManagerRegistryEntry *)v4;
    v4[1] = (struct FlipManagerRegistryEntry *)v5;
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
  }
  ExReleasePushLockExclusiveEx(v2, 0);
}
