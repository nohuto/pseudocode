/*
 * XREFs of PciDevice_RetireD0Irp
 * Callers:
 *     PciBus_RetireChildPowerIrps
 *     PciDevice_SetPower
 * Callees:
 *     _guard_dispatch_icall
 *     PciPowerUpDeviceTimerCallback
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDd
 *     WPP_RECORDER_SF_qDDD
 */

void __fastcall PciDevice_RetireD0Irp(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebp
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  _EX_TIMER *v19; // rcx
  void (__fastcall *v20)(_QWORD, _BYTE **); // rax
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25[8]; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  _BYTE *v29; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4u,
      a3,
      0xEu,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(unsigned __int16 *)(a1 + 1552);
  v6 = 0;
  v29 = 0LL;
  v7 = *(_QWORD *)(v4 + 176);
  if ( v7 )
  {
    v20 = *(void (__fastcall **)(_QWORD, _BYTE **))(v7 + 1088);
    if ( v20 )
    {
      v20(*(_QWORD *)(v7 + 1040), &v29);
      if ( (*v29 & 4) != 0 )
      {
        v5 = 0;
        v6 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v21 = *(_QWORD *)(a1 + 144);
          LODWORD(v27) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
          LODWORD(v26) = *(_DWORD *)(a1 + 36) & 0x1F;
          *(_DWORD *)v25 = *(_DWORD *)(v21 + 324);
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(v21 + 1248),
            4u,
            6u,
            0x36u,
            (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
            *(_QWORD *)v25,
            v26,
            v27);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 2296) & 1) != 0 )
  {
    v22 = *(_DWORD *)(a1 + 2304);
    if ( v22 <= 0x64 )
    {
      if ( v6 )
      {
        v5 = *(_DWORD *)(a1 + 2304);
      }
      else if ( v22 < v5 )
      {
        v5 = *(_DWORD *)(a1 + 2304);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v23 = *(_QWORD *)(a1 + 144);
        LODWORD(v28) = v5;
        LODWORD(v27) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
        LODWORD(v26) = *(_DWORD *)(a1 + 36) & 0x1F;
        *(_DWORD *)v25 = *(_DWORD *)(v23 + 324);
        WPP_RECORDER_SF_DDDd(
          *(PVOID *)(v23 + 1248),
          4u,
          6u,
          0x37u,
          (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_QWORD *)v25,
          v26,
          v27,
          v28);
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 144);
  v9 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_DWORD *)(v8 + 1112) & 0x800000) != 0 )
  {
    if ( *(_QWORD *)(v8 + 936) )
    {
      v11 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(v8 + 936);
      v12 = 10000000 * v11;
      if ( is_mul_ok(v11, 0x989680uLL) && v12 >= 0 )
      {
        v9 = v12 / PerformanceFrequency.QuadPart;
      }
    }
    else
    {
      v10 = *(_QWORD *)(v8 + 176);
      if ( !v10 || (*(_DWORD *)(v10 + 920) & 0x400000) == 0 )
      {
        goto LABEL_19;
      }
    }
    v13 = 10000LL * v5;
    v14 = 1000000LL;
    if ( v13 <= 0xFFFFFFFF )
    {
      v14 = (unsigned int)v13;
    }
    v15 = (unsigned int)v14;
    v16 = v14 - v9;
    if ( v9 > v15 )
    {
      v16 = 0LL;
    }
    v9 = v16;
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v17 = *(_QWORD *)(a1 + 144);
    LODWORD(v28) = v9;
    LODWORD(v27) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    LODWORD(v26) = *(_DWORD *)(a1 + 36) & 0x1F;
    *(_DWORD *)v25 = *(_DWORD *)(v17 + 324);
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(v17 + 1248),
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_QWORD *)v25,
      v26,
      v27,
      v28);
  }
  *(_DWORD *)(a1 + 1380) = 0;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 176), 0LL, File, 1u, 0x20u) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v24 = *(_QWORD *)(a1 + 144);
      LODWORD(v28) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v27) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v26) = *(_DWORD *)(v24 + 324);
      WPP_RECORDER_SF_qDDD(
        *(PVOID *)(v24 + 1248),
        3u,
        v18,
        0x10u,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        a1,
        v26,
        v27,
        v28);
    }
  }
  else
  {
    v19 = *(_EX_TIMER **)(a1 + 1392);
    if ( v9 )
    {
      ExSetTimer(v19, -(__int64)v9, 0LL, 0LL);
    }
    else
    {
      PciPowerUpDeviceTimerCallback((__int64)v19, a1);
    }
  }
}
