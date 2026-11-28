/*
 * XREFs of ??1CAceList@@QEAA@XZ @ 0x1800345EC
 * Callers:
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x180034680 (--_GCAceList@@QEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CAceList::~CAceList(struct _DPA **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx

  v2 = *this;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CAce>, 0LL);
    *this = 0LL;
  }
  v3 = this[1];
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_DeleteCB<CAce>, 0LL);
    this[1] = 0LL;
  }
  v4 = this[2];
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, DPA_DeleteCB<CAce>, 0LL);
    this[2] = 0LL;
  }
  if ( this[2] )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v5 = this[2];
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
        this[2] = 0LL;
        DPA_Destroy(0LL);
        this[2] = 0LL;
      }
    }
  }
  if ( this[1] )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v6 = this[1];
      if ( v6 )
      {
        g_pfn_DPA_DestroyCallback(v6, CQueueItem::AppliesTo, 0LL);
        this[1] = 0LL;
        DPA_Destroy(0LL);
        this[1] = 0LL;
      }
    }
  }
  if ( *this && !IsProcessShutdownInProgress() )
  {
    if ( *this )
    {
      g_pfn_DPA_DestroyCallback(*this, CQueueItem::AppliesTo, 0LL);
      *this = 0LL;
      DPA_Destroy(0LL);
      *this = 0LL;
    }
  }
}
