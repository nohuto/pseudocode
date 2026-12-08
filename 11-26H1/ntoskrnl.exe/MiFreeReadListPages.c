/*
 * XREFs of MiFreeReadListPages
 * Callers:
 *     MiPfPutPagesInTransition
 *     MiReleaseReadListResources
 * Callees:
 *     MiPageChainCount
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiUnlinkPageChainHead
 */

void __fastcall MiFreeReadListPages(__int64 a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdi
  __int64 *i; // r8
  __int64 j; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 *k; // rax

  v2 = 0LL;
  v3 = MiPageChainCount((_KPROCESS *)(a1 + 40));
  for ( i = MiUnlinkPageChainHead(a1 + 40); i; i = MiUnlinkPageChainHead(a1 + 40) )
  {
    if ( !v2 )
    {
      v2 = *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)i[5] >> 43) & 0x3FF));
    }
    MiReleaseFreshPage((__int64)i);
  }
  for ( j = 0LL; j != 5; ++j )
  {
    v6 = MiPageChainCount((_KPROCESS *)(a1 + 8 * (j + 2 * (j + 4))));
    for ( k = MiUnlinkPageChainHead(v7); k; k = MiUnlinkPageChainHead(a1 + 8 * (j + 2 * (j + 4))) )
    {
      if ( !v2 )
      {
        v2 = *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)k[5] >> 43) & 0x3FF));
      }
      MiReleaseFreshPage((__int64)k);
    }
    v3 += v6;
  }
  if ( v3 )
  {
    MiReturnFaultCharges(v2, v3, 1LL);
  }
}
