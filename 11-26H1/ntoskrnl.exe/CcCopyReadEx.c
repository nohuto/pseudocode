/*
 * XREFs of CcCopyReadEx
 * Callers:
 *     CcCopyRead
 *     CcFastCopyRead
 *     FsRtlCopyRead
 * Callees:
 *     CcMapAndCopyFromCache
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     IoDiskIoAttributionDereference
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     RtlRaiseStatus
 */

BOOLEAN CcCopyReadEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread)
{
  ULONG v8; // r10d
  struct _KTHREAD *CurrentThread; // rcx
  int v12; // ebx
  unsigned __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r14
  _QWORD *SharedCacheMap; // rdi
  _DWORD *PrivateCacheMap; // r8
  LONGLONG v18; // rdx
  PVOID v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // eax
  BOOLEAN v24; // r12
  _DWORD *v25; // r8
  PVOID v26; // rdx
  ULONG_PTR v27; // rbx
  PIO_STATUS_BLOCK v28; // rax
  PIO_STATUS_BLOCK v29; // rax
  _QWORD *v30; // rdi
  LARGE_INTEGER v31; // rbx
  unsigned __int64 v32; // r11
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int64 v36; // r11
  __int64 v38; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+60h] [rbp-78h]
  __int64 v40; // [rsp+68h] [rbp-70h]
  _DWORD *v41; // [rsp+70h] [rbp-68h]
  _QWORD *v42; // [rsp+78h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-58h] BYREF
  _DWORD *v44; // [rsp+E0h] [rbp+8h] BYREF
  LARGE_INTEGER v45; // [rsp+E8h] [rbp+10h] BYREF
  ULONG v46; // [rsp+F0h] [rbp+18h]
  BOOLEAN v47; // [rsp+F8h] [rbp+20h]

  v46 = Length;
  v8 = Length;
  LODWORD(v44) = 0;
  CurrentThread = KeGetCurrentThread();
  v12 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v13 = CurrentThread->Process[1].Padding[3];
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 1084);
    if ( v12 >= v14 )
    {
      v12 = v14;
    }
  }
  if ( v12 < 2 && CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
  {
    v12 = 2;
  }
  v15 = 0LL;
  v38 = 0LL;
  v45.QuadPart = 0LL;
  v39 = 0LL;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  PrivateCacheMap = FileObject->PrivateCacheMap;
  v41 = PrivateCacheMap;
  ++qword_140F88500;
  if ( !byte_140F884E1 && !dword_140F88604 && CcTelemetryGlobalData && !dword_140F88600 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
    PrivateCacheMap = v41;
    v8 = v46;
  }
  if ( v12 <= 0 )
  {
    Wait = 1;
  }
  v47 = Wait;
  v18 = SharedCacheMap[1];
  v41 = (_DWORD *)v8;
  if ( FileOffset->QuadPart + v8 > v18 )
  {
    KeBugCheckEx(0x34u, 0x2A4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v19 = Buffer;
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  v42 = SharedCacheMap;
  v20 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] % (unsigned int)CcNumberNumaNodes;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v21 = *(_QWORD *)(SharedCacheMap[75] + 8 * v20 + 64);
  }
  else
  {
    v21 = *(_QWORD *)(SharedCacheMap[67] + 8 * v20 + 128);
  }
  v40 = v21;
  v22 = *PrivateCacheMap;
  if ( (*PrivateCacheMap & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma(FileObject, FileOffset, v8, IoIssuerThread, v21);
    v8 = v46;
  }
  v23 = 12116;
  if ( !Wait )
  {
    v23 = 12112;
  }
  __incgsdword(v23);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  if ( IoIssuerThread && IoIssuerThread != KeGetCurrentThread() )
  {
    IoReferenceIoAttributionFromThread(IoIssuerThread, &v38);
    v15 = v38;
    v8 = v46;
  }
  v24 = CcMapAndCopyFromCache(
          (__int64)FileObject,
          FileOffset->QuadPart,
          v8,
          Wait,
          v19,
          &v44,
          (v22 >> 18) & 7,
          v15,
          &v45);
  if ( !v24 )
  {
    __incgsdword(0x2F58u);
    goto LABEL_39;
  }
  __addgsdword(0x8A04u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( (SharedCacheMap[19] & 0x40000000) != 0 )
  {
    v27 = (ULONG_PTR)v41;
LABEL_32:
    v28 = IoStatus;
    IoStatus->Status = 0;
    v28->Information = v27;
    goto LABEL_39;
  }
  if ( (_DWORD)v44 && (v22 & 0x20000) == 0 )
  {
    CcScheduleReadAheadNuma(FileObject, FileOffset, v46, IoIssuerThread, v40);
  }
  v44 = FileObject->SectionObjectPointer->SharedCacheMap;
  v25 = v44;
  v26 = FileObject->PrivateCacheMap;
  _InterlockedExchange64((volatile __int64 *)v26 + 2, *((_QWORD *)v26 + 4));
  _InterlockedExchange64((volatile __int64 *)v26 + 3, *((_QWORD *)v26 + 5));
  _InterlockedExchange64((volatile __int64 *)v26 + 4, FileOffset->QuadPart);
  v27 = (ULONG_PTR)v41;
  _InterlockedExchange64((volatile __int64 *)v26 + 5, (__int64)v41 + FileOffset->QuadPart);
  if ( (v25[38] & 0x200000) == 0 || (unsigned int)((*((_DWORD *)v26 + 8) >> 12) - (*((_DWORD *)v26 + 6) >> 12)) <= 1 )
  {
    goto LABEL_32;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)v25 + 67) + 768LL), &LockHandle);
  v44[38] &= ~0x200000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v29 = IoStatus;
  IoStatus->Status = 0;
  v29->Information = v27;
LABEL_39:
  if ( v15 )
  {
    IoDiskIoAttributionDereference(v15);
  }
  if ( !byte_140F884E1 )
  {
    v30 = (_QWORD *)SharedCacheMap[64];
    if ( v24 )
    {
      v31 = v45;
      if ( v45.QuadPart )
      {
        v32 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v31.QuadPart) / stru_140F884A8.QuadPart;
      }
      else
      {
        v32 = v39;
      }
      v33 = 70LL;
      if ( !Wait )
      {
        v33 = 94LL;
      }
      v34 = (__int64)&v30[v33];
      v35 = (__int64)(v30 + 58);
      if ( !Wait )
      {
        v35 = (__int64)(v30 + 82);
      }
      CcTelemetryBucketizeLatency(v32, v35, v34);
      if ( Wait )
      {
        ++v30[46];
        if ( v36 > v30[56] )
        {
          v30[56] = v36;
        }
      }
      else
      {
        ++v30[47];
        if ( v36 > v30[57] )
        {
          v30[57] = v36;
        }
      }
    }
    else
    {
      ++v30[48];
    }
  }
  return v24;
}
