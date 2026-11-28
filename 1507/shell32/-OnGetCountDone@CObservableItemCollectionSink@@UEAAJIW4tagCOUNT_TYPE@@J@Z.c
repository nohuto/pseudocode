/*
 * XREFs of ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803A8FB0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A6770 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     WPP_SF_qddd @ 0x1803AF044 (WPP_SF_qddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnGetCountDone(
        CObservableItemCollectionSink *a1,
        int a2,
        __int64 a3,
        int a4)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_qddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 13LL, a3, a1, a2, a3, a4);
  *((_BYTE *)a1 + 101) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ObservableCollection_OnGetCountDone);
  CObservableItemCollectionSink::AppendResetChange(a1, a2);
  return 0LL;
}
