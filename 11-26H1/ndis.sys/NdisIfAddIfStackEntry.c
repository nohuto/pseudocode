/*
 * XREFs of NdisIfAddIfStackEntry
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 *     ndisIfFindStackEntry
 *     ndisIfStackTablePathExist
 *     WPP_RECORDER_SF_ll
 *     WPP_RECORDER_SF_llL
 */

// local variable allocation has failed, the output may be wrong!
NDIS_STATUS __stdcall NdisIfAddIfStackEntry(NET_IFINDEX HigherLayerIfIndex, NET_IFINDEX LowerLayerIfIndex)
{
  __int64 v2; // r8
  ULONG_PTR v3; // rdi
  ULONG_PTR v4; // rbx
  PVOID ***Pool2; // rax
  PVOID ***v6; // rsi
  KIRQL v7; // r14
  int v8; // ecx
  struct _NDIS_IF_BLOCK *Interface; // rax
  __int64 v10; // rdx
  PVOID **v11; // rcx
  NDIS_STATUS v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+20h] [rbp-38h]

  v3 = LowerLayerIfIndex;
  v4 = HigherLayerIfIndex;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ll(WPP_GLOBAL_Control->AutoLogContext, *(__int64 *)&LowerLayerIfIndex, v2, 0xAu, v17);
  }
  Pool2 = (PVOID ***)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'fiDN');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return -1073741670;
  }
  *((_DWORD *)Pool2 + 4) = v4;
  *((_DWORD *)Pool2 + 5) = v3;
  v7 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  KeAcquireSpinLockAtDpcLevel(&qword_1401249E8);
  if ( (_DWORD)v4 == (_DWORD)v3 || ndisIfStackTablePathExist(v4, v3, 0) )
  {
    if ( MmIsDriverVerifying((struct _DRIVER_OBJECT *)ndisDriverObject) )
    {
      ndisBugCheckEx(0x1BuLL, v4, v3, 0LL);
    }
    v12 = -1073741811;
  }
  else
  {
    if ( ndisIfFindStackEntry(v4, v3) )
    {
      ExFreePoolWithTag(v6, 0);
LABEL_19:
      v12 = 0;
      KeReleaseSpinLockFromDpcLevel(&qword_1401249E8);
      KeReleaseSpinLock(&ndisIfListLock, v7);
      goto LABEL_14;
    }
    ndisIfFindInterface(v8);
    Interface = ndisIfFindInterface(v3);
    if ( v10 && Interface )
    {
      v11 = (PVOID **)P;
      v6[3] = (PVOID **)v10;
      v6[4] = (PVOID **)Interface;
      if ( v11[1] != &P )
      {
        __fastfail(3u);
      }
      *v6 = v11;
      v6[1] = (PVOID **)&P;
      v11[1] = (PVOID *)v6;
      P = v6;
      ++*(_DWORD *)(v10 + 1296);
      ++Interface->HigherLayerIfCount;
      goto LABEL_19;
    }
    v12 = -1071448021;
  }
  KeReleaseSpinLockFromDpcLevel(&qword_1401249E8);
  KeReleaseSpinLock(&ndisIfListLock, v7);
  ExFreePoolWithTag(v6, 0);
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_llL(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, v17);
  }
  return v12;
}
