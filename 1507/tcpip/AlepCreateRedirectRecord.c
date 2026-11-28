/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C0143108
 * Callers:
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0141DC0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01430D8 (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C0143814 (AlepInitializeProxyMapping.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        __int64 a1,
        _WORD *a2,
        _WORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  bool v9; // zf
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  __int64 v16; // rax
  _QWORD *v17; // rbx
  size_t v18; // r8
  size_t v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // eax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp+30h] BYREF

  v9 = *(_DWORD *)(a1 + 24) == 6;
  v28 = 0LL;
  if ( v9 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || *(_QWORD *)(a1 + 648) || (v13 = AlepInitializeProxyMapping()) == 0 )
  {
    v16 = WfpPoolAllocNonPaged(0x188uLL, 0x6C637241u, &v28);
    v15 = v16;
    if ( v16 )
    {
      v25 = v28;
    }
    else
    {
      v17 = v28;
      v18 = 16LL;
      v28[5] = 0LL;
      v17[6] = 0LL;
      v17[4] = 0LL;
      if ( *a2 == 23 )
        v18 = 28LL;
      memmove(v17 + 7, a2, v18);
      v19 = 16LL;
      if ( *a3 == 23 )
        v19 = 28LL;
      memmove(v17 + 23, a3, v19);
      v20 = a5;
      *((_DWORD *)v17 + 78) = a4;
      v17[40] = v20;
      v17[41] = a6;
      v17[42] = a7;
      v17[44] = 0LL;
      v17[45] = 0LL;
      v17[46] = 0LL;
      v17[47] = 0LL;
      v17[48] = 0LL;
      v17[44] = *(_QWORD *)(a1 + 72);
      *((_DWORD *)v17 + 86) = 1;
      if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        *((_BYTE *)v17 + 25) = 0;
        v17[2] = AlepComputeRedirectRecordSignature((unsigned __int8 *)a2);
        RtlAcquireWriteLock(a1, &LockHandle);
        v23 = WfpHashtableInsert(*(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 648), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v17);
        *((_BYTE *)v17 + 24) = 1;
        v15 = v23;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        RtlAcquireWriteLock(a1, &LockHandle);
        WfpRestructureHashtable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 648));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        *((_WORD *)v17 + 12) = 256;
        v21 = *(_QWORD *)(a1 + 416);
        if ( v21 )
        {
          v17[4] = v21;
        }
        else
        {
          v17[5] = *(_QWORD *)(a1 + 440) + 8LL;
          v22 = *(_QWORD *)(a1 + 440);
          v17[6] = v22;
          WfpAleIncrementWaitRefEx(v22 + 72, 1);
          v17 = v28;
        }
        *(_QWORD *)(a1 + 416) = v17;
        v17 = 0LL;
        v28 = 0LL;
      }
      v24 = a8;
      if ( a8 && v17 )
      {
        _InterlockedAdd((volatile signed __int32 *)v17 + 86, 1u);
        *v24 = v28;
      }
      v25 = 0LL;
      v28 = 0LL;
    }
    if ( v25 )
      WfpPoolFree((void **)&v28);
  }
  else
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"AlepInitializeProxyMapping", v13);
  }
  return v15;
}
