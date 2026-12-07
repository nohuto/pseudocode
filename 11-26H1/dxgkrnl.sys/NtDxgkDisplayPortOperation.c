/*
 * XREFs of NtDxgkDisplayPortOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DdiDPAuxIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPAUXIOTRANSMISSION@@@Z
 *     ?DdiDPI2CIoTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPI2CIOTRANSMISSION@@@Z
 *     ?DdiDPSBMTransmission@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_DPSBMTRANSMISSION@@@Z
 *     ?DdiGetDPAddress@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDPADDRESS@@@Z
 *     ?DdiQueryDPCaps@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_QUERYDPCAPS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SidebandMessageParser@@YAJPEAEIT_SB_MSG_PARSER_CONFIG@@PEAW4_SBMT_REQUEST_ID@@P6AJPEAX0I@Z3@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkDisplayPortOperation(char *Source, __int64 a2, __int64 a3)
{
  struct DXGADAPTER *v4; // r14
  int v5; // r13d
  unsigned int *v6; // rax
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int DPCaps; // eax
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r9d
  __int64 v27; // r8
  int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // r14d
  __int64 v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  BOOLEAN IsMember[8]; // [rsp+50h] [rbp-128h] BYREF
  int v41; // [rsp+58h] [rbp-120h] BYREF
  __int64 v42; // [rsp+60h] [rbp-118h]
  char v43; // [rsp+68h] [rbp-110h]
  void *v44; // [rsp+70h] [rbp-108h] BYREF
  __int64 v45; // [rsp+78h] [rbp-100h] BYREF
  unsigned int v46; // [rsp+80h] [rbp-F8h] BYREF
  struct DXGADAPTER *v47[2]; // [rsp+88h] [rbp-F0h] BYREF
  __int128 Destination; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v49[144]; // [rsp+B0h] [rbp-C8h] BYREF

  v41 = -1;
  v42 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2213;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2213);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2213);
  IsMember[0] = 0;
  if ( (RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, IsMember) < 0 || !IsMember[0])
    && (RtlCheckTokenMembership(0LL, SeExports->SeLocalSystemSid, IsMember) < 0 || !IsMember[0]) )
  {
    goto LABEL_100;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  v47[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v47, (const struct _LUID *)&Destination + 1);
  v4 = v47[0];
  if ( !v47[0] )
  {
    WdLogSingleEntry3(2LL, SHIDWORD(Destination), DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 81;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid Adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
      SHIDWORD(Destination),
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL);
LABEL_96:
    DXGADAPTER_REFERENCE::Assign(v47, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v41);
      }
    }
    return 3221225485LL;
  }
  v5 = DWORD1(Destination) - 16;
  if ( (unsigned int)(DWORD1(Destination) - 17) > 0xFFF )
  {
    WdLogSingleEntry2(3LL, (int)Destination, DWORD1(Destination));
    WdLogGlobalForLineNumber = 89;
    goto LABEL_96;
  }
  v6 = (unsigned int *)operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = v6;
  v44 = v6;
  if ( !v6 )
  {
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
    DXGADAPTER_REFERENCE::Assign(v47, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v41);
    }
    return 3221225495LL;
  }
  RtlCopyFromUser(v6, Source + 16, v5);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v4, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v49, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, SHIDWORD(Destination), DWORD2(Destination));
    WdLogGlobalForLineNumber = 115;
LABEL_19:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
    goto LABEL_96;
  }
  v13 = *((_QWORD *)v4 + 404);
  if ( !v13 )
  {
    WdLogSingleEntry3(2LL, SHIDWORD(Destination), DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 123;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-display adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
      SHIDWORD(Destination),
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  if ( *((_QWORD *)v4 + 182) )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v45, *(_QWORD *)(v13 + 104));
    switch ( (_DWORD)Destination )
    {
      case 1:
        if ( DWORD1(Destination) < 0x18 )
        {
          WdLogSingleEntry2(3LL, 1LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 143;
          goto LABEL_28;
        }
        DPCaps = ADAPTER_DISPLAY::DdiQueryDPCaps(
                   *((ADAPTER_DISPLAY **)v4 + 404),
                   (struct _DXGKARG_QUERYDPCAPS *)v7,
                   v14);
        break;
      case 2:
        if ( DWORD1(Destination) < 0x2C )
        {
          WdLogSingleEntry2(3LL, 2LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 159;
          goto LABEL_28;
        }
        DPCaps = ADAPTER_DISPLAY::DdiGetDPAddress(
                   *((ADAPTER_DISPLAY **)v4 + 404),
                   (struct _DXGKARG_GETDPADDRESS *)v7,
                   v14);
        break;
      case 3:
        if ( DWORD1(Destination) < 0x38 )
        {
          WdLogSingleEntry2(3LL, 3LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 175;
          goto LABEL_28;
        }
        if ( (*v7 & 1) != 0 )
        {
          WdLogSingleEntry2(3LL, 3LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 187;
          goto LABEL_28;
        }
        if ( *((_BYTE *)v7 + 12) > 0x10u )
        {
          goto LABEL_28;
        }
        DPCaps = ADAPTER_DISPLAY::DdiDPAuxIoTransmission(
                   *((ADAPTER_DISPLAY **)v4 + 404),
                   (struct _DXGKARG_DPAUXIOTRANSMISSION *)v7,
                   v14);
        break;
      case 4:
        if ( DWORD1(Destination) < 0x3C )
        {
          WdLogSingleEntry2(3LL, 4LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 204;
          goto LABEL_28;
        }
        v24 = v7[4];
        if ( v24 + 40 > v5 )
        {
          WdLogSingleEntry2(3LL, 4LL, v24);
          WdLogGlobalForLineNumber = 216;
          goto LABEL_28;
        }
        v25 = v7[6];
        if ( v25 > v24 )
        {
          WdLogSingleEntry2(3LL, 4LL, v25);
          WdLogGlobalForLineNumber = 222;
          goto LABEL_28;
        }
        v26 = v7[5];
        if ( v26 > v24 )
        {
          WdLogSingleEntry2(3LL, 4LL, v26);
          WdLogGlobalForLineNumber = 228;
          goto LABEL_28;
        }
        v27 = *v7;
        v28 = *v7 & 2;
        if ( (v27 & 1) == 0 && !v28 )
        {
          WdLogSingleEntry1(3LL, 4LL);
          WdLogGlobalForLineNumber = 234;
          goto LABEL_28;
        }
        if ( (v27 & 1) != 0 && !v25 )
        {
          WdLogSingleEntry1(3LL, 4LL);
          WdLogGlobalForLineNumber = 240;
          goto LABEL_28;
        }
        if ( v28 )
        {
          if ( !v26 )
          {
            WdLogSingleEntry1(3LL, 4LL);
            WdLogGlobalForLineNumber = 248;
            goto LABEL_28;
          }
          v29 = v7[2];
          if ( v29 != 110 )
          {
            WdLogSingleEntry2(3LL, 4LL, v29);
            WdLogGlobalForLineNumber = 254;
            goto LABEL_28;
          }
        }
        if ( (v27 & 4) != 0 && (v27 & 0x38) != 8 )
        {
          WdLogSingleEntry2(3LL, 4LL, (*v7 >> 3) & 7);
          WdLogGlobalForLineNumber = 262;
          goto LABEL_28;
        }
        if ( ((unsigned __int8)v27 & 0x38u) > 0x20 )
        {
          WdLogSingleEntry2(3LL, 4LL, (*v7 >> 3) & 7);
          WdLogGlobalForLineNumber = 268;
          goto LABEL_28;
        }
        DPCaps = ADAPTER_DISPLAY::DdiDPI2CIoTransmission(
                   *((ADAPTER_DISPLAY **)v4 + 404),
                   (struct _DXGKARG_DPI2CIOTRANSMISSION *)v7,
                   v27);
        break;
      case 5:
        if ( DWORD1(Destination) < 0x3C )
        {
          WdLogSingleEntry2(3LL, 5LL, DWORD1(Destination));
          WdLogGlobalForLineNumber = 280;
          goto LABEL_28;
        }
        v15 = v7[2];
        if ( v15 + 28 > v5 )
        {
          WdLogSingleEntry2(3LL, 5LL, v15);
          WdLogGlobalForLineNumber = 292;
          goto LABEL_28;
        }
        v16 = v7[3];
        if ( v16 > v15 )
        {
          WdLogSingleEntry2(3LL, 5LL, v16);
          WdLogGlobalForLineNumber = 298;
          goto LABEL_28;
        }
        v17 = v7[4];
        if ( v17 > v15 )
        {
          WdLogSingleEntry2(3LL, 5LL, v17);
          WdLogGlobalForLineNumber = 304;
          goto LABEL_28;
        }
        v46 = 127;
        v18 = SidebandMessageParser((unsigned __int8 *)v7 + 28, v16, v14, &v46);
        v20 = v18;
        if ( v18 < 0 )
        {
          WdLogSingleEntry2(3LL, (int)Destination, v18);
          WdLogGlobalForLineNumber = 317;
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
          wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
          DXGADAPTER_REFERENCE::Assign(v47, 0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
          if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v41);
          }
          return v20;
        }
        if ( v46 >= 2 && v46 != 18 && v46 != 32 && v46 != 34 && v46 != 56 )
        {
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
          wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
          DXGADAPTER_REFERENCE::Assign(v47, 0LL);
LABEL_100:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
          if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v41);
          }
          return 3221225506LL;
        }
        DPCaps = ADAPTER_DISPLAY::DdiDPSBMTransmission(
                   *((ADAPTER_DISPLAY **)v4 + 404),
                   (struct _DXGKARG_DPSBMTRANSMISSION *)v7,
                   v19);
        break;
      default:
        WdLogSingleEntry1(3LL, (int)Destination);
        WdLogGlobalForLineNumber = 340;
LABEL_28:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
        goto LABEL_19;
    }
    v30 = DPCaps;
    v46 = DPCaps;
    RtlCopyToUser(Source + 16, v7, v5);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
    DXGADAPTER_REFERENCE::Assign(v47, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v41);
    }
    return v30;
  }
  else
  {
    v33 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v13, v12);
    v33[3] = SHIDWORD(Destination);
    v33[4] = DWORD2(Destination);
    v33[5] = -1073741637LL;
    WdLogGlobalForLineNumber = 130;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v44);
    DXGADAPTER_REFERENCE::Assign(v47, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v41);
    }
    return 3221225659LL;
  }
}
