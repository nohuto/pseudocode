/*
 * XREFs of ?ndisFakeFilterSendHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisFakeFilterSendHandler(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        char a4)
{
  struct _NDIS_OBJECT_HEADER *v7; // rcx
  struct _NET_BUFFER_LIST *i; // rcx
  unsigned int v9; // esi
  __int64 v10; // r8
  struct _NDIS_OBJECT_HEADER *v11; // r9
  void *v12; // rax
  void (*v13)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx

  if ( byte_1401257C0 )
  {
    v7 = a1 + 196;
    if ( (*(_DWORD *)&v7[14] & 2) != 0 )
    {
      PktMonClientNblDropNdis((__int64)v7, (__int64)a2, a3, 2LL, *(_DWORD *)&a1[24], -536866815);
    }
  }
  for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Status = (int)a1[24];
  }
  v9 = a4 & 1;
  if ( ndisIsNblContextVeriferEnabled(a1) )
  {
    ndisRemoveNblContextTerminator((ULONG_PTR)a2, a1);
  }
  v10 = *(_QWORD *)&a1[28].Type;
  if ( v10 )
  {
    v11 = *(struct _NDIS_OBJECT_HEADER **)(v10 + 488);
    v12 = *(void **)(v10 + 472);
    v13 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v10 + 464);
  }
  else
  {
    v10 = *(_QWORD *)&a1[8].Type;
    v11 = *(struct _NDIS_OBJECT_HEADER **)(v10 + 2592);
    v12 = *(void **)(v10 + 2576);
    v13 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v10 + 2616);
  }
  ndisInvokeNextSendCompleteHandler(a2, v9, (struct _NDIS_FILTER_BLOCK *)v10, v11, v12, v13);
}
