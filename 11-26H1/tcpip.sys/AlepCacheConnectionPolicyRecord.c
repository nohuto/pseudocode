/*
 * XREFs of AlepCacheConnectionPolicyRecord
 * Callers:
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepComputeConnectionPolicyRecordSignature
 *     AlepInitializeConnectionPolicyMapping
 *     AleReleaseEndpointLock
 *     memcmp
 *     memmove
 *     WfpHashtableFind
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 */

__int64 __fastcall AlepCacheConnectionPolicyRecord(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        void *a3,
        __int16 a4,
        __int64 a5,
        int a6)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // r15
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  size_t v17; // rsi
  void *v18; // rdx
  __int64 v19; // rdx
  const void *v20; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rax
  _RTL_DYNAMIC_HASH_TABLE *v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v30; // [rsp+A0h] [rbp+40h] BYREF
  void *Src; // [rsp+B0h] [rbp+50h]

  Src = a3;
  v30 = 0LL;
  v9 = 0LL;
  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Context, 0, sizeof(Context));
  if ( !SpinLock[87] )
  {
    v10 = AlepInitializeConnectionPolicyMapping(SpinLock);
    if ( v10 )
    {
      return (unsigned int)WfpReportSysErrorAsNtStatus(v11, "AlepInitializeConnectionPolicyMapping", v10);
    }
  }
  v13 = a5;
  if ( *(_QWORD *)(a5 + 256) || *(_WORD *)a5 || *(_WORD *)(a5 + 128) )
  {
    v16 = WfpPoolAllocNonPaged(0x68uLL, 'lprA', &v30);
    v12 = v16;
    if ( !v16 )
    {
      v15 = v30;
      v30[3] = v30 + 8;
LABEL_11:
      v17 = 4LL;
      v18 = Src;
      *((_DWORD *)v15 + 8) = a6;
      *((_WORD *)v15 + 18) = a2;
      *((_WORD *)v15 + 19) = a4;
      if ( a2 != 2 )
      {
        v17 = 16LL;
      }
      memmove(v15 + 5, v18, (unsigned int)v17);
      if ( *(_QWORD *)(v13 + 256) )
      {
        *((_DWORD *)v15 + 14) |= 1u;
        *(_QWORD *)v15[3] = *(_QWORD *)(v13 + 256);
      }
      if ( *(_WORD *)v13 )
      {
        *((_DWORD *)v15 + 14) |= 2u;
        v19 = 8LL;
        if ( *(_WORD *)v13 != 23 )
        {
          v19 = 4LL;
        }
        memmove((void *)(v15[3] + 8LL), (const void *)(v13 + v19), v17);
      }
      if ( *(_WORD *)(v13 + 128) )
      {
        *((_DWORD *)v15 + 14) |= 4u;
        v20 = (const void *)(v13 + 136);
        if ( *(_WORD *)(v13 + 128) != 23 )
        {
          v20 = (const void *)(v13 + 132);
        }
        memmove((void *)(v15[3] + 24LL), v20, v17);
      }
      v15[2] = AlepComputeConnectionPolicyRecordSignature(a2, (__int64)Src, a4);
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, "AlepCacheConnectionPolicyRecord");
      for ( i = WfpHashtableFind((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87], v15[2], &Context);
            ;
            i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], &Context) )
      {
        v22 = i;
        if ( !i )
        {
          break;
        }
        if ( WORD2(i[1].Linkage.Blink) == *((_WORD *)v15 + 18)
          && HIWORD(i[1].Linkage.Blink) == *((_WORD *)v15 + 19)
          && !memcmp(&i[1].Signature, v15 + 5, v17) )
        {
          if ( SLODWORD(v22[1].Linkage.Blink) >= *((_DWORD *)v15 + 8) )
          {
            v12 = WfpReportSysErrorAsNtStatus(v23, "WfpHashtableInsert", -1073741270);
            goto LABEL_34;
          }
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87], v22, 0LL);
          v9 = v22;
          v27 = v22;
          break;
        }
      }
      v24 = WfpHashtableInsert((_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87], (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15);
      v12 = v24;
      if ( !v24 )
      {
        v25 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[87];
        v15 = 0LL;
        v30 = 0LL;
        WfpRestructureHashtable(v25);
      }
LABEL_34:
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      goto LABEL_36;
    }
  }
  else
  {
    v14 = WfpPoolAllocNonPaged(0x40uLL, 'lprA', &v30);
    v12 = v14;
    if ( !v14 )
    {
      v15 = v30;
      goto LABEL_11;
    }
  }
  v15 = v30;
LABEL_36:
  if ( v15 )
  {
    WfpPoolFree((void **)&v30);
  }
  if ( v9 )
  {
    WfpPoolFree((void **)&v27);
  }
  return v12;
}
