/*
 * XREFs of PciDevice_RetireD0Irp @ 0x14000C1E0
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x140002F50 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 * Callees:
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     WPP_RECORDER_SF_qDDD @ 0x14000CC74 (WPP_RECORDER_SF_qDDD.c)
 *     WPP_RECORDER_SF_DDDd @ 0x14000CDC4 (WPP_RECORDER_SF_DDDd.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // ebp
  char v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int v18; // edx
  NTSTATUS result; // eax
  int v20; // r8d
  __int64 v21; // rcx
  void (__fastcall *v22)(_QWORD, _BYTE **); // rax
  int v23; // edx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // edx
  _BYTE *v27; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v4 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v4,
      a3,
      14,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(unsigned __int16 *)(a1 + 1552);
  v7 = 0;
  v27 = 0LL;
  v8 = *(_QWORD *)(v5 + 176);
  if ( v8 )
  {
    v22 = *(void (__fastcall **)(_QWORD, _BYTE **))(v8 + 1088);
    if ( v22 )
    {
      v22(*(_QWORD *)(v8 + 1040), &v27);
      if ( (*v27 & 4) != 0 )
      {
        v6 = 0;
        v7 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v23 = *(_DWORD *)(a1 + 36) & 0x1F;
          LOBYTE(v23) = 4;
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
            v23,
            6,
            54,
            (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
            *(_BYTE *)(a1 + 36) & 0x1F,
            (*(_DWORD *)(a1 + 36) >> 5) & 7);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 2296) & 1) != 0 )
  {
    v24 = *(_DWORD *)(a1 + 2304);
    if ( v24 <= 0x64 )
    {
      if ( v7 )
      {
        v6 = *(_DWORD *)(a1 + 2304);
      }
      else if ( v24 < v6 )
      {
        v6 = *(_DWORD *)(a1 + 2304);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v25 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          v25,
          6,
          55,
          (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v6);
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 144);
  v10 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_DWORD *)(v9 + 1112) & 0x800000) != 0 )
  {
    if ( *(_QWORD *)(v9 + 936) )
    {
      v12 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(v9 + 936);
      v13 = 10000000 * v12;
      if ( is_mul_ok(v12, 0x989680uLL) && v13 >= 0 )
        v10 = v13 / PerformanceFrequency.QuadPart;
    }
    else
    {
      v11 = *(_QWORD *)(v9 + 176);
      if ( !v11 || (*(_DWORD *)(v11 + 920) & 0x400000) == 0 )
        goto LABEL_19;
    }
    v14 = 10000LL * v6;
    v15 = 1000000LL;
    if ( v14 <= 0xFFFFFFFF )
      v15 = (unsigned int)v14;
    v16 = (unsigned int)v15;
    v17 = v15 - v10;
    if ( v10 > v16 )
      v17 = 0LL;
    v10 = v17;
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v18 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v18) = 4;
    WPP_RECORDER_SF_DDDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v18,
      6,
      15,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      v10);
  }
  *(_DWORD *)(a1 + 1380) = 0;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 176), 0LL, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v26 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v26) = 3;
        return WPP_RECORDER_SF_qDDD(
                 *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                 v26,
                 v20,
                 16,
                 (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
                 a1,
                 *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
                 *(_BYTE *)(a1 + 36) & 0x1F,
                 (*(_DWORD *)(a1 + 36) >> 5) & 7);
      }
    }
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 1392);
    if ( v10 )
      return ExSetTimer(v21, -(__int64)v10, 0LL, 0LL);
    else
      return PciPowerUpDeviceTimerCallback(v21, a1);
  }
  return result;
}
