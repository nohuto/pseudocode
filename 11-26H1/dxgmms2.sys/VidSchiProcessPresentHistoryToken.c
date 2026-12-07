/*
 * XREFs of ?VidSchiProcessPresentHistoryToken@@YAXPEAU_VIDSCH_GLOBAL@@PEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_DEVICE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@_N7@Z
 * Callers:
 *     VidSchiFlushPendingTokenList
 *     VidSchiSubmitPresentHistoryToken
 * Callees:
 *     ?DecrementNumberOfQueuedFlipPerSource@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?PropagatePresentHistoryToken@DXGPRESENTHISTORYTOKENQUEUE@@QEAAXPEAU_D3DKMT_PRESENTHISTORYTOKEN@@_N111111PEAX@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VidSchiSubmitIndependentFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@PEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3PEAI@Z
 *     _guard_dispatch_icall
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiPropagatePresentHistoryToken
 */

void __fastcall VidSchiProcessPresentHistoryToken(
        struct _VIDSCH_GLOBAL *a1,
        struct HwQueueStagingList *a2,
        struct _VIDSCH_CONTEXT *a3,
        struct VIDSCH_HW_QUEUE *a4,
        struct _VIDSCH_DEVICE *a5,
        struct VIDSCH_SUBMIT_DATA2 *a6,
        union _ULARGE_INTEGER a7,
        bool a8,
        bool a9)
{
  __int64 v11; // rax
  __int64 v12; // rbp
  struct _D3DKMT_PRESENTHISTORYTOKEN *v13; // r15
  _SLIST_HEADER *v14; // r13
  bool v15; // bl
  unsigned int i; // ebx
  __int64 v17; // rbp
  __int64 v18; // rcx
  void *v19; // rcx
  struct _VIDSCH_DEVICE *v20; // r15
  unsigned int v21; // r8d
  __int64 v22; // r13
  char v23; // cl
  bool v24; // zf
  int v25; // eax
  char v26; // dl
  __int64 v27; // rax
  __int64 v28; // rbp
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  char v34; // cl
  char v35; // dl
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rbx
  void *v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  void (__fastcall *v43)(_QWORD); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF

  if ( (*(_DWORD *)a6 & 0x1000000) == 0 )
  {
    WdLogSingleEntry4(
      8LL,
      *((_QWORD *)a6 + 13),
      *((unsigned int *)a6 + 28),
      *(_QWORD *)((char *)a6 + 156),
      *((_QWORD *)a6 + 21));
    v11 = *((_QWORD *)a6 + 70);
    v12 = *((_QWORD *)a6 + 3);
    v13 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)*((_QWORD *)a6 + 13);
    v14 = (_SLIST_HEADER *)*((_QWORD *)a6 + 12);
    WdLogGlobalForLineNumber = 13355;
    if ( v11
      && (v15 = (*((_DWORD *)a6 + 1) & 0x20) != 0,
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, bool))DxgCoreInterface[76])(
            v11,
            *((unsigned int *)a6 + 142),
            *((_QWORD *)a6 + 72),
            *((_QWORD *)a6 + 73),
            *((_QWORD *)a6 + 74),
            v15),
          !v15) )
    {
      if ( (*((_DWORD *)a6 + 1) & 0x10) != 0 )
      {
        ExpInterlockedPushEntrySList(v14 + 3, (PSLIST_ENTRY)(&v13[-1].Token.SurfaceComplete + 131));
      }
    }
    else
    {
      if ( v12 )
      {
        v38 = *((_QWORD *)a6 + 101);
        if ( v38 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 16), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v38 + 12));
          v39 = *(void **)(v12 + 8);
          if ( v39 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v39);
          }
          *(_QWORD *)(v12 + 8) = v38;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      for ( i = 0; i < *((_DWORD *)a1 + 40); ++i )
      {
        v17 = 8 * i * (*((_DWORD *)a6 + 152) + 28);
        v18 = *(_QWORD *)((char *)a6 + v17 + 808);
        if ( v18 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
          {
            if ( *(_QWORD *)v18 )
            {
              ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v18, (PVOID)v18);
            }
            else
            {
              ExFreePoolWithTag((PVOID)v18, 0);
            }
          }
          *(_QWORD *)((char *)a6 + v17 + 808) = 0LL;
        }
      }
      v19 = (void *)*((_QWORD *)a6 + 4);
      if ( v19 )
      {
        CRefCountedBuffer::RefCountedBufferRelease(v19);
        *((_QWORD *)a6 + 4) = 0LL;
      }
      DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(
        &v14->Alignment,
        v13,
        0LL,
        0,
        0,
        a9,
        *((_BYTE *)a6 + 4) & 1);
    }
    return;
  }
  v20 = a5;
  v21 = *((_DWORD *)a6 + 150) & 0x3FF;
  v22 = *((unsigned int *)a6 + 29);
  v23 = -1;
  v24 = !_BitScanForward((unsigned int *)&v25, v21);
  v26 = 0;
  if ( !v24 )
  {
    v23 = v25;
  }
  if ( v23 != -1 )
  {
    v26 = v23;
  }
  if ( !a5 )
  {
    v27 = *(_QWORD *)((char *)a6 + (unsigned int)(8 * *((_DWORD *)a6 + 151) * (*((_DWORD *)a6 + 152) + 28)) + 656);
    if ( v27 )
    {
      v20 = *(struct _VIDSCH_DEVICE **)(*(_QWORD *)(v27 + 8) + 32LL);
    }
    else
    {
      v20 = 0LL;
    }
  }
  v28 = *((_QWORD *)a1 + v22 + 431);
  if ( (_DWORD)v22 == -1 )
  {
    goto LABEL_46;
  }
  v29 = 304LL * (unsigned int)v26;
  v30 = *(int *)(v29 + v28 + 188);
  if ( (int)v30 <= -1 || (v31 = *((_QWORD *)a1 + 447) + 160 * v30) == 0 )
  {
LABEL_29:
    if ( (*((_DWORD *)a6 + 1) & 1) != 0 )
    {
      WdLogSingleEntry3(8LL, *((_QWORD *)a6 + 13), *((unsigned int *)a6 + 28), *((_DWORD *)a6 + 1) & 1);
      WdLogGlobalForLineNumber = 2060;
    }
    else
    {
      v24 = !_BitScanForward((unsigned int *)&v33, v21);
      v34 = 0;
      v35 = -1;
      if ( !v24 )
      {
        v35 = v33;
      }
      if ( v35 != -1 )
      {
        v34 = v35;
      }
      v36 = *(int *)(304LL * (unsigned int)v34 + v28 + 188);
      if ( (int)v36 > -1 )
      {
        v37 = *((_QWORD *)a1 + 447) + 160 * v36;
        if ( v37 )
        {
          if ( *(_DWORD *)v37 == *((_DWORD *)a6 + 39)
            && *(_DWORD *)(v37 + 4) == *((_DWORD *)a6 + 40)
            && *(_QWORD *)(v37 + 8) == *((_QWORD *)a6 + 21)
            && *(_QWORD *)(v37 + 88) == *((_QWORD *)a6 + 22) )
          {
            VidSchiSubmitIndependentFlip(a2, a3, a4, a6, a7, v20);
            return;
          }
          WdLogSingleEntry5(
            8LL,
            *((_QWORD *)a6 + 13),
            *((unsigned int *)a6 + 28),
            *(_QWORD *)((char *)a6 + 156),
            *((_QWORD *)a6 + 21),
            *((_QWORD *)a6 + 22));
          WdLogGlobalForLineNumber = 2089;
        }
      }
    }
    goto LABEL_46;
  }
  v32 = *(_DWORD *)(v31 + 112);
  if ( v32 == 1 )
  {
    if ( !*(_BYTE *)(v31 + 98) || *(_DWORD *)(v29 + v28 + 192) || !*(_BYTE *)(v31 + 96) || *(_DWORD *)(v29 + v28 + 196) )
    {
      goto LABEL_46;
    }
    goto LABEL_29;
  }
  if ( v32 == 2 )
  {
    goto LABEL_29;
  }
LABEL_46:
  if ( *(_DWORD *)(v28 + 44488) != -1 )
  {
    v43 = (void (__fastcall *)(_QWORD))*((_QWORD *)a1 + 415);
    if ( v43 )
    {
      v43(*((_QWORD *)a1 + 421));
    }
  }
  v40 = *(_QWORD *)((char *)a6 + 156);
  v41 = *((_QWORD *)a6 + 13);
  v42 = *((unsigned int *)a6 + 28);
  if ( a8 )
  {
    WdLogSingleEntry5(8LL, v41, v42, 0LL, v40, *((_QWORD *)a6 + 21));
    WdLogGlobalForLineNumber = 13436;
  }
  else
  {
    WdLogSingleEntry5(8LL, v41, v42, v40, *((_QWORD *)a6 + 21), *((_DWORD *)a6 + 1) & 1);
    WdLogGlobalForLineNumber = 13447;
  }
  VidSchiPropagatePresentHistoryToken(
    (__int64)a1,
    *((_SLIST_HEADER **)a6 + 12),
    *((struct _D3DKMT_PRESENTHISTORYTOKEN **)a6 + 13),
    0,
    0,
    a8,
    a9,
    *((_QWORD *)a6 + 3),
    (__int64)a6 + 600,
    (__int64)a6,
    0LL,
    0);
  VidSchiUnreferencePrimaryAllocations(
    a2,
    a1,
    v22,
    (struct VIDSCH_SUBMIT_DATA2 *)((char *)a6 + 600),
    *((_DWORD *)a6 + 34),
    *((_DWORD *)a6 + 34),
    0,
    0,
    (unsigned int *)a6 + 154);
  _InterlockedAdd((volatile signed __int32 *)a1 + 200, 0xFFFFFFFF);
  DecrementNumberOfQueuedFlipPerSource(a1, v22);
  _InterlockedAdd((volatile signed __int32 *)v20 + 459, 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)v20 + v22 + 443, 0xFFFFFFFF);
  VidSchiCheckPendingDeviceCommand(v20);
}
