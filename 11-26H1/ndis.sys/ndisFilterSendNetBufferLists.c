/*
 * XREFs of ?ndisFilterSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 */

void __fastcall ndisFilterSendNetBufferLists(void *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdi
  int v12; // esi
  __int64 v13; // rax
  struct _NET_BUFFER_LIST *v14; // [rsp+50h] [rbp+8h] BYREF

  v7 = *((_QWORD *)a1 + 4);
  v9 = *((_QWORD *)a1 + 57);
  v14 = a2;
  if ( *(_BYTE *)v9 == 5 )
  {
    v4 = *(unsigned int *)(v9 + 56);
    if ( (v4 & 0x8000) != 0 && !*(_DWORD *)(v9 + 336) )
    {
      if ( *(_BYTE *)(v7 + 91) && (*(_WORD *)(v7 + 1820) > 1u || *(_BYTE *)(v7 + 1999))
        || (a4 & 2) != 0
        || (v4 = *(unsigned int *)(v7 + 120), (v4 & 0x4000) != 0) )
      {
        ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v9, a2, a3, a4, &v14);
        a2 = v14;
      }
    }
  }
  if ( a2 )
  {
    LODWORD(v4) = KeGetPcr()->Prcb.Number;
    v11 = *((_QWORD *)a1 + 53) + 96 * v4;
    if ( ((a4 & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v11 + 16) )
    {
      v12 = a4 | 1;
      if ( *(_QWORD *)v11 )
      {
        v13 = *(_QWORD *)(v11 + 8);
        if ( a3 == *(_DWORD *)(v13 + 140) && v12 == *(_DWORD *)(v13 + 132) && (v12 & 0x34) == 0 )
        {
          NdisLastNblInNblChain(*(struct _NET_BUFFER_LIST **)(v11 + 8))->Link.Alignment = (unsigned __int64)a2;
          return;
        }
        *(_QWORD *)(v13 + 112) = a2;
      }
      else
      {
        *(_QWORD *)v11 = a2;
      }
      *(_QWORD *)(v11 + 8) = a2;
      a2->Scratch = 0LL;
      a2->ChildRefCount = v12;
      a2->Status = a3;
    }
    else
    {
      ndisInvokeNextSendHandler(
        a2,
        a3,
        a4,
        *((struct _NDIS_OBJECT_HEADER **)a1 + 57),
        *((void **)a1 + 55),
        *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))a1 + 54));
    }
  }
}
