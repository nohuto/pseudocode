/*
 * XREFs of ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 * Callers:
 *     ?ndisFakeFilterReceiveHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisFakeFilterSendHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 */

void __fastcall ndisRemoveNblContextTerminator(ULONG_PTR NetBufferList, struct _NDIS_OBJECT_HEADER *a2)
{
  _NET_BUFFER_LIST *i; // rbx

  for ( i = (_NET_BUFFER_LIST *)NetBufferList; i; i = (_NET_BUFFER_LIST *)i->Link.Alignment )
  {
    if ( *(struct _NDIS_OBJECT_HEADER **)&i->Context->ContextData[i->Context->Offset] != a2 )
    {
      NblContextVerifierBugcheckContextCorruption((ULONG_PTR)i, NetBufferList, (ULONG_PTR)a2);
    }
    NdisFreeNetBufferListContext(i, 8u);
  }
}
