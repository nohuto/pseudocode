/*
 * XREFs of DxgkSetVidPnSourceHwProtection
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetVidPnSourceHwProtection(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  struct DXGADAPTER *v7; // rbx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-E0h]
  char v26; // [rsp+60h] [rbp-D8h]
  DXGADAPTER *v27[2]; // [rsp+68h] [rbp-D0h] BYREF
  struct DXGADAPTER *v28; // [rsp+78h] [rbp-C0h] BYREF
  __int64 Destination; // [rsp+80h] [rbp-B8h] BYREF
  int v30; // [rsp+88h] [rbp-B0h]
  _BYTE v31[144]; // [rsp+90h] [rbp-A8h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2130;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2130);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2130);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11386;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11386LL, 0LL, 0LL, 0LL, 0LL);
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v24);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v30 = 0;
  RtlCopyFromUser(&Destination, Source, 0xCuLL);
  v28 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v27, Destination, Current, &v28, 1);
  v7 = v28;
  if ( !v28 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 11410;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL);
LABEL_34:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
    goto LABEL_35;
  }
  if ( !*((_QWORD *)v28 + 404) )
  {
    WdLogSingleEntry2(3LL, (__int64)v28, -1073741811LL);
    WdLogGlobalForLineNumber = 11419;
    goto LABEL_34;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v28, 0LL);
  v9 = COREADAPTERACCESS::AcquireExclusive((__int64)v31, v8 + 1, v8);
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( HIDWORD(Destination) >= *(_DWORD *)(*((_QWORD *)v7 + 404) + 96LL) )
    {
      WdLogSingleEntry2(3LL, HIDWORD(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 11439;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
      goto LABEL_34;
    }
    if ( (*((_DWORD *)DXGPROCESS::GetCurrent(HIDWORD(Destination), v10) + 102) & 4) != 0 )
    {
      *(_BYTE *)(4024LL * HIDWORD(Destination) + *(_QWORD *)(*((_QWORD *)v7 + 404) + 128LL) + 1160) = v30 != 0;
      v17 = *((_QWORD *)v7 + 404);
      if ( v30 )
      {
        *(_BYTE *)(v17 + 476) = 1;
      }
      else
      {
        *(_BYTE *)(v17 + 476) = 0;
        v18 = 0;
        v19 = *((_QWORD *)v7 + 404);
        while ( v18 < *(_DWORD *)(v19 + 96) )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v19 + 128) + 4024LL * v18 + 1160) )
          {
            *(_BYTE *)(v19 + 476) = 1;
            break;
          }
          ++v18;
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 11446;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
      }
      return 3221225506LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 11430;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
    }
    return (unsigned int)v11;
  }
}
