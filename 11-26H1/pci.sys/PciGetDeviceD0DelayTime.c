/*
 * XREFs of PciGetDeviceD0DelayTime
 * Callers:
 *     PciBus_RetireChildPowerIrps
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDd
 */

unsigned __int64 __fastcall PciGetDeviceD0DelayTime(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r14d
  unsigned __int64 v4; // rbx
  char v6; // bp
  __int64 v7; // rcx
  __int64 v9; // rdi
  unsigned __int64 result; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD, _BYTE **); // rax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  _BYTE *v24; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = *(unsigned __int16 *)(a1 + 1552);
  v4 = 0LL;
  v24 = 0LL;
  v6 = 0;
  v7 = *(_QWORD *)(v2 + 176);
  if ( v7 )
  {
    v18 = *(void (__fastcall **)(_QWORD, _BYTE **))(v7 + 1088);
    if ( v18 )
    {
      v18(*(_QWORD *)(v7 + 1040), &v24);
      if ( (*v24 & 4) != 0 )
      {
        v3 = 0;
        v6 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
            4u,
            6u,
            0x36u,
            (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (*(_DWORD *)(a1 + 36) >> 5) & 7);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 2296) & 1) != 0 )
  {
    v19 = *(_DWORD *)(a1 + 2304);
    if ( v19 <= 0x64 )
    {
      if ( v6 )
      {
        v3 = *(_DWORD *)(a1 + 2304);
      }
      else if ( v19 < v3 )
      {
        v3 = *(_DWORD *)(a1 + 2304);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v20 = *(_QWORD *)(a1 + 144);
        LODWORD(v23) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
        LODWORD(v22) = *(_DWORD *)(a1 + 36) & 0x1F;
        LODWORD(v21) = *(_DWORD *)(v20 + 324);
        WPP_RECORDER_SF_DDDd(
          *(PVOID *)(v20 + 1248),
          4u,
          6u,
          0x37u,
          (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          v21,
          v22,
          v23,
          v3);
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 144);
  result = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_DWORD *)(v9 + 1112) & 0x800000) != 0 )
  {
    if ( *(_QWORD *)(v9 + 936) )
    {
      v12 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(v9 + 936);
      v13 = 10000000 * v12;
      if ( is_mul_ok(v12, 0x989680uLL) && v13 >= 0 )
      {
        result = v13 / PerformanceFrequency.QuadPart;
      }
      else
      {
        result = 0LL;
      }
    }
    else
    {
      v11 = *(_QWORD *)(v9 + 176);
      if ( !v11 || (*(_DWORD *)(v11 + 920) & 0x400000) == 0 )
      {
        goto LABEL_15;
      }
    }
    v14 = 10000LL * v3;
    v15 = 1000000LL;
    if ( v14 <= 0xFFFFFFFF )
    {
      v15 = (unsigned int)v14;
    }
    v16 = (unsigned int)v15;
    v17 = v15 - result;
    if ( result <= v16 )
    {
      v4 = v17;
    }
  }
LABEL_15:
  *a2 = v4;
  return result;
}
