/*
 * XREFs of ?VidSchiCheckHeadTimeout@@YAHPEAU_VIDSCH_GLOBAL@@IPEAHPEAIPEA_KPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     VidSchiCheckFlipQueueTimeout
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 *     McTemplateK0pqqx_EtwWriteTransfer
 */

__int64 __fastcall VidSchiCheckHeadTimeout(
        _KEVENT *a1,
        unsigned int a2,
        int *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        union _ULARGE_INTEGER *a6)
{
  __int64 v7; // rax
  __int64 v8; // r14
  LONG *v9; // rbx
  unsigned int v10; // esi
  unsigned int *v11; // r13
  __int64 v12; // r8
  int i; // r15d
  __int64 v14; // rcx
  union _ULARGE_INTEGER **v15; // rcx
  union _ULARGE_INTEGER *v16; // r12
  ULONG64 QuadPart; // rbx
  union _ULARGE_INTEGER *v18; // r13
  ULONG HighPart; // eax
  ULONG64 v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  bool v24; // zf
  unsigned int v25; // esi
  int *v26; // r14
  ULONG LowPart; // eax
  _DWORD *v28; // rcx
  unsigned int v29; // r9d
  char v30; // cl
  int v31; // eax
  char j; // r10
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 *v36; // rcx
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rsi
  __int64 v39; // rax
  union _ULARGE_INTEGER v40; // rdx
  int v41; // eax
  bool *v42; // [rsp+20h] [rbp-79h]
  __int64 v43; // [rsp+28h] [rbp-71h]
  __int64 v44; // [rsp+40h] [rbp-59h]
  LONG *v45; // [rsp+48h] [rbp-51h]
  _KEVENT *v46; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v47[2]; // [rsp+58h] [rbp-41h] BYREF
  char v48; // [rsp+68h] [rbp-31h]
  int v49; // [rsp+6Ch] [rbp-2Dh]
  _KEVENT *v50; // [rsp+70h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int16 v52; // [rsp+90h] [rbp-9h]
  unsigned __int64 v53; // [rsp+F0h] [rbp+57h] BYREF
  unsigned int v54; // [rsp+F8h] [rbp+5Fh]
  int *v55; // [rsp+100h] [rbp+67h]
  unsigned int *v56; // [rsp+108h] [rbp+6Fh]

  v56 = a4;
  v55 = a3;
  v54 = a2;
  v7 = a2 + 431LL;
  v8 = *((_QWORD *)&a1->Header.Lock + v7);
  v9 = &a1->Header.Lock + 2 * v7;
  v44 = v8;
  v10 = 0;
  v45 = v9;
  v11 = a4;
  v50 = a1 + 84;
  v52 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&a1[84], &LockHandle);
  LOBYTE(v52) = 1;
  v46 = a1;
  v47[1] = v47;
  v47[0] = v47;
  v48 = 0;
  v49 = 2;
  if ( *(int *)(v8 + 4) >= 4 || BYTE4(a1[6].Header.WaitListHead.Blink) )
  {
    for ( i = -1; ; ++i )
    {
      if ( i == LODWORD(a1[6].Header.WaitListHead.Blink) )
      {
LABEL_17:
        HwQueueStagingList::~HwQueueStagingList(&v46);
        if ( (_BYTE)v52 )
        {
          if ( HIBYTE(v52) )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          else
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
        }
        return v10;
      }
      v14 = *(_QWORD *)v9;
      v15 = (union _ULARGE_INTEGER **)(i == -1 ? v14 + 32 : v14 + 8LL * i + 40);
      v16 = *v15;
      if ( *v15 )
      {
        break;
      }
LABEL_8:
      v11 = v56;
    }
    if ( (v16->LowPart & 1) != 0 )
    {
      if ( a6 )
      {
        *a6 = v16[3];
      }
      v36 = a5;
      *v55 = i;
      *v36 = v16[4].QuadPart;
      *v11 = v16[5].LowPart;
      HwQueueStagingList::~HwQueueStagingList(&v46);
      AcquireSpinLock::Release((AcquireSpinLock *)&v50);
      return 1LL;
    }
    if ( BYTE3(a1[2].Header.WaitListHead.Blink) )
    {
      QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
      v16[1].QuadPart = QuadPart;
    }
    else
    {
      QuadPart = SharedUserData.TickCountQuad;
      v16[1] = (union _ULARGE_INTEGER)SharedUserData.TickCountQuad;
    }
    if ( !*(_DWORD *)(v8 + 3236) )
    {
      goto LABEL_15;
    }
    v18 = &v16[175 * v16[8].HighPart + 15];
    HighPart = v18[131].HighPart;
    if ( HighPart != 15 && HighPart != 5 )
    {
      goto LABEL_15;
    }
    v21 = v18[166].QuadPart;
    if ( v21 <= v18[138].QuadPart )
    {
      v21 = v18[138].QuadPart;
    }
    if ( QuadPart <= v21 )
    {
LABEL_16:
      v9 = v45;
      goto LABEL_8;
    }
    v22 = QuadPart - v21;
    if ( BYTE3(a1[2].Header.WaitListHead.Blink) )
    {
      v35 = *(_QWORD *)&a1[121].Header.Lock;
      v53 = 0LL;
      if ( is_mul_ok(v22, 0x989680uLL) )
      {
        v23 = v22 * (unsigned __int128)0x989680uLL / v35;
      }
      else
      {
        v12 = v22 / v35;
        v23 = 10000000 * (v22 / v35) + 10000000 * (v22 % v35) / v35;
      }
    }
    else
    {
      v23 = v22 * KeQueryTimeIncrement();
    }
    if ( v23 <= 10000000 * (unsigned __int64)g_TdrConfig[1]
      || (v24 = BYTE3(a1[2].Header.WaitListHead.Blink) == 0, v25 = v54, LOBYTE(v53) = 0, !v24)
      && (BYTE4(a1[136].Header.WaitListHead.Blink) & 8) == 0
      && (VidSchiObserveHwFlipQueueUpdates(
            (struct HwQueueStagingList *)&v46,
            (struct _VIDSCH_GLOBAL *)a1,
            v54,
            0LL,
            (bool *)&v53),
          (_BYTE)v53) )
    {
LABEL_15:
      v10 = v16->LowPart & 1;
      if ( v10 )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    if ( (HIDWORD(a1->Header.WaitListHead.Blink[27].Blink) & 0x200) == 0 )
    {
LABEL_30:
      v16->LowPart |= 1u;
      v26 = v55;
      v16[2].QuadPart = v22;
      v16[3] = v18[138];
      LowPart = v18[144].LowPart;
      v28 = (_DWORD *)v18[149].QuadPart;
      *v26 = i;
      if ( (LowPart & 0x10) != 0 )
      {
        v29 = ((unsigned __int16)*v28 | (unsigned __int16)(*v28 >> 10)) & 0x3FF;
      }
      else
      {
        v29 = (1 << LODWORD(a1[6].Header.WaitListHead.Blink)) - 1;
      }
      v8 = v44;
      v30 = -1;
      v24 = !_BitScanForward((unsigned int *)&v31, v29);
      v16[4].QuadPart = 0LL;
      if ( !v24 )
      {
        v30 = v31;
      }
      v16[5].LowPart = 0;
      for ( j = 0; ; ++j )
      {
        LODWORD(v53) = 0;
        if ( !v29 )
        {
          break;
        }
        v12 = v18[149].QuadPart;
        v39 = j * ((8 * *(_DWORD *)(v12 + 8) + 231) & 0xFFFFFFF8);
        v40 = *(union _ULARGE_INTEGER *)(v39 + v12 + 32);
        if ( v40.QuadPart )
        {
          v16[4] = v40;
          v16[5].LowPart = *(_DWORD *)(v39 + v12 + 24);
          break;
        }
        v41 = 1 << v30;
        v30 = -1;
        v29 &= ~v41;
        v24 = !_BitScanForward((unsigned int *)&v41, v29);
        if ( !v24 )
        {
          v30 = v41;
        }
      }
      v24 = (byte_14008C2C4 & 0x20) == 0;
      v33 = v16[4].QuadPart;
      v34 = v16[5].LowPart;
      *a5 = v33;
      *v56 = v34;
      if ( !v24 )
      {
        LODWORD(v43) = v34;
        LODWORD(v42) = v25;
        McTemplateK0pqqx_EtwWriteTransfer(v33, v34, v12, a1->Header.WaitListHead.Blink, v42, v43, v33);
      }
      if ( a6 )
      {
        *a6 = v16[3];
      }
      goto LABEL_15;
    }
    v37 = __rdtsc();
    v38 = __readmsr(0x400000F6u);
    v53 = 10 * (v37 - v38) / *((unsigned int *)KeGetCurrentPrcb() + 17);
    WdLogSingleEntry3(8LL, v38, v37, v53);
    WdLogGlobalForLineNumber = 4747;
    if ( v38 <= v37 && v53 > 10000000 * (unsigned __int64)g_TdrConfig[1] )
    {
      if ( ++v16[5].HighPart >= 2 )
      {
        v25 = v54;
        goto LABEL_30;
      }
      WdLogSingleEntry4(3LL, v16[5].HighPart, 2LL, v18[138].QuadPart, SharedUserData.TickCountQuad);
      v18[138] = (union _ULARGE_INTEGER)SharedUserData.TickCountQuad;
      v16[6].QuadPart = (ULONGLONG)v18;
      WdLogGlobalForLineNumber = 5502;
    }
    v8 = v44;
    goto LABEL_15;
  }
  HwQueueStagingList::~HwQueueStagingList(&v46);
  if ( (_BYTE)v52 )
  {
    if ( HIBYTE(v52) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return 0LL;
}
