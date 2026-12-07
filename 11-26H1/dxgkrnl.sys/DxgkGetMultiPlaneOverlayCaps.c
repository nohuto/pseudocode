/*
 * XREFs of DxgkGetMultiPlaneOverlayCaps
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetMultiPlaneOverlayCaps@ADAPTER_DISPLAY@@QEAAJIPEAI00PEAU_D3DKMT_MULTIPLANE_OVERLAY_CAPS@@PEAM2@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetMultiPlaneOverlayCaps(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v7; // r14
  int PairingAdapters; // esi
  ADAPTER_DISPLAY **v9; // rdi
  struct DXGADAPTER *v10; // rsi
  int v11; // eax
  unsigned int MultiPlaneOverlayCaps; // r15d
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGADAPTER *v23; // [rsp+50h] [rbp-148h] BYREF
  int v24; // [rsp+58h] [rbp-140h] BYREF
  __int64 v25; // [rsp+60h] [rbp-138h]
  char v26; // [rsp+68h] [rbp-130h]
  struct DXGADAPTER *Sourcea; // [rsp+70h] [rbp-128h] BYREF
  DXGADAPTER *v28[2]; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp-108h] BYREF
  __int128 Destination; // [rsp+98h] [rbp-100h] BYREF
  _D3DKMT_MULTIPLANE_OVERLAY_CAPS v32[4]; // [rsp+A8h] [rbp-F0h] BYREF
  _BYTE v33[144]; // [rsp+C0h] [rbp-D8h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2145;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2145);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2145);
  Destination = 0LL;
  *(_OWORD *)&v32[0].0 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v23 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v28, Destination, Current, &v23, 1);
    v7 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      Sourcea = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v7, DWORD1(Destination), &v23, &v29, &Sourcea, &v30, 0);
      if ( PairingAdapters < 0 )
      {
        v9 = 0LL;
        PairingAdapters = DxgkpGetPairingAdapters(v7, DWORD1(Destination), &v23, &v29, 0LL, 0LL, 0);
      }
      else
      {
        v9 = (ADAPTER_DISPLAY **)Sourcea;
      }
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v7, DWORD1(Destination));
        WdLogGlobalForLineNumber = 12018;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
          (__int64)v7,
          DWORD1(Destination),
          0LL,
          0LL,
          0LL);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
        if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v24);
        }
        return (unsigned int)PairingAdapters;
      }
      else
      {
        if ( v9 && !v9[404] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12024;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
            12024LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v10 = v23;
        if ( !v23 || !*((_QWORD *)v23 + 405) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12026;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
            12026LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v10, (struct DXGADAPTER *const)v9);
        DXGADAPTER::ReleaseReference(v10);
        if ( v9 )
        {
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v9);
        }
        v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
        MultiPlaneOverlayCaps = v11;
        if ( v11 < 0 )
        {
          WdLogSingleEntry4(3LL, v11, (__int64)v7, (__int64)v10, (__int64)v9);
          WdLogGlobalForLineNumber = 12046;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
          if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
          }
          return 0LL;
        }
        else
        {
          if ( v9 )
          {
            MultiPlaneOverlayCaps = ADAPTER_DISPLAY::GetMultiPlaneOverlayCaps(
                                      v9[404],
                                      DWORD1(Destination),
                                      (unsigned int *)&Destination + 2,
                                      (unsigned int *)&Destination + 3,
                                      (unsigned int *)v32,
                                      &v32[1],
                                      (float *)&v32[2],
                                      (float *)&v32[3]);
            v13 = DWORD2(Destination);
          }
          else
          {
            v13 = 1;
            *((_QWORD *)&Destination + 1) = 1LL;
            *(_QWORD *)&v32[0].0 = 0LL;
            v32[2].Value = 1065353216;
            v32[3].Value = 1065353216;
          }
          RtlWriteULongToUser((_DWORD *)Source + 2, v13);
          RtlWriteULongToUser((_DWORD *)Source + 3, SHIDWORD(Destination));
          RtlWriteULongToUser((_DWORD *)Source + 4, v32[0].Value);
          RtlWriteULongToUser((_DWORD *)Source + 5, v32[1].Value);
          LODWORD(Sourcea) = v32[2];
          RtlCopyToUser(Source + 24, &Sourcea, 4uLL);
          LODWORD(v23) = v32[3];
          RtlCopyToUser(Source + 28, &v23, 4uLL);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
          if ( v28[0] )
          {
            DXGADAPTER::ReleaseReference(v28[0]);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
          if ( v26 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v24);
            }
          }
          return MultiPlaneOverlayCaps;
        }
      }
    }
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 11987;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11976;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v24);
  }
  return 3221225485LL;
}
