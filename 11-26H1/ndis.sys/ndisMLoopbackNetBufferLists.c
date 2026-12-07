/*
 * XREFs of ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 * Callers:
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 * Callees:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMIsLoopbackNetBuffer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@PEAE3@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 */

void __fastcall ndisMLoopbackNetBufferLists(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        char a4,
        struct _NET_BUFFER_LIST **a5)
{
  _SLIST_HEADER *v5; // r15
  struct _NET_BUFFER_LIST *v8; // rbx
  struct _NET_BUFFER_LIST *v10; // rbp
  struct _NET_BUFFER_LIST *Alignment; // rsi
  struct _NET_BUFFER *FirstNetBuffer; // rdi
  unsigned int v13; // ecx
  unsigned __int8 v14[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-34h]
  unsigned __int8 v16; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0LL;
  v15 = 0;
  v14[0] = 0;
  v8 = a2;
  v16 = 0;
  v10 = a2;
  do
  {
    Alignment = (struct _NET_BUFFER_LIST *)v8->Link.Alignment;
    if ( (v8->Flags & 0x800) != 0 )
    {
      v16 = 0;
LABEL_8:
      v5 = (_SLIST_HEADER *)v8;
      goto LABEL_9;
    }
    FirstNetBuffer = v8->FirstNetBuffer;
    do
    {
      ndisMIsLoopbackNetBuffer(a1, FirstNetBuffer, v8, v14, &v16);
      if ( v14[0] == 1 )
      {
        v14[0] = 0;
        ndisDoLoopbackNetBufferList(a1, FirstNetBuffer, v8, a3, a4);
      }
      FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    }
    while ( FirstNetBuffer );
    if ( v16 != 1 )
    {
      goto LABEL_8;
    }
    v16 = 0;
    if ( v10 == v8 )
    {
      v10 = Alignment;
    }
    else
    {
      v5->Alignment = (unsigned __int64)Alignment;
    }
    v13 = v15 | 1;
    v8->Link.Alignment = 0LL;
    v8->Status = 0;
    if ( (a4 & 1) == 0 )
    {
      v13 = v15;
    }
    v15 = v13;
    ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v8, v13, 0);
LABEL_9:
    v8 = Alignment;
  }
  while ( Alignment );
  *a5 = v10;
}
