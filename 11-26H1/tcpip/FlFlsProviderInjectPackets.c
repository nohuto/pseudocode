/*
 * XREFs of FlFlsProviderInjectPackets @ 0x1401B09C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     NdisAppendNblQueueToNblQueueFast @ 0x140150FFC (NdisAppendNblQueueToNblQueueFast.c)
 *     FlpFindClientInterfaceByIfIndex @ 0x1401AB4A4 (FlpFindClientInterfaceByIfIndex.c)
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlpAllocateInjectPacketChain @ 0x1401B0CF8 (FlpAllocateInjectPacketChain.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401B2330 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderInjectPackets(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v5; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIfIndex; // rdi
  int v11; // ebx
  char v12; // r10
  _LIST_ENTRY *Flink; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // r9
  _DWORD *v19; // r8
  _QWORD v21[9]; // [rsp+70h] [rbp-48h] BYREF
  char v22; // [rsp+C0h] [rbp+8h]
  int v23; // [rsp+C8h] [rbp+10h] BYREF

  v5 = a5;
  ClientInterfaceByIfIndex = 0LL;
  v23 = 0;
  v21[0] = 0LL;
  v22 = 0;
  if ( !*(_QWORD *)(a5 + 8) )
  {
    v11 = -1073741581;
    v12 = 12;
    goto LABEL_26;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( (a4 & 2) != 0 )
      goto LABEL_5;
  }
  else
  {
    if ( (a4 & 2) == 0 )
    {
LABEL_5:
      v11 = -1073741582;
LABEL_6:
      v12 = 6;
      goto LABEL_26;
    }
    if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
    {
      v11 = -1073741637;
      goto LABEL_6;
    }
  }
  ClientInterfaceByIfIndex = FlpFindClientInterfaceByIfIndex(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL), a3);
  if ( ClientInterfaceByIfIndex )
    goto LABEL_35;
  ClientInterfaceByIfIndex = FlpFindClientInterfaceInIfList(
                               (volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 440LL),
                               a3);
  if ( !ClientInterfaceByIfIndex )
  {
    v11 = -1073741583;
    v12 = 7;
    goto LABEL_26;
  }
  Flink = ClientInterfaceByIfIndex[3].Linkage.Flink;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
  if ( Flink == (_LIST_ENTRY *)v14
    || *(_DWORD *)(v14 + 312) == LODWORD(Flink[19].Blink)
    && *(_BYTE *)(v14 + 1160) == LOBYTE(Flink[72].Blink)
    && *(_BYTE *)(v14 + 1162) == BYTE2(Flink[72].Blink) )
  {
LABEL_35:
    if ( ExAcquireRundownProtectionCacheAwareEx(
           (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
           1u) )
    {
      v22 = 1;
      v11 = FlpAllocateInjectPacketChain(a2, v15, &v23, v21);
      if ( v11 >= 0 )
      {
        v16 = *(_QWORD **)(v5 + 8);
        v17 = 0;
        while ( v16 )
        {
          v16 = (_QWORD *)*v16;
          ++v17;
        }
        *(_DWORD *)(a2 + 408) += v17;
        NdisAppendNblQueueToNblQueueFast(v21[0] + 8LL, (_QWORD *)(v5 + 8));
        *(_QWORD *)(v18 + 24) = ClientInterfaceByIfIndex;
        *(_BYTE *)(v18 + 32) = a4 & 1 | *(_BYTE *)(v18 + 32) & 0xFC | ((a4 & 4) == 0 ? 2 : 0);
        v11 = 0;
        goto LABEL_28;
      }
      v12 = v23;
    }
    else
    {
      v11 = -2147483631;
      v12 = 11;
    }
  }
  else
  {
    v11 = -1073741583;
    v12 = 17;
  }
LABEL_26:
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7) | 8)));
  if ( (byte_140236830 & 0x10) != 0 )
  {
    v19 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (_DWORD)v19,
      1,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      a1 + 20,
      v19[26],
      v19[24],
      v19[25],
      a4,
      v12,
      v11,
      a3);
  }
LABEL_28:
  if ( ClientInterfaceByIfIndex )
  {
    FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIfIndex);
    if ( v11 < 0 )
    {
      if ( v22 )
        ExReleaseRundownProtectionCacheAwareEx(
          (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
          1u);
    }
  }
  return (unsigned int)v11;
}
