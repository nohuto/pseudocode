/*
 * XREFs of ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 * Callers:
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Boost@TrackedWorkloadMonitor@@QEAAXPEAVRollingStats@@@Z
 *     ?EndTrackedWorkload@DXGTRACKEDWORKLOAD@@IEAAJXZ
 *     ?Update@MonitoredFenceHelper@@QEAAJPEAVDXGDEVICE@@_K1@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::UpdateTrackedWorkload(
        DXGTRACKEDWORKLOAD *this,
        struct DXGDEVICE *a2,
        const struct _D3DKMT_UPDATETRACKEDWORKLOAD *a3,
        unsigned __int64 a4)
{
  unsigned int v7; // ecx
  unsigned int VBlankOffsetHundredsNS; // edx
  unsigned int AbsoluteQPC_high; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // r8d
  __int64 v15; // rdi
  UINT64 FenceSubmissionValue; // r9
  UINT BeginTrackedWorkloadIndex; // r11d
  __int64 v18; // rdx
  char v19; // al
  unsigned int v20; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  int v22; // ecx
  __int64 v23; // rcx
  const wchar_t *v24; // r9
  UINT v25; // edi
  __int64 v26; // rbx
  __int64 v28; // [rsp+20h] [rbp-88h]
  UINT64 v29; // [rsp+28h] [rbp-80h]
  _BYTE v30[88]; // [rsp+50h] [rbp-58h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v30, (struct _KTHREAD **)this + 5);
  v7 = *((_DWORD *)this + 28);
  VBlankOffsetHundredsNS = a3->FinishDeadline.VBlankOffsetHundredsNS;
  if ( VBlankOffsetHundredsNS >= v7
    || (AbsoluteQPC_high = HIDWORD(a3->FinishDeadline.AbsoluteQPC), AbsoluteQPC_high >= v7)
    || VBlankOffsetHundredsNS == AbsoluteQPC_high )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1836;
    v24 = L"Invalid index, returning 0x%I64x";
    goto LABEL_29;
  }
  v10 = *((_DWORD *)this + 26);
  v11 = 0;
  *((_QWORD *)this + 39) = a3->GPUCalibrationTimestamp;
  while ( 1 )
  {
    if ( v11 >= v10 )
    {
      v20 = -2147483622;
      WdLogSingleEntry2(2LL, (__int64)this, -2147483622LL);
      WdLogGlobalForLineNumber = 1845;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"TrackedWorkload 0x%I64x: Unable to find available entry, returning 0x%I64x",
        (__int64)this,
        -2147483622LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_30;
    }
    v12 = 136LL * v11;
    v13 = *((_QWORD *)this + 4);
    if ( !*(_BYTE *)(v13 + v12 + 32) )
    {
      break;
    }
    ++v11;
  }
  *(_BYTE *)(v13 + v12 + 32) = 1;
  v14 = 0;
  v15 = *((_QWORD *)this + 4);
  FenceSubmissionValue = a3->FenceSubmissionValue;
  BeginTrackedWorkloadIndex = a3->BeginTrackedWorkloadIndex;
  while ( 1 )
  {
    if ( v14 >= *((_DWORD *)this + 27) )
    {
      v25 = a3->BeginTrackedWorkloadIndex;
      v26 = BeginTrackedWorkloadIndex != 0 ? -1073741811LL : -2147483622LL;
      WdLogSingleEntry3(2LL, (__int64)this, a3->FenceSubmissionValue, v26);
      v29 = a3->FenceSubmissionValue;
      WdLogGlobalForLineNumber = 1852;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"TrackedWorkload 0x%I64x: Unable to find entry for pairID %d, returning 0x%I64x",
        (__int64)this,
        v29,
        v26,
        0LL,
        0LL);
      v20 = v25 != 0 ? -1073741811 : -2147483622;
      goto LABEL_30;
    }
    v18 = *((_QWORD *)this + 3) + 24LL * v14;
    v19 = *(_BYTE *)v18;
    if ( !BeginTrackedWorkloadIndex )
    {
      break;
    }
    if ( v19 && *(_QWORD *)(v18 + 8) == FenceSubmissionValue )
    {
      *(_QWORD *)(v12 + v15 + 128) = v18;
      goto LABEL_17;
    }
LABEL_15:
    ++v14;
  }
  if ( v19 )
  {
    goto LABEL_15;
  }
  *(_QWORD *)(v12 + v15 + 128) = v18;
  *(_BYTE *)v18 = 1;
  *(_QWORD *)(*(_QWORD *)(v12 + v15 + 128) + 8LL) = FenceSubmissionValue;
  *(_QWORD *)(*(_QWORD *)(v12 + v15 + 128) + 16LL) = 0LL;
LABEL_17:
  *(_BYTE *)(v12 + v15 + 120) = 1;
  v20 = 0;
  *(_DWORD *)(v12 + v15) = a3->FinishDeadline.VBlankOffsetHundredsNS;
  *(_DWORD *)(v12 + v15 + 8) = HIDWORD(a3->FinishDeadline.AbsoluteQPC);
  *(_BYTE *)(v12 + v15 + 4) = a3->BeginTrackedWorkloadIndex != 0;
  *(_BYTE *)(v12 + v15 + 12) = a3->EndTrackedWorkloadIndex != 0;
  *(_QWORD *)(v12 + v15 + 16) = a3->FenceCompletedValue;
  *(_QWORD *)(v12 + v15 + 40) = *(_QWORD *)&a3[1].hDevice;
  *(_QWORD *)(v12 + v15 + 48) = a3->CPUCalibrationTimestamp;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)(v12 + v15 + 112) = PerformanceCounter;
  if ( *(_BYTE *)(v12 + v15 + 12) )
  {
    goto LABEL_30;
  }
  v22 = *((_DWORD *)this + 286);
  if ( !v22 )
  {
    v23 = *(_QWORD *)&a3->FinishDeadline.Type;
    *(_QWORD *)(v12 + v15 + 24) = v23;
    if ( v23 - PerformanceCounter.QuadPart < 0 )
    {
      TrackedWorkloadMonitor::Boost(
        (DXGTRACKEDWORKLOAD *)((char *)this + 328),
        (DXGTRACKEDWORKLOAD *)((char *)this + 232));
    }
    goto LABEL_21;
  }
  if ( v22 != 1 )
  {
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, *((int *)this + 286), -1073741811LL);
    v28 = *((int *)this + 286);
    WdLogGlobalForLineNumber = 1894;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unknown deadline type %d, returning 0x%I64x",
      v28,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
  *(_BYTE *)(v12 + v15 + 104) = 1;
  *(_QWORD *)(v12 + v15 + 24) = 0LL;
  if ( (int)MonitoredFenceHelper::Update(
              (MonitoredFenceHelper *)(v12 + v15 + 56),
              *((struct ADAPTER_RENDER ***)this + 2),
              *(_QWORD *)&a3->FinishDeadline.Type,
              a4) >= 0 )
  {
LABEL_21:
    v20 = DXGTRACKEDWORKLOAD::EndTrackedWorkload(this);
    goto LABEL_30;
  }
  v20 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  v24 = L"Couldn't update fence, returning 0x%I64x";
  WdLogGlobalForLineNumber = 1887;
LABEL_29:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  return v20;
}
