/*
 * XREFs of CcPrepareMdlWrite
 * Callers:
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcForceWriteThrough
 *     CcGetVirtualAddress
 *     CcIncrementOpenCount
 *     CcMapAndRead
 *     CcSetDirtyInMask
 *     ExAcquireFastMutex
 *     IoFreeMdl
 *     IopAllocateMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     MiProbeAndLockPages
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

void __stdcall CcPrepareMdlWrite(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG v5; // r14d
  char *SharedCacheMap; // rsi
  unsigned int v8; // r15d
  LONGLONG QuadPart; // rbx
  LONGLONG v10; // r12
  unsigned int v11; // r13d
  int v12; // edi
  signed __int64 v13; // rbx
  __int64 v14; // r9
  struct _MDL *Mdl; // rdi
  char v16; // bl
  NTSTATUS v17; // eax
  __int64 v18; // rbx
  _KEVENT *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  PIO_STATUS_BLOCK v22; // rdx
  __int64 VirtualAddress; // [rsp+48h] [rbp-A0h]
  volatile signed __int32 *v24; // [rsp+50h] [rbp-98h] BYREF
  struct _MDL *v25; // [rsp+58h] [rbp-90h]
  char *v26; // [rsp+60h] [rbp-88h]
  __int128 v27; // [rsp+70h] [rbp-78h]
  LONGLONG v28; // [rsp+80h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-60h] BYREF
  __int128 v30[4]; // [rsp+A0h] [rbp-48h] BYREF
  ULONG v31; // [rsp+F0h] [rbp+8h] BYREF
  PLARGE_INTEGER v32; // [rsp+F8h] [rbp+10h]
  ULONG v33; // [rsp+100h] [rbp+18h]
  PMDL *v34; // [rsp+108h] [rbp+20h]

  v34 = MdlChain;
  v32 = FileOffset;
  v5 = Length;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = (char *)FileObject->SectionObjectPointer->SharedCacheMap;
  v26 = SharedCacheMap;
  if ( (FileObject->Flags & 0x10) == 0
    && (unsigned __int8)CcForceWriteThrough((__int64)FileObject, Length, (__int64)SharedCacheMap, 0) )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v25 = 0LL;
  v8 = 0;
  QuadPart = FileOffset->QuadPart;
  v10 = QuadPart;
  while ( v5 )
  {
    v31 = 0;
    v28 = 0LL;
    VirtualAddress = CcGetVirtualAddress(
                       (__int64)SharedCacheMap,
                       QuadPart,
                       (__int64 **)&v24,
                       (struct _KLOCK_ENTRIES *)&v31,
                       0,
                       0);
    v11 = v31;
    if ( v31 > v5 )
    {
      v11 = v5;
    }
    v31 = v11;
    v10 += v11;
    v28 = v10;
    v12 = 2;
    if ( (QuadPart & 0xFFF) == 0 && v11 >= 0x1000 )
    {
      v12 = 3;
    }
    if ( (v10 & 0xFFF) == 0 )
    {
      v12 |= 4u;
    }
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    v13 = *((_QWORD *)SharedCacheMap + 6) - (QuadPart & 0xFFFFFFFFFFFFF000uLL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    if ( v13 <= 0 )
    {
      v12 |= 7u;
    }
    else if ( (unsigned int)v13 <= 0x1000 && !HIDWORD(v13) )
    {
      v12 |= 6u;
    }
    CcMapAndRead(v11, v12, 1, VirtualAddress);
    Mdl = (struct _MDL *)IopAllocateMdl(VirtualAddress, v11, 0, v14, 0LL, 0);
    v25 = Mdl;
    if ( !Mdl )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v16 = BYTE5(KeGetCurrentThread()[1].Queue);
    BYTE5(KeGetCurrentThread()[1].Queue) = 1;
    v27 = 2uLL;
    v30[0] = 2uLL;
    v17 = MiProbeAndLockPages((__int64)Mdl, v30);
    if ( v17 < 0 )
    {
      RtlRaiseStatus(v17);
    }
    BYTE5(KeGetCurrentThread()[1].Queue) = v16;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    if ( v10 > *((_QWORD *)SharedCacheMap + 6) )
    {
      *((_QWORD *)SharedCacheMap + 6) = v10;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    v18 = *((_QWORD *)v24 + 1);
    if ( !(unsigned __int16)_InterlockedDecrement(v24 + 4) )
    {
      v19 = *(_KEVENT **)(v18 + 192);
      if ( v19 )
      {
        KeSetEvent(v19, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 552));
    }
    v24 = 0LL;
    v20 = *v34;
    if ( *v34 )
    {
      while ( *v20 )
      {
        v20 = (_QWORD *)*v20;
      }
      *v20 = Mdl;
    }
    else
    {
      *v34 = Mdl;
    }
    v25 = 0LL;
    QuadPart = v10;
    v8 += v11;
    v5 -= v11;
    v33 = v5;
  }
  v21 = *((_QWORD *)SharedCacheMap + 67);
  v22 = IoStatus;
  IoStatus->Status = 0;
  v22->Information = v8;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
