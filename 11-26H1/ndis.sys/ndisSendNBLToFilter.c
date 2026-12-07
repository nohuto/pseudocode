/*
 * XREFs of ?ndisSendNBLToFilter@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 */

void __fastcall ndisSendNBLToFilter(char *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rcx
  struct _NET_BUFFER_LIST *v8; // rdi
  unsigned int v9; // eax
  void **v10; // r8
  KIRQL v11; // r13
  unsigned int v12; // r14d
  char *v13; // r15
  void **v14; // r12
  void **v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-50h]
  int v18; // [rsp+40h] [rbp-48h]
  struct _NET_BUFFER_LIST *v19; // [rsp+90h] [rbp+8h] BYREF

  v19 = a2;
  v5 = *((_QWORD *)a1 + 321);
  v8 = a2;
  if ( *(_BYTE *)v5 == 5
    && (*(_DWORD *)(v5 + 56) & 0x8000) != 0
    && !*(_DWORD *)(v5 + 336)
    && (a1[91] && (*((_WORD *)a1 + 910) > 1u || a1[1999]) || (a4 & 2) != 0 || (*((_DWORD *)a1 + 30) & 0x4000) != 0) )
  {
    ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v5, a2, a3, a4, &v19);
    v8 = v19;
  }
  if ( v8 )
  {
    v9 = *((_DWORD *)a1 + 12);
    v10 = (void **)(a1 + 2552);
    v11 = 2;
    LOBYTE(v12) = 0;
    v13 = (char *)*((_QWORD *)a1 + 319);
    LOBYTE(v19) = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = -1;
    if ( v9 )
    {
      v15 = (void **)(a1 + 2552);
    }
    else
    {
      v14 = (void **)(a1 + 2552);
      if ( !*((_DWORD *)a1 + 20) )
      {
LABEL_7:
        if ( v13 == a1 )
        {
          v10 = v14;
          if ( (v12 & 0x80) != 0 )
          {
            if ( (a4 & 1) == 0 )
            {
              v11 = KfRaiseIrql(2u);
              LOBYTE(v19) = 1;
            }
            ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v16, 7u);
            LOBYTE(v12) = BYTE4(v17);
            v10 = v14;
          }
        }
        ndisInvokeNextSendHandler(
          v8,
          a3,
          a4,
          *((struct _NDIS_OBJECT_HEADER **)a1 + 321),
          *v10,
          *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))a1 + 331));
        if ( v13 == a1 )
        {
          if ( (v12 & 0x80u) != 0 )
          {
            ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v16, 7u, 20LL);
          }
          if ( (_BYTE)v19 )
          {
            if ( v11 != 2 )
            {
              KeLowerIrql(v11);
            }
          }
        }
        return;
      }
      v15 = (void **)(a1 + 2552);
    }
    v12 = *((_DWORD *)a1 + 20);
    v14 = (void **)(a1 + 2552);
    v17 = __PAIR64__(v12, v9);
    v16 = *((_QWORD *)a1 + 5);
    if ( !v16 )
    {
      v14 = v15;
      v16 = *((_QWORD *)a1 + 5);
    }
    goto LABEL_7;
  }
}
