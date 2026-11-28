/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001506C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x180015050 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qDDLD @ 0x1800153F0 (WPP_RECORDER_AND_TRACE_SF_qDDLD.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  KIRQL v3; // al
  __int64 v4; // rdi
  __int64 v5; // r14
  KIRQL v6; // r12
  signed __int32 v7; // ebp
  char v8; // si
  char v9; // cl
  PVOID v10; // rdx
  int v11; // r8d
  BOOL v12; // edx
  unsigned int v13; // edi
  unsigned int i; // edx
  unsigned int v15; // r8d
  unsigned int *v16; // rcx
  char v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ecx
  char v22; // [rsp+48h] [rbp-50h]
  signed __int32 v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+60h] [rbp-38h]

  v1 = (KSPIN_LOCK *)(a1 + 488);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  v4 = a1 + 472;
  v5 = *(_QWORD *)(a1 + 472);
  v6 = v3;
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 584), 0, 0);
  v8 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(PVOID *)(a1 + 272);
    if ( !v10 || (v11 = 1, v10 == MmBadPointer) )
      v11 = 0;
    v24 = v11;
    LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    v12 = v5 == v4;
    v23 = v7;
    LOBYTE(v12) = v9;
    WPP_RECORDER_AND_TRACE_SF_qDDLD(WPP_GLOBAL_Control->AttachedDevice, v12, v11, *(_QWORD *)(a1 + 672));
  }
  if ( v5 == v4 && (!*(_BYTE *)(a1 + 589) || v7) )
    v13 = 2001;
  else
    v13 = 2017;
  KeReleaseSpinLock(v1, v6);
  if ( v13 == 2001 )
  {
    v16 = *(unsigned int **)(a1 + 272);
    if ( v16 && v16 != MmBadPointer )
    {
      v15 = *v16;
      for ( i = 0; i < v15; ++i )
      {
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * i) + 290LL) == 1 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
            || (v17 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
          {
            v17 = 0;
          }
          if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            _mm_lfence();
            v18 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * i);
            WPP_RECORDER_AND_TRACE_SF_qdq(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v17,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(a1 + 672),
              4u,
              9u,
              0xFu,
              (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v18 + 96) + 32LL),
              *(_DWORD *)(v18 + 40),
              *(_QWORD *)(v18 + 80),
              v23,
              v24);
          }
          v13 = 2017;
          goto LABEL_31;
        }
      }
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(i) = v8;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        v15,
        *(_QWORD *)(a1 + 672),
        4,
        9,
        17,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)a1);
    }
    goto LABEL_47;
  }
LABEL_31:
  v19 = *(int *)(a1 + 360);
  v20 = *(_DWORD *)(a1 + 4 * v19 + 312);
  *(_DWORD *)(a1 + 1864) = v20;
  if ( !v20 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = v19;
      LOBYTE(v19) = v8;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v15,
        *(_QWORD *)(a1 + 672),
        2,
        9,
        16,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)a1,
        v22);
    }
    v13 = 2001;
LABEL_47:
    *(_DWORD *)(a1 + 1864) = 4;
  }
  return v13;
}
