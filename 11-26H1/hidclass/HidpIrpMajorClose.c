/*
 * XREFs of HidpIrpMajorClose @ 0x180007090
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     GetFdoExtension @ 0x1800018B0 (GetFdoExtension.c)
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000C098 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpDestroyFileExtension @ 0x18000E210 (HidpDestroyFileExtension.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A0F4 (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001E9C4 (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll @ 0x180020C98 (WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll.c)
 *     HidpCleanUpFdo @ 0x18003F398 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  unsigned int v3; // r15d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 FdoExtension; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 HidclassCollection; // rbp
  KIRQL v12; // cl
  char v13; // bl
  __int64 v14; // r8
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // edx
  KIRQL v20; // cl
  int v21; // edx
  char v22; // bl
  int v23; // r8d
  char v24; // bl
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // r8d
  char v28; // bl
  int v29; // edx
  int v30; // [rsp+20h] [rbp-A8h]
  int v31; // [rsp+28h] [rbp-A0h]
  int updated; // [rsp+D0h] [rbp+8h]

  v3 = 0;
  FdoExtension = GetFdoExtension(a1);
  if ( *(_BYTE *)(v5 + 24) )
  {
    v8 = *(_QWORD *)(v4 + 184);
    v9 = v5 + 32;
    *(_QWORD *)(v4 + 56) = 0LL;
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 24LL);
    if ( v10 )
    {
      HidclassCollection = GetHidclassCollection(FdoExtension, *(unsigned int *)(v5 + 40));
      updated = HidpFdoUpdateOpenCounts(FdoExtension, HidclassCollection, v9, v10, 0, 0);
      if ( HidclassCollection )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 40));
        *(_QWORD *)(v10 + 136) = 0LL;
        v13 = 1;
        if ( (*(_DWORD *)(v10 + 108) & 1) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 140), 0xFFFFFFFF);
          _InterlockedAdd((volatile signed __int32 *)(HidclassCollection + 356), 0xFFFFFFFF);
        }
        if ( (*(_DWORD *)(v10 + 108) & 2) != 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 144), 0xFFFFFFFF);
        if ( (*(_BYTE *)(v10 + 112) & 1) == 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 148), 0xFFFFFFFF);
        if ( (*(_BYTE *)(v10 + 112) & 2) == 0 )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 152), 0xFFFFFFFF);
        if ( !*(_WORD *)(v10 + 112) )
          _InterlockedAdd((volatile signed __int32 *)(v9 + 156), 0xFFFFFFFF);
        v14 = *(_QWORD *)(v10 + 56);
        if ( *(_QWORD *)(v14 + 8) != v10 + 56 || (v15 = *(_QWORD **)(v10 + 64), *v15 != v10 + 56) )
          __fastfail(3u);
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 40), v12);
        if ( *(_BYTE *)(v10 + 118) )
        {
          v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 344));
          while ( 1 )
          {
            v21 = *(_DWORD *)(v10 + 120);
            if ( !v21 )
              break;
            *(_DWORD *)(v10 + 120) = v21 - 1;
            --*(_DWORD *)(HidclassCollection + 336);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 344), v20);
        }
        HidpDestroyFileExtension(HidclassCollection, v10);
        v18 = 0;
        if ( !updated )
        {
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v16,
            0LL,
            *(unsigned __int16 *)(FdoExtension + 110) | (*(unsigned __int16 *)(FdoExtension + 108) << 16),
            "FDO OpenCount == 0 after PDO IRP_MJ_CLOSE");
          HidpCleanUpFdo(FdoExtension);
          v18 = 0;
        }
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
        {
          v13 = 0;
        }
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = v13;
          LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqqLLlll(
            WPP_GLOBAL_Control->AttachedDevice,
            v18,
            v17,
            *(_QWORD *)(FdoExtension + 672),
            v30,
            v31);
        }
      }
      else
      {
        v27 = -1073741667;
        v3 = -1073741667;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
          || (v28 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          v28 = 0;
        }
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *(_DWORD *)(v9 + 8);
          LOBYTE(v27) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          LOBYTE(v29) = v28;
          WPP_RECORDER_AND_TRACE_SF_qdqLd(
            WPP_GLOBAL_Control->AttachedDevice,
            v29,
            v27,
            *(_QWORD *)(FdoExtension + 672),
            2,
            4,
            22,
            (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
            *(_DWORD *)(v9 + 8),
            *(_QWORD *)(v9 + 48),
            *(_DWORD *)(v9 + 8),
            157);
        }
      }
    }
    else
    {
      v23 = -1073741667;
      v3 = -1073741667;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
        || (v24 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
      {
        v24 = 0;
      }
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_QWORD *)(v5 + 96);
        LOBYTE(v23) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v26 = *(_QWORD *)(v25 + 32);
        LOBYTE(v25) = v24;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v25,
          v23,
          *(_QWORD *)(FdoExtension + 672),
          2,
          4,
          21,
          (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
          v26,
          *(_DWORD *)(v5 + 40),
          *(_QWORD *)(v5 + 80),
          157);
      }
    }
  }
  else
  {
    v3 = -1073741823;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || (v22 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      v22 = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = v22;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        v6,
        *(_QWORD *)(FdoExtension + 672),
        2,
        4,
        20,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)FdoExtension,
        1);
    }
    TraceLoggingIrpCloseFailed(FdoExtension, v4, v6);
  }
  a2->IoStatus.Status = v3;
  IofCompleteRequest(a2, 0);
  return v3;
}
