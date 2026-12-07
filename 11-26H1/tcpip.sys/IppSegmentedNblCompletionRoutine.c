/*
 * XREFs of IppSegmentedNblCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList
 */

void __fastcall IppSegmentedNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList)
{
  PNET_BUFFER_LIST Alignment; // rsi
  ULONG v2; // ebx
  SLIST_HEADER *v3; // rdx
  _NET_BUFFER_LIST *v4; // rdi

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v2 = (ULONG)Alignment->ProtocolReserved[3];
      v3 = (SLIST_HEADER *)Alignment;
      v4 = Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      v3->Alignment = 0LL;
      NetioRestoreNetBufferList((__int64)v4);
      NdisFreeFragmentNetBufferList(v4, v2, 0);
    }
    while ( Alignment );
  }
}
