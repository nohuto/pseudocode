/*
 * XREFs of ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall DxgMonitor::MonitorColorState::OnDescriptorUpdated(
        DxgMonitor::MonitorColorState *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  __int128 v4; // xmm0
  char v5; // al
  int v6; // eax
  __int64 v7; // rbx
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // r14
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rax
  bool v19; // bl
  int v20; // esi
  int v21; // r14d
  int v22; // r13d
  int v23; // r12d
  int v24; // r15d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  bool v28; // zf
  int v29; // [rsp+38h] [rbp-D0h]
  int v30; // [rsp+40h] [rbp-C8h]
  int v31; // [rsp+48h] [rbp-C0h]
  int v32; // [rsp+50h] [rbp-B8h]
  int v33; // [rsp+58h] [rbp-B0h]
  int v34; // [rsp+60h] [rbp-A8h]
  _BYTE v35[35]; // [rsp+69h] [rbp-9Fh] BYREF
  double v36[10]; // [rsp+98h] [rbp-70h] BYREF
  double v37[9]; // [rsp+E8h] [rbp-20h]
  char v38; // [rsp+178h] [rbp+70h]
  char v39; // [rsp+180h] [rbp+78h]
  __int16 v40; // [rsp+188h] [rbp+80h]
  __int16 v41; // [rsp+190h] [rbp+88h]

  DxgMonitor::MonitorColorState::_RetrieveHDRParamDriverOverrides(this);
  *(_WORD *)((char *)this + 49) = 0;
  memset(v35, 0, sizeof(v35));
  *(_WORD *)((char *)this + 329) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_BYTE *)this + 51) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_BYTE *)this + 331) = 0;
  *(_QWORD *)((char *)this + 332) = 0LL;
  *((_DWORD *)this + 85) = 0;
  v4 = *(_OWORD *)v35;
  memset(v35, 0, 19);
  *(_OWORD *)((char *)this + 17) = v4;
  *(_OWORD *)((char *)this + 129) = *(_OWORD *)v35;
  *((_OWORD *)this + 2) = 0u;
  *(_OWORD *)((char *)this + 145) = *(_OWORD *)&v35[16];
  *((_DWORD *)this + 40) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *))(*(_QWORD *)a2 + 176LL))(a2);
    *((_BYTE *)this + 48) = v5;
    if ( v5 )
    {
      *((_DWORD *)this + 115) |= 1u;
    }
    v6 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *))(*(_QWORD *)a2 + 128LL))(
           a2,
           (char *)this + 40,
           (char *)this + 20);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)this + 16) = 1;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v7, v8);
      WdLogGlobalForLineNumber = 264;
    }
    v9 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *))(*(_QWORD *)a2 + 120LL))(
           a2,
           (char *)this + 132);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *((_BYTE *)this + 128) = 1;
      *((_DWORD *)this + 33) <<= 10;
      *((_DWORD *)this + 34) <<= 10;
      *((_DWORD *)this + 35) <<= 10;
      *((_DWORD *)this + 36) <<= 10;
      *((_DWORD *)this + 37) <<= 10;
      *((_DWORD *)this + 38) <<= 10;
      *((_DWORD *)this + 39) <<= 10;
      *((_DWORD *)this + 40) <<= 10;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v10, v11);
      WdLogGlobalForLineNumber = 275;
    }
    v12 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *, char *))(*(_QWORD *)a2 + 160LL))(
            a2,
            (char *)this + 332,
            (char *)this + 336,
            (char *)this + 340);
    v16 = v12;
    if ( v12 >= 0 )
    {
      *((_BYTE *)this + 328) = 1;
    }
    else
    {
      v17 = WdLogNewEntry5_WdTrace(v14, v13, v15);
      *(_QWORD *)(v17 + 24) = v16;
      *(_QWORD *)(v17 + 32) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogGlobalForLineNumber = 301;
    }
    memset(v36, 0, sizeof(v36));
    v18 = *(_QWORD *)a2;
    *(_OWORD *)v37 = 0LL;
    if ( (*(int (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, double *))(v18 + 168))(a2, v36) >= 0 )
    {
      v41 = *(_WORD *)((char *)this + 129);
      v39 = *((_BYTE *)this + 131);
      v40 = *(_WORD *)((char *)this + 329);
      v38 = *((_BYTE *)this + 331);
      if ( v36[3] == 0.0 || v36[4] == 0.0 || v36[5] == 0.0 || v36[6] == 0.0 || v36[7] == 0.0 || v36[8] == 0.0 )
      {
        v29 = *((_DWORD *)this + 33);
        v30 = *((_DWORD *)this + 34);
        v31 = *((_DWORD *)this + 35);
        v32 = *((_DWORD *)this + 36);
        v33 = *((_DWORD *)this + 37);
        v34 = *((_DWORD *)this + 38);
        if ( !*((_BYTE *)this + 128)
          || !*((_DWORD *)this + 33)
          || !*((_DWORD *)this + 34)
          || !*((_DWORD *)this + 35)
          || !*((_DWORD *)this + 36)
          || !*((_DWORD *)this + 37)
          || !*((_DWORD *)this + 38) )
        {
          v19 = 0;
          goto LABEL_30;
        }
      }
      else
      {
        v29 = (int)(v36[3] * 1048576.0 + 0.5);
        v30 = (int)(v36[4] * 1048576.0 + 0.5);
        v31 = (int)(v36[5] * 1048576.0 + 0.5);
        v32 = (int)(v36[6] * 1048576.0 + 0.5);
        v33 = (int)(v36[7] * 1048576.0 + 0.5);
        v34 = (int)(v36[8] * 1048576.0 + 0.5);
      }
      v19 = 1;
LABEL_30:
      if ( v37[0] == 0.0 || v37[1] == 0.0 )
      {
        v20 = *((_DWORD *)this + 39);
        v21 = *((_DWORD *)this + 40);
        if ( !*(_QWORD *)((char *)this + 156) )
        {
          v20 = 327680;
          v21 = 345088;
        }
      }
      else
      {
        v20 = (int)(v37[0] * 1048576.0 + 0.5);
        v21 = (int)(v37[1] * 1048576.0 + 0.5);
      }
      if ( v36[2] == 0.0 )
      {
        v22 = *((_DWORD *)this + 83);
        v23 = *((_DWORD *)this + 84);
        v24 = *((_DWORD *)this + 85);
        v19 = v19 && *((_BYTE *)this + 328) && v23 && v24;
      }
      else
      {
        v23 = (int)(v36[2] * 10000.0);
        v22 = (int)(v36[1] * 10000.0);
        v24 = v23;
      }
      v25 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 64LL))(v25) && LOBYTE(v36[9]) && v19 )
      {
        *((_DWORD *)this + 115) |= 2u;
        *(_WORD *)((char *)this + 397) = v40;
        *((_BYTE *)this + 399) = v38;
        *(_WORD *)((char *)this + 277) = v41;
        *((_BYTE *)this + 279) = v39;
        *((_DWORD *)this + 70) = v29;
        *((_DWORD *)this + 71) = v30;
        *((_DWORD *)this + 72) = v31;
        *((_DWORD *)this + 73) = v32;
        *((_DWORD *)this + 74) = v33;
        *((_DWORD *)this + 75) = v34;
        *((_BYTE *)this + 413) = 1;
        *((_BYTE *)this + 396) = 1;
        *((_DWORD *)this + 100) = v22;
        *((_DWORD *)this + 101) = v23;
        *((_DWORD *)this + 102) = v24;
        *((_BYTE *)this + 276) = 1;
        *((_DWORD *)this + 76) = v20;
        *((_DWORD *)this + 77) = v21;
      }
      else
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 64LL))(v26)
          || (v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this),
              (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v27 + 72LL))(v27)) )
        {
          if ( v19 )
          {
            v28 = LOBYTE(v36[0]) == 0;
            *((_DWORD *)this + 112) = v22;
            *((_DWORD *)this + 113) = v24;
            *((_BYTE *)this + 412) = !v28;
            *((_DWORD *)this + 104) = v29;
            *((_DWORD *)this + 105) = v30;
            *((_DWORD *)this + 106) = v31;
            *((_DWORD *)this + 107) = v32;
            *((_DWORD *)this + 108) = v33;
            *((_DWORD *)this + 109) = v34;
            *((_DWORD *)this + 110) = v20;
            *((_DWORD *)this + 111) = v21;
          }
        }
      }
    }
  }
  DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(this);
}
