/*
 * XREFs of CcMapAndCopyFromCache
 * Callers:
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcPerformReadAhead
 * Callees:
 *     CcCopyBytesToUserBuffer
 *     CcFetchDataForRead
 *     CcFreeVirtualAddress
 *     CcGetVirtualAddress
 *     CcUpdateSharedCacheMapFlag
 *     RtlRaiseStatus
 */

char __fastcall CcMapAndCopyFromCache(
        PFILE_OBJECT a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        volatile void *Destination,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        LARGE_INTEGER *a9)
{
  __int64 v9; // rbx
  PFILE_OBJECT v10; // rbp
  char *v12; // r12
  NTSTATUS v13; // esi
  _DWORD *SharedCacheMap; // r14
  int v15; // r13d
  __int64 VirtualAddress; // rax
  __int64 v17; // r15
  __int64 LockState; // r10
  __int64 Thread_low; // rbp
  struct _KLOCK_ENTRIES v21; // [rsp+50h] [rbp-68h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+10h] BYREF
  int v24; // [rsp+D0h] [rbp+18h] BYREF
  char v25; // [rsp+D8h] [rbp+20h]

  v25 = a4;
  v23 = a2;
  v9 = a2;
  v10 = a1;
  v12 = (char *)Destination;
  v13 = 0;
  SharedCacheMap = a1->SectionObjectPointer->SharedCacheMap;
  while ( 1 )
  {
    *(_QWORD *)&v21.AvailableEntryBitmap = 0LL;
    if ( !a3 )
    {
      break;
    }
    LODWORD(v21.Thread) = 0;
    v15 = 0;
    v24 = 0;
    VirtualAddress = CcGetVirtualAddress(
                       (__int64)SharedCacheMap,
                       v9,
                       (__int64 **)&v21.AvailableEntryBitmap,
                       &v21,
                       0,
                       v12 == 0LL);
    v17 = *(_QWORD *)&v21.AvailableEntryBitmap;
    LockState = VirtualAddress;
    v21.Entries[0].LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)VirtualAddress;
    if ( (SharedCacheMap[38] & 8) != 0 )
    {
      if ( !v25 )
      {
LABEL_18:
        v13 = STATUS_CANT_WAIT;
LABEL_19:
        if ( v17 )
        {
          CcFreeVirtualAddress(v17);
        }
        break;
      }
    }
    else
    {
      if ( !CcFetchDataForRead((__int64)v10, &v23, a3, v25, &v24, *(__int64 **)&v21.AvailableEntryBitmap, a7, a8, a9) )
      {
        goto LABEL_18;
      }
      v15 = v24;
      LockState = (__int64)v21.Entries[0].LockState.LockState;
      *a6 |= v24;
    }
    Thread_low = LODWORD(v21.Thread);
    v21.Entries[0].LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)LODWORD(v21.Thread);
    if ( v12 )
    {
      *(_QWORD *)(*((_QWORD *)SharedCacheMap + 64) + 344LL) += LODWORD(v21.Thread);
      if ( v15 )
      {
        *(_QWORD *)(*((_QWORD *)SharedCacheMap + 64) + 352LL) += Thread_low;
      }
    }
    else if ( v15 )
    {
      *(_QWORD *)(*((_QWORD *)SharedCacheMap + 64) + 360LL) += LODWORD(v21.Thread);
    }
    if ( (unsigned int)Thread_low > a3 )
    {
      LODWORD(Thread_low) = a3;
    }
    if ( v12 )
    {
      v13 = CcCopyBytesToUserBuffer(v12, LockState, (unsigned int)Thread_low, (SharedCacheMap[38] & 0x1000) != 0);
      if ( v13 < 0 )
      {
        goto LABEL_19;
      }
      v12 += (unsigned int)Thread_low;
    }
    a3 -= Thread_low;
    CcFreeVirtualAddress(v17);
    v10 = a1;
    v9 += (__int64)v21.Entries[0].LockState.LockState;
    v23 = v9;
  }
  if ( v13 == STATUS_CANT_WAIT )
  {
    return 0;
  }
  if ( v13 < 0 )
  {
    CcUpdateSharedCacheMapFlag((__int64)SharedCacheMap, 8, 1);
    RtlRaiseStatus(v13);
  }
  if ( (SharedCacheMap[38] & 8) != 0 )
  {
    CcUpdateSharedCacheMapFlag((__int64)SharedCacheMap, 8, 0);
  }
  return 1;
}
