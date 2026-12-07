/*
 * XREFs of ?ndisFakeFilterReceiveHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisFakeFilterReceiveHandler(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  struct _NDIS_OBJECT_HEADER *v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // r8

  if ( byte_1401257C0 )
  {
    v7 = a1 + 196;
    if ( (*(_DWORD *)&v7[14] & 2) != 0 )
    {
      PktMonClientNblDropNdis((__int64)v7, (__int64)a2, a3, 1LL, -1071448033, -536866814);
    }
  }
  if ( (a5 & 2) == 0 )
  {
    v8 = a5 & 1;
    if ( ndisIsNblContextVeriferEnabled(a1) )
    {
      ndisRemoveNblContextTerminator((ULONG_PTR)a2, a1);
    }
    v9 = *(_QWORD *)&a1[30].Type;
    if ( v9 )
    {
      ndisInvokeNextReceiveCompleteHandler(
        a2,
        v8,
        (struct _NDIS_FILTER_BLOCK *)v9,
        *(struct _NDIS_OBJECT_HEADER **)(v9 + 552),
        *(void **)(v9 + 536),
        *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v9 + 528));
    }
    else
    {
      ndisInvokeNextReceiveCompleteHandler(
        a2,
        v8,
        *(struct _NDIS_FILTER_BLOCK **)&a1[8].Type,
        *(struct _NDIS_OBJECT_HEADER **)(*(_QWORD *)&a1[8].Type + 2544LL),
        *(void **)(*(_QWORD *)&a1[8].Type + 2528LL),
        *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(*(_QWORD *)&a1[8].Type + 2640LL));
    }
  }
}
