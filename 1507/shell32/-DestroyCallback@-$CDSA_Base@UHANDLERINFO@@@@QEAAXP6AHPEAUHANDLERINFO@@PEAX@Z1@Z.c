/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x180355004
 * Callers:
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x180354CBC (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x180355D2C (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<HANDLERINFO>::DestroyCallback(struct _DSA **a1, __int64 a2, void *a3)
{
  struct _DSA *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, a3);
    *a1 = 0LL;
  }
}
