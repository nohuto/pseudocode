/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18045AE90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
  v2 = this[7];
  if ( v2 )
    g_pfn_DPA_DeleteAllPtrs(v2);
  return 0LL;
}
