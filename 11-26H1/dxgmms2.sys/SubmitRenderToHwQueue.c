/*
 * XREFs of ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callers:
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callees:
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     ?VidSchiCalibrateHwClock@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiSimulateProgressFenceCompletion@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pxpqq_EtwWriteTransfer
 *     memset
 *     VidSchiMarkDeviceAsError
 */

void __fastcall SubmitRenderToHwQueue(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_QUEUE_PACKET *a2,
        struct VIDSCH_HW_QUEUE **a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  __int64 v4; // r12
  LARGE_INTEGER v7; // r15
  __int64 QuadPart; // r13
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // r15
  ULONG v15; // eax
  KIRQL v16; // bl
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v18; // rdx
  LONG v19; // esi
  __int64 v20; // r8
  _KLOCK_QUEUE_HANDLE *v21; // r12
  LARGE_INTEGER v22; // rdi
  LARGE_INTEGER *v23; // rbx
  LARGE_INTEGER v24; // rcx
  LARGE_INTEGER *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned int v29; // esi
  unsigned int v30; // edx
  _QWORD *v31; // r8
  unsigned int v32; // [rsp+38h] [rbp-C8h]
  ULONG v33; // [rsp+40h] [rbp-C0h]
  __int128 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h]
  __int128 v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+80h] [rbp-80h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER v40; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER *v41; // [rsp+A0h] [rbp-60h]
  _DWORD v42[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  _BYTE v45[128]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *((_QWORD *)a2 + 12);
  LockHandle = a4;
  v41 = *(LARGE_INTEGER **)(v4 + 40);
  v7 = v41[2];
  QuadPart = v41[1].QuadPart;
  v40 = v7;
  v9 = *(_QWORD *)(v7.QuadPart + 24);
  v10 = *(_QWORD *)(QuadPart + 48);
  ++*(_DWORD *)(v4 + 152);
  *((_DWORD *)a2 + 20) |= 0x40u;
  if ( *(_QWORD *)(v4 + 104) && *((_DWORD *)a2 + 196) == 1 )
  {
    VidSchiSignalSyncObjectsFromCpu(
      a1,
      1u,
      (struct _VIDSCH_SYNC_OBJECT **)(v4 + 104),
      0,
      (unsigned __int64 *)a2 + 103,
      a3);
  }
  if ( (*(_BYTE *)(v9 + 3284) & 1) != 0
    || *(_DWORD *)(v9 + 3260)
    || *(_BYTE *)(QuadPart + 212)
    || _InterlockedCompareExchange((volatile signed __int32 *)(QuadPart + 208), 0, 0)
    || *(_BYTE *)(v4 + 146) )
  {
    VidSchiSimulateProgressFenceCompletion(a1, a2, (struct VIDSCH_HW_QUEUE *)v4);
    VidSchiCompleteHwQueuePacket((struct HwQueueStagingList ***)a1, a2, 0);
  }
  else
  {
    *((_QWORD *)a2 + 7) = SharedUserData.TickCountQuad;
    v11 = *((_DWORD *)a2 + 12);
    *((_DWORD *)a2 + 13) = 9;
    if ( !v11 || v11 == 8 )
    {
      ++*(_QWORD *)(v10 + 2840);
    }
    if ( (*((_DWORD *)a2 + 18) & 0x4000) != 0 && (*(_DWORD *)(QuadPart + 56) & 2) != 0 )
    {
      *((_DWORD *)a2 + 20) |= 0x80u;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 876));
      if ( *(_BYTE *)(v9 + 67) )
      {
        v28 = *((_DWORD *)a2 + 42);
        if ( v28 < *(_DWORD *)(v9 + 48) )
        {
          VidSchiSetInterruptTargetPresentId((struct _VIDSCH_GLOBAL *)v9, v28, 0, 0LL, 0, 0);
        }
      }
    }
    if ( (*((_DWORD *)a2 + 16) & 0x80u) != 0 )
    {
      v29 = *((_DWORD *)a2 + 120);
      memset(v45, 0, sizeof(v45));
      v30 = 0;
      if ( v29 )
      {
        v31 = v45;
        do
        {
          if ( v30 >= 0x10 )
          {
            break;
          }
          ++v30;
          *v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)v31 + a2 - (struct _VIDSCH_QUEUE_PACKET *)v45 + 488) + 96LL)
                           + 48LL);
          ++v31;
        }
        while ( v30 < v29 );
      }
      v42[0] = v29;
      v42[1] = 0;
      v43 = v45;
      v44 = *(_QWORD *)(*(_QWORD *)(QuadPart + 48) + 8LL);
      DXGADAPTER::ValidateMockDriverState(*(_QWORD *)(v9 + 16), 1LL, (__int64)v42);
    }
    VidSchiCalibrateHwClock((struct _VIDSCH_NODE *)v7.QuadPart);
    v12 = *((_QWORD *)a2 + 37);
    *((_QWORD *)&v37 + 1) = 0LL;
    *(_QWORD *)&v35 = *(_QWORD *)(v4 + 112);
    *((_QWORD *)&v35 + 1) = *((_QWORD *)a2 + 97);
    v38 = *(_OWORD *)((char *)a2 + 792);
    *(_QWORD *)&v36 = *((_QWORD *)a2 + 40);
    DWORD2(v36) = *((_DWORD *)a2 + 83);
    if ( v12 )
    {
      HIDWORD(v36) = *(_DWORD *)(v12 + 8);
      v13 = v12 + 16;
    }
    else
    {
      v27 = *((_QWORD *)a2 + 36);
      if ( v27 )
      {
        HIDWORD(v36) = *((_DWORD *)a2 + 89);
        v13 = *(_QWORD *)(v27 + 120);
      }
      else
      {
        HIDWORD(v36) = 0;
        v13 = 0LL;
      }
    }
    *(_QWORD *)&v37 = v13;
    DWORD2(v37) = DWORD2(v37) & 0xFFFFFFF9 | ((*((_DWORD *)a2 + 18) & 0x80 | (*((_DWORD *)a2 + 18) >> 10) & 0x40u) >> 5);
    if ( g_BreakOnPrivateDataErrors && !*((_QWORD *)a2 + 37) && *((_DWORD *)a2 + 90) )
    {
      __debugbreak();
    }
    v14 = (void *)*((_QWORD *)a2 + 37);
    v15 = *((_DWORD *)a2 + 196);
    *((_QWORD *)a2 + 37) = 0LL;
    v16 = 0;
    v33 = v15;
    if ( a4 )
    {
      KeReleaseInStackQueuedSpinLock(a4);
      v16 = KfRaiseIrql(2u);
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int128 *))DxgCoreInterface[57])(*(_QWORD *)(v9 + 8), &v35);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      v26 = *(_QWORD *)(v4 + 48);
      if ( !v26 )
      {
        v26 = v4;
      }
      v32 = *(_DWORD *)(QuadPart + 1840);
      McTemplateK0pxpqq_EtwWriteTransfer(v32, v18, v20, v26, *((_QWORD *)&v35 + 1), (_QWORD)v36, v19, v32);
    }
    v21 = LockHandle;
    if ( LockHandle )
    {
      KeLowerIrql(v16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 2016), v21);
    }
    if ( v14 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v14);
    }
    v22 = v40;
    v23 = (LARGE_INTEGER *)(*(_QWORD *)(v40.QuadPart + 184) + 112LL * *(unsigned int *)(v40.QuadPart + 196));
    memset(v23, 0, 0x70uLL);
    *(_DWORD *)(v22.QuadPart + 196) = (*(_DWORD *)(v22.QuadPart + 196) + 1) & (*(_DWORD *)(v22.QuadPart + 192) - 1);
    if ( !PerformanceCounter.QuadPart )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    v23[1] = PerformanceCounter;
    v23->LowPart = 8;
    v24 = *(LARGE_INTEGER *)((char *)&v35 + 8);
    v23[11].LowPart = v33;
    v25 = v41;
    v23[10] = v24;
    *(_OWORD *)&v23[2].LowPart = v35;
    *(_OWORD *)&v23[4].LowPart = v36;
    *(_OWORD *)&v23[6].LowPart = v37;
    *(_OWORD *)&v23[8].LowPart = v38;
    v23[11].HighPart = v19;
    v25[28] = PerformanceCounter;
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741822 )
    {
      VidSchiMarkDeviceAsError(a1, QuadPart, 19LL, 0LL);
    }
  }
}
