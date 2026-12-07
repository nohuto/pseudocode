/*
 * XREFs of DxgkQueryStatisticsInternal
 * Callers:
 *     ?VmBusQueryStatistics@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryStatistics
 *     DxgkQueryStatisticsK
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuVersion@DXGADAPTER@@QEAAJPEAU_D3DKMT_GPUVERSION@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryStatistics@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkQueryStatisticsInternal(__int64 Source, char a2, __int64 a3)
{
  char v3; // r14
  char *v4; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v10; // rsi
  DXGADAPTER *v11; // r14
  int ProcessStatistics; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int64 v18; // rdx
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  int NodePerfData; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  int AdapterPerfData; // eax
  int AdapterPerfDataCaps; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r9
  int Statistics; // eax
  int GpuVersion; // eax
  DXGADAPTER *v38; // [rsp+58h] [rbp-400h] BYREF
  int v39; // [rsp+60h] [rbp-3F8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-3F0h]
  char v41; // [rsp+70h] [rbp-3E8h]
  __int64 v42; // [rsp+78h] [rbp-3E0h]
  unsigned __int64 v43; // [rsp+80h] [rbp-3D8h] BYREF
  _BYTE Destination[808]; // [rsp+90h] [rbp-3C8h] BYREF
  _BYTE v45[16]; // [rsp+3C0h] [rbp-98h] BYREF
  struct DXGPROCESS *v46; // [rsp+3D0h] [rbp-88h]
  char v47; // [rsp+3DCh] [rbp-7Ch]

  v3 = a2;
  v4 = (char *)Source;
  v42 = Source;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2049;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(Source, &EventProfilerEnter, a3, 2049);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2049);
  memset(Destination, 0, sizeof(Destination));
  if ( v3 )
  {
    RtlCopyFromUser(Destination, v4, 0x328uLL);
  }
  else
  {
    v16 = v4;
    v17 = Destination;
    v18 = 6LL;
    do
    {
      *v17 = *v16;
      v17[1] = v16[1];
      v17[2] = v16[2];
      v17[3] = v16[3];
      v17[4] = v16[4];
      v17[5] = v16[5];
      v17[6] = v16[6];
      v17[7] = v16[7];
      v17 += 8;
      v16 += 8;
      --v18;
    }
    while ( v18 );
    *v17 = *v16;
    v17[1] = v16[1];
    *((_QWORD *)v17 + 4) = *((_QWORD *)v16 + 4);
  }
  memset(&Destination[24], 0, 0x308uLL);
  Global = DXGGLOBAL::GetGlobal();
  v6 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)&Destination[4], (unsigned __int64 *)&v38);
  if ( v6 )
  {
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v45, *(void **)&Destination[16], 1024);
    if ( *(_QWORD *)&Destination[16] )
    {
      if ( (int)DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v45, 1) < 0 )
      {
        WdLogSingleEntry1(3LL, *(__int64 *)&Destination[16]);
        WdLogGlobalForLineNumber = 6141;
        goto LABEL_60;
      }
      if ( !v47 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1859;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Acquired != FALSE", 1859LL, 0LL, 0LL, 0LL, 0LL);
      }
      Current = v46;
      if ( v46 )
      {
LABEL_13:
        v38 = 0LL;
        LODWORD(v10) = DxgkpGetPairingAdapters(v6, 0, &v38, &v43, 0LL, 0LL, 0);
        if ( (int)v10 < 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)v6);
          WdLogGlobalForLineNumber = 6165;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to get pairing adapters from adapter 0x%I64x",
            (__int64)v6,
            0LL,
            0LL,
            0LL,
            0LL);
          v11 = v38;
          goto LABEL_33;
        }
        v11 = v38;
        if ( !v38 )
        {
          LODWORD(v10) = -1073741637;
          WdLogSingleEntry2(2LL, (__int64)v6, -1073741637LL);
          WdLogGlobalForLineNumber = 6171;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Try to call query process statistics on a display only adapter 0x%I64x (Status = 0x%I64x)!",
            (__int64)v6,
            -1073741637LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_33;
        }
        if ( *((_BYTE *)v38 + 209) )
        {
          Statistics = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryStatistics(
                         (DXGADAPTER *)((char *)v38 + 4776),
                         (struct _D3DKMT_QUERYSTATISTICS *)Destination,
                         Current);
          v10 = Statistics;
          if ( Statistics < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v11, Statistics);
            WdLogGlobalForLineNumber = 6182;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Host adapter failed the call. hAdapter (0x%I64x) specified, returning 0x%I64x",
              (__int64)v11,
              v10,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_33;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v38 + 3);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)v11 + 17, 0);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 38);
        if ( *((_DWORD *)v11 + 50) != 1 )
        {
LABEL_32:
          _InterlockedDecrement((volatile signed __int32 *)v11 + 38);
          ExReleasePushLockSharedEx((PULONG_PTR)v11 + 17, 0);
          KeLeaveCriticalRegion();
          DXGADAPTER::ReleaseReference(v11);
LABEL_33:
          if ( v11 )
          {
            DXGADAPTER::ReleaseReference(v11);
          }
          v3 = a2;
          goto LABEL_36;
        }
        if ( !*(_QWORD *)(*((_QWORD *)v11 + 405) + 760LL) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6194;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pRenderAdapter->GetRenderCore()->GetVidMmExport()",
            6194LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !*(_QWORD *)(*((_QWORD *)v11 + 405) + 736LL) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6195;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pRenderAdapter->GetRenderCore()->GetVidSchExport()",
            6195LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *(int *)Destination > 10 )
        {
          if ( *(_DWORD *)Destination == 11 )
          {
            if ( (unsigned int)*(unsigned __int16 *)&Destination[800] >= *((_DWORD *)v11 + 74) )
            {
              LODWORD(v10) = -1073741811;
            }
            else
            {
              LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 760LL)
                                                                                            + 8LL)
                                                                                + 280LL))(
                               *(_QWORD *)(*((_QWORD *)v11 + 405) + 768LL),
                               *(unsigned __int16 *)&Destination[800],
                               &Destination[24]);
              if ( (int)v10 >= 0 )
              {
                LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405)
                                                                                                  + 736LL)
                                                                                      + 8LL)
                                                                          + 712LL))(
                                 *(_QWORD *)(*((_QWORD *)v11 + 405) + 744LL),
                                 &Destination[24]);
                *(_DWORD *)&Destination[28] = *(unsigned __int16 *)(352LL * *(unsigned __int16 *)&Destination[800]
                                                                  + *((_QWORD *)v11 + 388));
              }
            }
            goto LABEL_32;
          }
          if ( *(_DWORD *)Destination != 12 )
          {
            if ( *(_DWORD *)Destination != 13 && *(_DWORD *)Destination != 14 && *(_DWORD *)Destination != 15 )
            {
              switch ( *(_DWORD *)Destination )
              {
                case 0x10:
                  ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 760LL) + 8LL)
                                                                                                 + 1200LL))(
                                        *(_QWORD *)(*((_QWORD *)v11 + 405) + 768LL),
                                        *(unsigned __int16 *)&Destination[800],
                                        *(unsigned __int16 *)&Destination[802],
                                        &Destination[24]);
                  goto LABEL_31;
                case 0x11:
                  v31 = *((_QWORD *)v11 + 405);
                  v32 = *(_QWORD *)(v31 + 760);
                  v33 = *((_QWORD *)Current + 8);
                  if ( v33 )
                  {
                    v34 = *(_QWORD *)(v33 + 8LL * (unsigned int)(*(_DWORD *)v32 - 1));
                  }
                  else
                  {
                    v34 = 0LL;
                  }
                  ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _BYTE *))(*(_QWORD *)(v32 + 8) + 1208LL))(
                                        *(_QWORD *)(v31 + 768),
                                        *(unsigned __int16 *)&Destination[800],
                                        *(unsigned __int16 *)&Destination[802],
                                        v34,
                                        &Destination[24]);
                  goto LABEL_31;
                case 0x12:
                  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 736LL)
                                                                                               + 8LL)
                                                                                   + 720LL))(
                          *(_QWORD *)(*((_QWORD *)v11 + 405) + 744LL),
                          *(unsigned __int16 *)&Destination[800],
                          *(unsigned __int16 *)&Destination[802],
                          &Destination[24]);
                  LODWORD(v10) = v22;
                  if ( v22 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v22);
                    WdLogGlobalForLineNumber = 6304;
                  }
                  else if ( *((int *)v11 + 779) >= 2400 )
                  {
                    *(_DWORD *)&Destination[572] = *(unsigned __int16 *)&Destination[800];
                    *(_DWORD *)&Destination[568] = *(unsigned __int16 *)&Destination[802];
                    NodePerfData = DXGADAPTER::GetNodePerfData(v11, (struct _D3DKMT_NODE_PERFDATA *)&Destination[568]);
                    LODWORD(v10) = NodePerfData;
                    if ( NodePerfData < 0 )
                    {
                      WdLogSingleEntry1(3LL, NodePerfData);
                      WdLogGlobalForLineNumber = 6319;
                    }
                  }
                  goto LABEL_32;
              }
            }
            goto LABEL_30;
          }
          v24 = *(unsigned __int16 *)&Destination[802];
          v25 = *(unsigned __int16 *)&Destination[800];
LABEL_69:
          ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 760LL) + 8LL)
                                                                                           + 304LL))(
                                *(_QWORD *)(*((_QWORD *)v11 + 405) + 768LL),
                                v25,
                                v24,
                                &Destination[24]);
          goto LABEL_31;
        }
        if ( *(_DWORD *)Destination == 10 )
        {
          if ( *((int *)v11 + 779) < 2400 )
          {
            LODWORD(v10) = -1073741822;
          }
          else
          {
            *(_DWORD *)&Destination[24] = *(_DWORD *)&Destination[800];
            AdapterPerfData = DXGADAPTER::GetAdapterPerfData(v11, (struct _D3DKMT_ADAPTER_PERFDATA *)&Destination[24]);
            LODWORD(v10) = AdapterPerfData;
            if ( AdapterPerfData >= 0 )
            {
              *(_DWORD *)&Destination[88] = *(_DWORD *)&Destination[800];
              AdapterPerfDataCaps = DXGADAPTER::GetAdapterPerfDataCaps(
                                      v11,
                                      (struct _D3DKMT_ADAPTER_PERFDATACAPS *)&Destination[88]);
              LODWORD(v10) = AdapterPerfDataCaps;
              if ( AdapterPerfDataCaps >= 0 )
              {
                *(_DWORD *)&Destination[128] = *(_DWORD *)&Destination[800];
                GpuVersion = DXGADAPTER::GetGpuVersion(v11, (struct _D3DKMT_GPUVERSION *)&Destination[128]);
                LODWORD(v10) = GpuVersion;
                if ( GpuVersion < 0 )
                {
                  WdLogSingleEntry1(3LL, GpuVersion);
                  WdLogGlobalForLineNumber = 6364;
                }
              }
              else
              {
                WdLogSingleEntry1(3LL, AdapterPerfDataCaps);
                WdLogGlobalForLineNumber = 6355;
              }
            }
            else
            {
              WdLogSingleEntry1(3LL, AdapterPerfData);
              WdLogGlobalForLineNumber = 6346;
            }
          }
          goto LABEL_32;
        }
        if ( !*(_DWORD *)Destination )
        {
          LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 760LL)
                                                                                        + 8LL)
                                                                            + 280LL))(
                           *(_QWORD *)(*((_QWORD *)v11 + 405) + 768LL),
                           0LL,
                           &Destination[24]);
          if ( (int)v10 < 0 )
          {
            goto LABEL_32;
          }
          ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 712LL))(
                                *(_QWORD *)(*((_QWORD *)v11 + 405) + 744LL),
                                &Destination[24]);
          goto LABEL_31;
        }
        if ( *(_DWORD *)Destination != 2 )
        {
          if ( *(_DWORD *)Destination == 3 )
          {
            v25 = 0LL;
            v24 = *(unsigned int *)&Destination[800];
            goto LABEL_69;
          }
          if ( *(_DWORD *)Destination != 4 )
          {
            if ( *(_DWORD *)Destination == 5 )
            {
              v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 736LL)
                                                                                            + 8LL)
                                                                                + 720LL))(
                      *(_QWORD *)(*((_QWORD *)v11 + 405) + 744LL),
                      0xFFFFLL,
                      *(unsigned int *)&Destination[800],
                      &Destination[24]);
              LODWORD(v10) = v26;
              if ( v26 < 0 )
              {
                WdLogSingleEntry1(3LL, v26);
                WdLogGlobalForLineNumber = 6269;
              }
              else if ( *((int *)v11 + 779) >= 2400 )
              {
                v27 = *(_DWORD *)&Destination[800] % (unsigned int)**((unsigned __int16 **)v11 + 388);
                *(_DWORD *)&Destination[572] = *(_DWORD *)&Destination[800]
                                             / (unsigned int)**((unsigned __int16 **)v11 + 388);
                *(_DWORD *)&Destination[568] = v27;
                v28 = DXGADAPTER::GetNodePerfData(v11, (struct _D3DKMT_NODE_PERFDATA *)&Destination[568]);
                LODWORD(v10) = v28;
                if ( v28 < 0 )
                {
                  WdLogSingleEntry1(3LL, v28);
                  WdLogGlobalForLineNumber = 6284;
                }
              }
              goto LABEL_32;
            }
            if ( *(_DWORD *)Destination == 7 )
            {
              ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 405) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 728LL))(
                                    *(_QWORD *)(*((_QWORD *)v11 + 405) + 744LL),
                                    *(unsigned int *)&Destination[800],
                                    &Destination[24]);
              goto LABEL_31;
            }
          }
        }
LABEL_30:
        ProcessStatistics = QueryProcessStatistics((struct _D3DKMT_QUERYSTATISTICS *)Destination, v11, Current);
LABEL_31:
        LODWORD(v10) = ProcessStatistics;
        goto LABEL_32;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1860;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pProcess != NULL", 1860LL, 0LL, 0LL, 0LL, 0LL);
      Current = v46;
    }
    else
    {
      Current = DXGPROCESS::GetCurrent(v8, v7);
    }
    if ( Current )
    {
      goto LABEL_13;
    }
LABEL_60:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 6425;
    LODWORD(v10) = -1073741811;
LABEL_36:
    DXGADAPTER::ReleaseReference(v6);
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v45);
    v4 = (char *)v42;
    goto LABEL_37;
  }
  WdLogSingleEntry2(3LL, *(unsigned int *)&Destination[4], *(int *)&Destination[8]);
  WdLogGlobalForLineNumber = 6435;
  LODWORD(v10) = -1073741811;
LABEL_37:
  if ( (int)v10 >= 0 )
  {
    if ( v3 )
    {
      RtlCopyToUser(v4 + 24, &Destination[24], 0x308uLL);
    }
    else
    {
      v19 = v4 + 24;
      v20 = &Destination[24];
      v21 = 6LL;
      do
      {
        *v19 = *v20;
        v19[1] = v20[1];
        v19[2] = v20[2];
        v19[3] = v20[3];
        v19[4] = v20[4];
        v19[5] = v20[5];
        v19[6] = v20[6];
        v19[7] = v20[7];
        v19 += 8;
        v20 += 8;
        --v21;
      }
      while ( v21 );
      *(_QWORD *)v19 = *(_QWORD *)v20;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v39);
  }
  return (unsigned int)v10;
}
