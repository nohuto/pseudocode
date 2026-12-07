/*
 * XREFs of MiReleaseUnusedPageFileReadResources
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiFreePageChain
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiReleaseUnusedPageFileReadResources(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  char v6; // r11

  MiFreePageChain(a1 + 104);
  v2 = *(unsigned int *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 88);
  if ( v2 != v3 )
  {
    v4 = v3 - v2;
    v5 = *(_QWORD *)(a1 + 32);
    MiReturnResident(v5, v4);
    if ( (v6 & 1) != 0 )
    {
      MiReturnCommit(v5, v4, 0);
    }
  }
}
