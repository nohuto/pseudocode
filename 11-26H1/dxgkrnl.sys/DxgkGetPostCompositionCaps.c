/*
 * XREFs of DxgkGetPostCompositionCaps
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
 *     ?GetPostCompositionCaps@ADAPTER_DISPLAY@@QEAAJIPEAM0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetPostCompositionCaps(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v7; // r14
  int PairingAdapters; // esi
  struct DXGADAPTER *v9; // rdi
  struct DXGADAPTER *v10; // rsi
  float v11; // xmm0_4
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGADAPTER *v17; // [rsp+50h] [rbp-118h] BYREF
  int v18; // [rsp+58h] [rbp-110h] BYREF
  __int64 v19; // [rsp+60h] [rbp-108h]
  char v20; // [rsp+68h] [rbp-100h]
  struct DXGADAPTER *Sourcea; // [rsp+70h] [rbp-F8h] BYREF
  DXGADAPTER *v22[2]; // [rsp+78h] [rbp-F0h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp-D8h] BYREF
  __int128 Destination; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v26[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2146;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2146);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2146);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v17 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v22, Destination, Current, &v17, 1);
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Sourcea = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v7, DWORD1(Destination), &v17, &v23, &Sourcea, &v24, 0);
      if ( PairingAdapters < 0 )
      {
        v9 = 0LL;
        PairingAdapters = DxgkpGetPairingAdapters(v7, DWORD1(Destination), &v17, &v23, 0LL, 0LL, 0);
      }
      else
      {
        v9 = Sourcea;
      }
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v7, DWORD1(Destination));
        WdLogGlobalForLineNumber = 12171;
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
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v22);
      }
      else
      {
        if ( v9 && !*((_QWORD *)v9 + 404) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12177;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
            12177LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v10 = v17;
        if ( !v17 || !*((_QWORD *)v17 + 405) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12179;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
            12179LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, v10, v9);
        DXGADAPTER::ReleaseReference(v10);
        if ( v9 )
        {
          DXGADAPTER::ReleaseReference(v9);
        }
        PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v26, 0LL);
        if ( PairingAdapters >= 0 )
        {
          if ( !v9 || (**((_DWORD **)v9 + 390) & 0x800000) != 0 )
          {
            v11 = FLOAT_1_0;
            *((_QWORD *)&Destination + 1) = LODWORD(FLOAT_1_0) | 0x3F80000000000000LL;
          }
          else
          {
            PairingAdapters = ADAPTER_DISPLAY::GetPostCompositionCaps(
                                *((ADAPTER_DISPLAY **)v9 + 404),
                                DWORD1(Destination),
                                (float *)&Destination + 2,
                                (float *)&Destination + 3);
            v11 = *((float *)&Destination + 2);
          }
          *(float *)&Sourcea = v11;
          RtlCopyToUser(Source + 8, &Sourcea, 4uLL);
          LODWORD(v17) = HIDWORD(Destination);
          RtlCopyToUser(Source + 12, &v17, 4uLL);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
        if ( v22[0] )
        {
          DXGADAPTER::ReleaseReference(v22[0]);
        }
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v18);
        }
      }
      return (unsigned int)PairingAdapters;
    }
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 12139;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v22);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12128;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
  }
  return 3221225485LL;
}
