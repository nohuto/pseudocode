/*
 * XREFs of ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x180500F0C
 * Callers:
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x1804295A8 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x18042F630 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DPA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
