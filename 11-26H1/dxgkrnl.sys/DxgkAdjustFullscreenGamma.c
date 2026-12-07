/*
 * XREFs of DxgkAdjustFullscreenGamma
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetFullscreenGammaRampAdjustment@DXGDEVICE@@QEAAXIPEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkAdjustFullscreenGamma(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  ADAPTER_DISPLAY **v7; // rbx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdi
  const wchar_t *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  ADAPTER_DISPLAY *v15; // rcx
  DXGDEVICE *v16; // rsi
  struct DXGDEVICE *VidPnSourceOwner; // rax
  float v18; // xmm2_4
  float v19; // xmm4_4
  float v20; // xmm5_4
  float v21; // xmm6_4
  float v22; // xmm8_4
  float v23; // xmm7_4
  char *v24; // rax
  __int64 v25; // rsi
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+50h] [rbp-148h] BYREF
  __int64 v30; // [rsp+58h] [rbp-140h]
  char v31; // [rsp+60h] [rbp-138h]
  struct DXGADAPTER *v32; // [rsp+68h] [rbp-130h] BYREF
  DXGADAPTER *v33[2]; // [rsp+70h] [rbp-128h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-118h] BYREF
  __int128 v35; // [rsp+90h] [rbp-108h]
  _BYTE v36[144]; // [rsp+A0h] [rbp-F8h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2127;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2127);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2127);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11134;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11134LL, 0LL, 0LL, 0LL, 0LL);
LABEL_59:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v35 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v32 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v33, Destination, Current, &v32, 1);
  v7 = (ADAPTER_DISPLAY **)v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 11158;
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
LABEL_58:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    goto LABEL_59;
  }
  if ( !*((_QWORD *)v32 + 404) )
  {
    WdLogSingleEntry2(3LL, (__int64)v32, -1073741811LL);
    WdLogGlobalForLineNumber = 11167;
    goto LABEL_58;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v32, 0LL);
  v9 = COREADAPTERACCESS::AcquireExclusive((__int64)v36, v8 + 1, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 11181;
    v11 = L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!";
LABEL_12:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_13;
  }
  v15 = v7[404];
  if ( DWORD1(Destination) >= *((_DWORD *)v15 + 24) )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11190;
LABEL_19:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
    goto LABEL_58;
  }
  if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v15, DWORD1(Destination)) == 2
    || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v7[404], DWORD1(Destination)) == 3 )
  {
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(v7[404], DWORD1(Destination));
  }
  else
  {
    v16 = 0LL;
    if ( !ADAPTER_DISPLAY::IsVidPnSourceOwnerEmulated(v7[404], DWORD1(Destination)) )
    {
      goto LABEL_26;
    }
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwnerEmulated(v7[404], DWORD1(Destination));
  }
  v16 = VidPnSourceOwner;
LABEL_26:
  if ( !v16 )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11209;
    goto LABEL_19;
  }
  v18 = *((float *)&Destination + 2);
  if ( *((float *)&Destination + 2) > 4.0
    || *((float *)&Destination + 2) < 0.2
    || (v19 = *((float *)&Destination + 3), *((float *)&Destination + 3) > 4.0)
    || *((float *)&Destination + 3) < 0.2
    || (v20 = *(float *)&v35, *(float *)&v35 > 4.0)
    || (LODWORD(v10) = 0, *(float *)&v35 < 0.2) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11237;
    LODWORD(v10) = -1073741811;
    v20 = *(float *)&v35;
    v19 = *((float *)&Destination + 3);
    v18 = *((float *)&Destination + 2);
  }
  v21 = *((float *)&v35 + 1);
  if ( *((float *)&v35 + 1) > 0.6
    || *((float *)&v35 + 1) < -0.6
    || (v22 = *((float *)&v35 + 2), *((float *)&v35 + 2) > 0.6)
    || *((float *)&v35 + 2) < -0.6
    || (v23 = *((float *)&v35 + 3), *((float *)&v35 + 3) > 0.6)
    || *((float *)&v35 + 3) < -0.6 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11250;
    LODWORD(v10) = -1073741811;
    v23 = *((float *)&v35 + 3);
    v22 = *((float *)&v35 + 2);
    v21 = *((float *)&v35 + 1);
    v20 = *(float *)&v35;
    v19 = *((float *)&Destination + 3);
    v18 = *((float *)&Destination + 2);
  }
  v24 = 0LL;
  if ( (int)v10 >= 0 )
  {
    if ( v18 != 1.0 || v19 != 1.0 || v20 != 1.0 || v21 != 0.0 || v22 != 0.0 || v23 != 0.0 )
    {
      v24 = (char *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v24 )
      {
        LODWORD(v10) = -1073741801;
        WdLogSingleEntry2(3LL, (__int64)v16, -1073741801LL);
        WdLogGlobalForLineNumber = 11271;
        goto LABEL_13;
      }
      *(_QWORD *)v24 = *((_QWORD *)&Destination + 1);
      *(_OWORD *)(v24 + 8) = v35;
    }
    DXGDEVICE::SetFullscreenGammaRampAdjustment(v16, DWORD1(Destination), (struct DXGK_GAMMA_ADJUSTMENT *)v24);
    v25 = 0LL;
    LODWORD(v32) = -1;
    while ( (int)DmmEnumClientVidPnPathTargetsFromSource(v7, DWORD1(Destination), v25, (unsigned int *const)&v32) >= 0
         && (_DWORD)v32 != -1 )
    {
      ++v25;
      v26 = MonitorNotifyDXGIGammaRampChange((DXGADAPTER *)v7, (unsigned int)v32);
      v10 = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry1(2LL, v26);
        WdLogGlobalForLineNumber = 11309;
        v11 = L"Failed to setfullscreen gamma ramp, (Status == 0x%I64x)!";
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v29);
  }
  return (unsigned int)v10;
}
