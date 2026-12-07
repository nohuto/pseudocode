/*
 * XREFs of FlFlsProviderInjectPackets
 * Callers:
 *     <none>
 * Callees:
 *     FlpAllocateInjectPacketChain
 *     FlpDereferenceClientInterface
 *     FlpFindClientInterfaceByIfIndex
 *     FlpFindClientInterfaceInIfList
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer
 *     NdisAppendNblQueueToNblQueueFast
 */

__int64 __fastcall FlFlsProviderInjectPackets(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v5; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIfIndex; // rdi
  int v11; // ebx
  char v12; // r10
  char v13; // bp
  _LIST_ENTRY *Flink; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  int v18; // ecx
  __int64 v19; // r9
  _DWORD *v20; // r8
  __int64 v22[9]; // [rsp+70h] [rbp-48h] BYREF
  char v23; // [rsp+C0h] [rbp+8h]
  int v24; // [rsp+C8h] [rbp+10h] BYREF

  v5 = a5;
  ClientInterfaceByIfIndex = 0LL;
  v24 = 0;
  v22[0] = 0LL;
  v23 = 0;
  if ( !*(_QWORD *)(a5 + 8) )
  {
    v11 = -1073741581;
    v12 = 12;
    goto LABEL_26;
  }
  v13 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      goto LABEL_5;
    }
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
  {
    goto LABEL_35;
  }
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
  v15 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
  if ( Flink == (_LIST_ENTRY *)v15
    || *(_DWORD *)(v15 + 312) == LODWORD(Flink[19].Blink)
    && *(_BYTE *)(v15 + 1160) == LOBYTE(Flink[72].Blink)
    && *(_BYTE *)(v15 + 1162) == BYTE2(Flink[72].Blink) )
  {
LABEL_35:
    if ( ExAcquireRundownProtectionCacheAwareEx(
           (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
           1u) )
    {
      v23 = 1;
      v11 = FlpAllocateInjectPacketChain(a2, v16, &v24, v22);
      if ( v11 >= 0 )
      {
        v17 = *(_QWORD **)(v5 + 8);
        v18 = 0;
        while ( v17 )
        {
          v17 = (_QWORD *)*v17;
          ++v18;
        }
        *(_DWORD *)(a2 + 408) += v18;
        NdisAppendNblQueueToNblQueueFast(v22[0] + 8, (_QWORD *)(v5 + 8));
        *(_QWORD *)(v19 + 24) = ClientInterfaceByIfIndex;
        *(_BYTE *)(v19 + 32) = v13 & 0xFD | *(_BYTE *)(v19 + 32) & 0xFC | ((a4 & 4) == 0 ? 2 : 0);
        v11 = 0;
        goto LABEL_28;
      }
      v12 = v24;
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
  if ( (unk_140236830 & 0x10) != 0 )
  {
    v20 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (__int64)v20,
      1,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (const wchar_t *)(a1 + 20),
      v20[26],
      v20[24],
      v20[25],
      a4,
      v12,
      v11,
      a3);
  }
LABEL_28:
  if ( ClientInterfaceByIfIndex )
  {
    FlpDereferenceClientInterface((__int64)ClientInterfaceByIfIndex);
    if ( v11 < 0 )
    {
      if ( v23 )
      {
        ExReleaseRundownProtectionCacheAwareEx(
          (PEX_RUNDOWN_REF_CACHE_AWARE)ClientInterfaceByIfIndex[2].Linkage.Blink,
          1u);
      }
    }
  }
  return (unsigned int)v11;
}
