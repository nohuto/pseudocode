/*
 * XREFs of IPSecShutDownCryptoService @ 0x140270D20
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1401862F4 (WfpDestroyNPagedLookasideList.c)
 */

void IPSecShutDownCryptoService()
{
  __int64 i; // rbx
  void *v1; // rcx
  __int64 j; // rbx
  void *v3; // rcx

  for ( i = 0LL; i != 6; ++i )
  {
    v1 = (void *)qword_14022C810[24 * i];
    if ( v1 )
    {
      BCryptCloseAlgorithmProvider(v1, 0);
      qword_14022C810[24 * i] = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_14022C840 + 192 * i));
    }
  }
  for ( j = 1LL; j != 9; ++j )
  {
    v3 = (void *)qword_14022C660[6 * j];
    if ( v3 )
    {
      BCryptCloseAlgorithmProvider(v3, 0);
      qword_14022C660[6 * j] = 0LL;
    }
  }
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
}
