/*
 * XREFs of FlpSegLibNblCompletionRoutine @ 0x1401B1F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpSegLibNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList)
{
  PNET_BUFFER_LIST Alignment; // rbx
  ULONG v2; // edx
  struct _NET_BUFFER_LIST *v3; // rcx

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v2 = (ULONG)Alignment->ProtocolReserved[3];
      v3 = Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      v3->Link.Alignment = 0LL;
      NdisFreeFragmentNetBufferList(v3, v2, 0);
    }
    while ( Alignment );
  }
}
