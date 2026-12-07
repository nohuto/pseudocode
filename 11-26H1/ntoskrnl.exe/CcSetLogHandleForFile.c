/*
 * XREFs of CcSetLogHandleForFile
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __stdcall CcSetLogHandleForFile(PFILE_OBJECT FileObject, PVOID LogHandle, PFLUSH_TO_LSN FlushToLsnRoutine)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char *SharedCacheMap; // rbx
  _QWORD *v7; // rdi
  bool v8; // zf
  char **v9; // rcx
  PVOID *v10; // rdx
  char **v11; // rcx
  PVOID *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  SectionObjectPointer = FileObject->SectionObjectPointer;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
  if ( !*((_DWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x17EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x1000000) != 0 )
  {
    KeBugCheckEx(0x34u, 0x184uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v7 = (_QWORD *)*((_QWORD *)SharedCacheMap + 67);
  KeAcquireInStackQueuedSpinLock(v7 + 96, &LockHandle);
  v8 = *((_QWORD *)SharedCacheMap + 31) == 0LL;
  *((_QWORD *)SharedCacheMap + 32) = FlushToLsnRoutine;
  if ( !v8 )
  {
    v9 = (char **)*((_QWORD *)SharedCacheMap + 15);
    if ( v9[1] != SharedCacheMap + 120 )
    {
      goto LABEL_21;
    }
    v10 = (PVOID *)*((_QWORD *)SharedCacheMap + 16);
    if ( *v10 != SharedCacheMap + 120 )
    {
      goto LABEL_21;
    }
    v8 = CcEnablePerVolumeLazyWriter == 0;
    *v10 = v9;
    v9[1] = (char *)v10;
    if ( !v8 )
    {
      v11 = (char **)*((_QWORD *)SharedCacheMap + 73);
      if ( v11[1] != SharedCacheMap + 584 )
      {
        goto LABEL_21;
      }
      v12 = (PVOID *)*((_QWORD *)SharedCacheMap + 74);
      if ( *v12 != SharedCacheMap + 584 )
      {
        goto LABEL_21;
      }
      *v12 = v11;
      v11[1] = (char *)v12;
    }
  }
  if ( LogHandle )
  {
    *((_DWORD *)SharedCacheMap + 38) |= 0x2000000u;
    v13 = SharedCacheMap + 120;
    if ( !*((_DWORD *)SharedCacheMap + 28) )
    {
      v17 = (_QWORD *)v7[83];
      if ( (_QWORD *)*v17 == v7 + 82 )
      {
        v8 = CcEnablePerVolumeLazyWriter == 0;
        *v13 = v7 + 82;
        *((_QWORD *)SharedCacheMap + 16) = v17;
        *v17 = v13;
        v7[83] = v13;
        if ( v8 )
        {
          goto LABEL_16;
        }
        v18 = *((_QWORD *)SharedCacheMap + 75);
        v19 = *(_QWORD **)(v18 + 632);
        if ( *v19 == v18 + 624 )
        {
          *((_QWORD *)SharedCacheMap + 74) = v19;
          *((_QWORD *)SharedCacheMap + 73) = v18 + 624;
          *v19 = SharedCacheMap + 584;
          *(_QWORD *)(v18 + 632) = SharedCacheMap + 584;
          goto LABEL_16;
        }
      }
      goto LABEL_21;
    }
    v14 = (_QWORD *)v7[91];
    if ( (_QWORD *)*v14 != v7 + 90 )
    {
      goto LABEL_21;
    }
    v8 = CcEnablePerVolumeLazyWriter == 0;
    *v13 = v7 + 90;
    *((_QWORD *)SharedCacheMap + 16) = v14;
    *v14 = v13;
    v7[91] = v13;
    if ( !v8 )
    {
      v15 = *((_QWORD *)SharedCacheMap + 75);
      v16 = *(_QWORD **)(v15 + 696);
      if ( *v16 == v15 + 688 )
      {
        *((_QWORD *)SharedCacheMap + 74) = v16;
        *((_QWORD *)SharedCacheMap + 73) = v15 + 688;
        *v16 = SharedCacheMap + 584;
        *(_QWORD *)(v15 + 696) = SharedCacheMap + 584;
        goto LABEL_16;
      }
LABEL_21:
      __fastfail(3u);
    }
  }
LABEL_16:
  *((_QWORD *)SharedCacheMap + 31) = LogHandle;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
