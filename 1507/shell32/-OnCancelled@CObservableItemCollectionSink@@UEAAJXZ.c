/*
 * XREFs of ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803A8E10
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A6770 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnCancelled(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ObservableCollection_OnCancelled);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
