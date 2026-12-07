/*
 * XREFs of DxgkGetMultisampleMethodList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetMultisampleMethodList(struct DXGADAPTER *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *v9; // r15
  __int64 CurrentProcess; // rax
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _D3DDDI_MULTISAMPLINGMETHOD *v15; // r14
  SIZE_T v16; // rax
  struct DXGADAPTER *v17; // rsi
  int PairingAdapters; // eax
  struct DXGADAPTER *v19; // rsi
  int v20; // eax
  int MultisamplingMethodSetFromClientVidPnSource; // eax
  __int64 v22; // r15
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // r8
  struct DXGADAPTER *v27; // [rsp+50h] [rbp-158h] BYREF
  __int128 Destination; // [rsp+58h] [rbp-150h] BYREF
  enum _D3DDDIFORMAT v29[4]; // [rsp+68h] [rbp-140h]
  unsigned __int64 v30; // [rsp+78h] [rbp-130h]
  unsigned __int64 v31; // [rsp+80h] [rbp-128h] BYREF
  int v32; // [rsp+88h] [rbp-120h]
  unsigned int v33; // [rsp+8Ch] [rbp-11Ch]
  struct _D3DDDI_MULTISAMPLINGMETHOD *v34; // [rsp+90h] [rbp-118h]
  int v35; // [rsp+98h] [rbp-110h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-108h]
  char v37; // [rsp+A8h] [rbp-100h]
  struct DXGPROCESS *v38; // [rsp+B0h] [rbp-F8h]
  unsigned __int64 v39; // [rsp+B8h] [rbp-F0h] BYREF
  DXGADAPTER *v40[2]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v41[144]; // [rsp+D0h] [rbp-D8h] BYREF

  v27 = Source;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2019);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2019);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = Current;
  v31 = (unsigned __int64)Current;
  if ( Current )
  {
    v38 = Current;
    Destination = 0LL;
    *(_OWORD *)v29 = 0LL;
    v30 = 0LL;
    v11 = 0;
    v15 = 0LL;
    v34 = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x28uLL);
    if ( *(_QWORD *)&v29[2] && (_DWORD)v30 )
    {
      v16 = 8LL * (unsigned int)v30;
      if ( !is_mul_ok((unsigned int)v30, 8uLL) )
      {
        v16 = -1LL;
      }
      v15 = (struct _D3DDDI_MULTISAMPLINGMETHOD *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
      v34 = v15;
      if ( !v15 )
      {
        v11 = -1073741801;
        WdLogSingleEntry4(6LL, -1073741801LL, (unsigned int)Destination, DWORD1(Destination), (unsigned int)v30);
        WdLogGlobalForLineNumber = 6268;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"0x%I64x 0x%I64x 0x%I64x fails to allocate array of 0x%I64d D3DDDI_MULTISAMPLINGMETHOD",
          -1073741801LL,
          (unsigned int)Destination,
          DWORD1(Destination),
          (unsigned int)v30,
          0LL);
        v32 = -1073741801;
      }
    }
    if ( v11 >= 0 )
    {
      v27 = 0LL;
      DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v40, Destination, v9, &v27, 1);
      v31 = 0LL;
      v17 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        PairingAdapters = DxgkpGetPairingAdapters(v17, DWORD1(Destination), 0LL, 0LL, &v27, &v39, 0);
        v11 = PairingAdapters;
        if ( PairingAdapters < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)v17, DWORD1(Destination), PairingAdapters);
          WdLogGlobalForLineNumber = 6367;
        }
        else
        {
          v19 = v27;
          if ( !v27 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6300;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter != NULL",
              6300LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v41, v19, 0LL);
          DXGADAPTER::ReleaseReference(v19);
          v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v41, 0LL);
          v11 = v20;
          if ( v20 < 0 )
          {
            WdLogSingleEntry4(7LL, v20, (__int64)v9, (unsigned int)Destination, (__int64)v19);
            WdLogGlobalForLineNumber = 6359;
          }
          else if ( *(_DWORD *)(*((_QWORD *)v19 + 404) + 96LL) > DWORD1(Destination) )
          {
            if ( *((_QWORD *)v19 + 405) )
            {
              MultisamplingMethodSetFromClientVidPnSource = DmmGetMultisamplingMethodSetFromClientVidPnSource(
                                                              v19,
                                                              DWORD1(Destination),
                                                              DWORD2(Destination),
                                                              HIDWORD(Destination),
                                                              v29[0],
                                                              (unsigned int)v30,
                                                              v15,
                                                              &v31);
              v11 = MultisamplingMethodSetFromClientVidPnSource;
              if ( MultisamplingMethodSetFromClientVidPnSource < 0 )
              {
                WdLogSingleEntry4(
                  3LL,
                  (unsigned int)v30,
                  DWORD1(Destination),
                  (__int64)v19,
                  MultisamplingMethodSetFromClientVidPnSource);
                WdLogGlobalForLineNumber = 6345;
                WdLogSingleEntry5(
                  3LL,
                  DWORD1(Destination),
                  (__int64)v19,
                  DWORD2(Destination),
                  HIDWORD(Destination),
                  v29[0]);
                WdLogGlobalForLineNumber = 6352;
              }
            }
            else
            {
              v11 = -1073741637;
              WdLogSingleEntry2(7LL, (__int64)v19, -1073741637LL);
              WdLogGlobalForLineNumber = 6324;
            }
          }
          else
          {
            v11 = -1073741811;
            WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v19, DWORD1(Destination));
            WdLogGlobalForLineNumber = 6316;
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
        }
      }
      else
      {
        v11 = -1073741811;
        WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v9, (unsigned int)Destination);
        WdLogGlobalForLineNumber = 6373;
      }
      if ( v11 >= 0 )
      {
        *((_DWORD *)Source + 8) = v31 >> 3;
        if ( v15 )
        {
          v22 = *((_QWORD *)Source + 3);
          v23 = 0;
          v33 = 0;
          while ( v23 < (unsigned int)v30 )
          {
            RtlCopyToUser((volatile void *)(v22 + 12LL * v23), &v15[v23], 8uLL);
            v33 = ++v23;
          }
        }
      }
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v40);
    }
    if ( v15 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6249;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v35);
  }
  return (unsigned int)v11;
}
