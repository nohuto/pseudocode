/*
 * XREFs of NtfsDeallocateCompressionBuffer
 * Callers:
 *     NtfsFinishBuffers
 *     NtfsNonCachedIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, PIRP a2, __int64 a3, char a4)
{
  ULONG *p_Flags; // r14
  signed int v8; // edi
  void *v9; // rcx
  _MDL *v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbp
  __int64 *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r14
  _QWORD *v20; // rdx
  _QWORD *v21; // r8
  unsigned __int64 i; // r10
  bool v23; // zf
  __int64 v24; // rax
  char v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r14
  int v29; // ebp
  __int64 *v30; // r15
  __int64 *v31; // r12
  __int64 *v32; // rdx
  unsigned __int8 v33; // r9
  __int64 v34; // rsi
  KSPIN_LOCK **v35; // rax
  KSPIN_LOCK *v36; // rbp
  __int64 v37; // r14
  __int64 v38; // r14
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  unsigned __int64 j; // r10
  __int64 v42; // rax
  char v43; // r9
  __int64 v44; // rax
  __int64 v45; // rcx
  KSPIN_LOCK v46; // r14
  int v47; // esi
  KSPIN_LOCK *v48; // r15
  __int64 *v49; // r12
  __int64 *v50; // rdx
  unsigned __int8 v51; // r9
  PMDL MdlAddress; // r15
  void *v53; // r12
  __int64 v54; // rcx
  bool v55; // sf
  unsigned int v56; // r8d
  unsigned int v57; // edx
  __int64 v58; // rdx
  KSPIN_LOCK **v59; // rsi
  __int64 v60; // rbp
  __int64 v61; // rax
  unsigned __int64 v62; // r14
  char v63; // al
  _QWORD *v64; // r8
  int inserted; // eax
  char v66; // al
  _QWORD *v67; // r8
  int v68; // eax
  __int64 v69; // [rsp+20h] [rbp-68h] BYREF
  __int64 v70; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v72; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 )
  {
    p_Flags = *(ULONG **)(a1 + 104);
  }
  else
  {
    p_Flags = &a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
  }
  v8 = 0;
  if ( !*(_QWORD *)(a3 + 48) )
  {
    v9 = *(void **)(a3 + 32);
    if ( !v9 )
    {
      goto LABEL_5;
    }
    if ( v9 != (void *)qword_140099B78 && v9 != (void *)qword_140099B90 && v9 != (void *)qword_140099BC0 )
    {
      v58 = *((_QWORD *)p_Flags + 689);
      if ( v9 == *(void **)(v58 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v58 + 8), 0LL);
      }
      else
      {
        ExFreePoolWithTag(v9, 0);
      }
      goto LABEL_5;
    }
    if ( --dword_140099B38 )
    {
      goto LABEL_5;
    }
LABEL_98:
    _InterlockedExchange64(&qword_140099AC0, 0LL);
    goto LABEL_5;
  }
  a2->MdlAddress->ByteCount = *(_DWORD *)(a3 + 40);
  MdlAddress = a2->MdlAddress;
  v53 = *(void **)(a3 + 32);
  if ( MdlAddress )
  {
    if ( MdlAddress != (PMDL)qword_140099B80
      && MdlAddress != (PMDL)qword_140099BB0
      && MdlAddress != (PMDL)qword_140099B98
      && MdlAddress != (PMDL)qword_140099BC8 )
    {
      v61 = *((_QWORD *)p_Flags + 689);
      if ( MdlAddress != *(PMDL *)(v61 + 136) || v61 == -128 )
      {
        if ( (MdlAddress->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(MdlAddress->MappedSystemVa, a2->MdlAddress);
        }
        IoFreeMdl(MdlAddress);
      }
    }
  }
  if ( v53 )
  {
    if ( v53 == (void *)qword_140099B78 || v53 == (void *)qword_140099B90 || v53 == (void *)qword_140099BC0 )
    {
      if ( --dword_140099B38 )
      {
        goto LABEL_5;
      }
      goto LABEL_98;
    }
    v54 = *((_QWORD *)p_Flags + 689);
    if ( v53 == *(void **)(v54 + 128) )
    {
      _InterlockedExchange64((volatile __int64 *)(v54 + 8), 0LL);
    }
    else
    {
      ExFreePoolWithTag(v53, 0);
    }
  }
LABEL_5:
  v10 = *(_MDL **)(a3 + 48);
  if ( v10 )
  {
    a2->MdlAddress = v10;
    a2->UserBuffer = *(PVOID *)(a3 + 56);
  }
  v11 = *(_QWORD *)(a3 + 96);
  v12 = (_QWORD *)(a3 + 96);
  if ( v11 )
  {
    if ( v11 == qword_140099B78 || v11 == qword_140099B90 || v11 == qword_140099BC0 )
    {
      if ( --dword_140099B38 )
      {
        goto LABEL_14;
      }
      _InterlockedExchange64(&qword_140099AC0, 0LL);
    }
    else
    {
      v13 = *((_QWORD *)p_Flags + 689);
      if ( v11 == *(_QWORD *)(v13 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v13 + 8), 0LL);
        goto LABEL_14;
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0);
    }
    v12 = (_QWORD *)(a3 + 96);
  }
LABEL_14:
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *v12 = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(a3 + 88) != 8 )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 80), 0);
    }
    v14 = *(_DWORD *)(a3 + 112);
    if ( (v14 & 3) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 112) & 3) == 3 )
      {
        v59 = *(KSPIN_LOCK ***)(a3 + 120);
        v60 = *(_QWORD *)(a3 + 136);
        if ( *v59 )
        {
          v62 = *(_QWORD *)(a3 + 128);
          if ( v60 + v62 - 1 < v62 && v60 )
          {
            v8 = -1073741407;
          }
          else if ( (unsigned int)FsLibUnlockRangeShared(
                                    *(__int64 **)(a3 + 120),
                                    *(_QWORD *)(a3 + 128),
                                    *(_QWORD *)(a3 + 136)) )
          {
            v8 = FsLibUnlockRangeExclusive(v59, v62, v60);
          }
        }
        else
        {
          v8 = -1073741698;
        }
        if ( NtfsStatusDebugFlags )
        {
          v55 = v8 < 0;
          if ( !v8 )
          {
LABEL_68:
            if ( !v55 )
            {
              *(_DWORD *)(a3 + 112) &= 0xFFFFFFFC;
            }
            return;
          }
          if ( v8 != 294
            && (unsigned int)(v8 - 298) > 1
            && (unsigned int)v8 < 0xFFFFFFED
            && v8 != -1073741608
            && v8 != -1073741802
            && v8 != -1073741807
            && (unsigned int)(v8 + 2147483643) > 1
            && v8 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1D0AF1u);
          }
        }
LABEL_67:
        v55 = v8 < 0;
        goto LABEL_68;
      }
      if ( (v14 & 1) != 0 )
      {
        v15 = *(_QWORD *)(a3 + 128);
        v16 = *(__int64 **)(a3 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v70 = 0LL;
        v17 = *v16;
        if ( *(_QWORD *)(*v16 + 8) )
        {
          v18 = *(_QWORD *)(a3 + 136) - 1LL;
          v69 = v15;
          v19 = v15 + v18;
          v70 = v19;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
          v20 = *(_QWORD **)(v17 + 8);
          v21 = 0LL;
LABEL_22:
          if ( v20 )
          {
            for ( i = v20[1]; ; i &= ~(1LL << v25) )
            {
              v23 = !_BitScanForward64((unsigned __int64 *)&v24, i);
              if ( v23 )
              {
                v21 = v20;
                v20 = (_QWORD *)*v20;
                goto LABEL_22;
              }
              v25 = v24;
              v26 = 2 * v24;
              if ( v20[v26 + 2] == v15 && v20[v26 + 3] == v19 )
              {
                break;
              }
            }
            v27 = v20[1] & ~(1LL << v25);
            v20[1] = v27;
            if ( !v27 && v21 )
            {
              *v21 = *v20;
              *v20 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
            }
            v28 = *(_QWORD *)(v17 + 24);
            v29 = 0;
            if ( v28 )
            {
              v30 = (__int64 *)(v17 + 24);
              do
              {
                v31 = *(__int64 **)(v28 + 40);
                if ( AreRangeLocksOverlapping(&v69, v31)
                  && ((v33 = *(_BYTE *)(v28 + 36), (v33 & 2) != 0)
                   || *(_QWORD *)(v17 + 24) == v28
                   || FsLibPrivateCheckFirstWaitingRangeLockForAccess(v17, v32, v33))
                  && ((v33 & 1) == 0
                    ? (v63 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(v17 + 16), v31))
                    : (v63 = FsLibPrivateCheckForExclusiveRangeLockAccess(v17, v31)),
                      v63) )
                {
                  v64 = *(_QWORD **)(v28 + 48);
                  if ( (*(_BYTE *)(v28 + 36) & 1) != 0 )
                  {
                    inserted = FsLibPrivateInsertRangeLockExclusive(v17, v31, v64);
                  }
                  else
                  {
                    inserted = FsLibPrivateInsertRangeLockShared(v17, v31, v64);
                  }
                  *(_DWORD *)(v28 + 32) = inserted;
                  *v30 = *(_QWORD *)v28;
                  if ( v28 == *(_QWORD *)(v17 + 32) )
                  {
                    *(_QWORD *)(v17 + 32) = v30;
                  }
                  KeSetEvent((PRKEVENT)(v28 + 8), 0, 0);
                }
                else
                {
                  v30 = (__int64 *)v28;
                }
                v28 = *v30;
              }
              while ( *v30 );
            }
          }
          else
          {
            v29 = -1073741698;
            if ( *(_QWORD *)(v17 + 24) )
            {
              FsLibPrivateCheckWaitingRangeLocks(v17, v17, &v69);
            }
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          v29 = -1073741698;
        }
        v8 = v29;
        if ( !NtfsStatusDebugFlags || !v29 )
        {
          goto LABEL_67;
        }
        v56 = 1903353;
        v57 = v29;
        goto LABEL_73;
      }
      if ( (v14 & 2) != 0 )
      {
        v34 = *(_QWORD *)(a3 + 128);
        v35 = *(KSPIN_LOCK ***)(a3 + 120);
        memset(&v72, 0, sizeof(v72));
        v70 = 0LL;
        v36 = *v35;
        if ( (*v35)[2] )
        {
          v37 = *(_QWORD *)(a3 + 136) - 1LL;
          v69 = v34;
          v38 = v34 + v37;
          v70 = v38;
          KeAcquireInStackQueuedSpinLock(v36, &v72);
          v39 = (_QWORD *)v36[2];
          v40 = 0LL;
LABEL_41:
          if ( v39 )
          {
            for ( j = v39[1]; ; j &= ~(1LL << v43) )
            {
              v23 = !_BitScanForward64((unsigned __int64 *)&v42, j);
              if ( v23 )
              {
                v40 = v39;
                v39 = (_QWORD *)*v39;
                goto LABEL_41;
              }
              v43 = v42;
              v44 = 2 * v42;
              if ( v39[v44 + 2] == v34 && v39[v44 + 3] == v38 )
              {
                break;
              }
            }
            v45 = v39[1] & ~(1LL << v43);
            v39[1] = v45;
            if ( !v45 && v40 )
            {
              *v40 = *v39;
              *v39 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v39);
            }
            v46 = v36[3];
            v47 = 0;
            if ( v46 )
            {
              v48 = v36 + 3;
              do
              {
                v49 = *(__int64 **)(v46 + 40);
                if ( AreRangeLocksOverlapping(&v69, v49)
                  && ((v51 = *(_BYTE *)(v46 + 36), (v51 & 2) != 0)
                   || v36[3] == v46
                   || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v36, v50, v51))
                  && ((v51 & 1) == 0
                    ? (v66 = FsLibPrivateSearchArrayForRange((_QWORD *)v36[2], v49))
                    : (v66 = FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v36, v49)),
                      v66) )
                {
                  v67 = *(_QWORD **)(v46 + 48);
                  if ( (*(_BYTE *)(v46 + 36) & 1) != 0 )
                  {
                    v68 = FsLibPrivateInsertRangeLockExclusive((__int64)v36, v49, v67);
                  }
                  else
                  {
                    v68 = FsLibPrivateInsertRangeLockShared((__int64)v36, v49, v67);
                  }
                  *(_DWORD *)(v46 + 32) = v68;
                  *v48 = *(_QWORD *)v46;
                  if ( v46 == v36[4] )
                  {
                    v36[4] = (KSPIN_LOCK)v48;
                  }
                  KeSetEvent((PRKEVENT)(v46 + 8), 0, 0);
                }
                else
                {
                  v48 = (KSPIN_LOCK *)v46;
                }
                v46 = *v48;
              }
              while ( *v48 );
            }
          }
          else
          {
            v47 = -1073741698;
            if ( v36[3] )
            {
              FsLibPrivateCheckWaitingRangeLocks((__int64)v36, (__int64)v36, &v69);
            }
          }
          KeReleaseInStackQueuedSpinLock(&v72);
        }
        else
        {
          v47 = -1073741698;
        }
        v8 = v47;
        if ( !NtfsStatusDebugFlags || !v47 )
        {
          goto LABEL_67;
        }
        v56 = 1903361;
        v57 = v47;
LABEL_73:
        NtfsStatusTraceAndDebugInternal(0LL, v57, v56);
        goto LABEL_67;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
      }
    }
  }
}
