/*
 * XREFs of ?ndisMCoIndicateReceiveNetBufferListsToNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     ?ndisMCoIndicateReceiveNdisPacketToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?ndisAddNblContextTerminator@@YAPEAU_NET_BUFFER_LIST@@PEAPEAU1@PEAKPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisCallPreviousReturnHandler@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisCoIndicatePromiscNetBuffer@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisMCoIndicateReceiveNetBufferListsToNetBufferLists(
        _QWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r14d
  struct _NET_BUFFER_LIST *v6; // rbp
  __int64 v8; // r13
  __int64 v10; // rsi
  struct _NET_BUFFER_LIST *v11; // rax
  __int64 v12; // r8
  struct _NET_BUFFER_LIST *v13; // rdi
  _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF
  struct _NET_BUFFER_LIST *v15; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v4 = a1[9];
  v5 = a3;
  *(_WORD *)&LockState.OldIrql = 0;
  v6 = a2;
  LockState.Flags = 0;
  v8 = *(_QWORD *)(v4 + 120);
  v10 = *(_QWORD *)(v8 + 400);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v10 + 288), &LockState, 0);
  *(_BYTE *)((KeGetPcr()->Prcb.Number << 12) + *(_QWORD *)(*(_QWORD *)(v4 + 16) + 720LL)) = 1;
  ndisCoIndicatePromiscNetBuffer(
    a1,
    *(struct _NDIS_MINIPORT_BLOCK **)(v4 + 120),
    *(struct _NDIS_OPEN_BLOCK **)v10,
    v6,
    v5,
    a4,
    1);
  ndisCoIndicatePromiscNetBuffer(
    a1,
    *(struct _NDIS_MINIPORT_BLOCK **)(v4 + 120),
    *(struct _NDIS_OPEN_BLOCK **)(v10 + 8),
    v6,
    v5,
    a4,
    1);
  ndisCoIndicatePromiscNetBuffer(
    a1,
    *(struct _NDIS_MINIPORT_BLOCK **)(v4 + 120),
    *(struct _NDIS_OPEN_BLOCK **)(v10 + 16),
    v6,
    v5,
    a4,
    1);
  if ( !ndisIsNblContextVeriferEnabled(*(struct _NDIS_OBJECT_HEADER **)(v4 + 16)) )
  {
LABEL_2:
    if ( (*(_DWORD *)(v4 + 4) & 0x10) != 0 )
    {
      if ( (a4 & 2) == 0 )
      {
        ndisReturnNetBufferListsInternal(*(struct _NDIS_FILTER_BLOCK **)(v4 + 120), v6, a4 & 1, 0LL);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, struct _NET_BUFFER_LIST *, _QWORD, unsigned int))(v4 + 72))(
        *(_QWORD *)(*(_QWORD *)(v4 + 16) + 32LL),
        *(_QWORD *)(v4 + 24),
        v6,
        v5,
        a4);
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + 288), &LockState);
    return;
  }
  v11 = ndisAddNblContextTerminator(&v15, &v16, *(struct _NDIS_OBJECT_HEADER **)(v4 + 16));
  v13 = v11;
  if ( !v11 )
  {
    v6 = v15;
LABEL_17:
    v5 = v16;
    goto LABEL_2;
  }
  if ( byte_1401257C0 && (*(_DWORD *)(*(_QWORD *)(v4 + 120) + 5872LL) & 2) != 0 )
  {
    PktMonClientNblDropNdis(*(_QWORD *)(v4 + 120) + 5816LL, (__int64)v11, v12, 1LL, -1073741670, -536866800);
  }
  if ( (a4 & 2) == 0 )
  {
    ndisCallPreviousReturnHandler((struct _NDIS_OBJECT_HEADER *)v8, v13, a4);
  }
  v6 = v15;
  if ( v15 )
  {
    goto LABEL_17;
  }
}
