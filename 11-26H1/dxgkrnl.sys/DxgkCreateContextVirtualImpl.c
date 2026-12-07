/*
 * XREFs of ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 * Callers:
 *     ?VmBusCreateContextVirtual@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateContextVirtual
 *     DxgkCreateContextVirtualInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetBitCount@@YAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHighestBitPos@@YAII@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateContextVirtualImpl(struct _D3DKMT_CREATECONTEXTVIRTUAL *Source, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  struct DXGDEVICE *v8; // r15
  __int64 v9; // r14
  unsigned int HighestBitPos; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  ADAPTER_RENDER *v15; // r11
  unsigned int v16; // edi
  unsigned int v17; // r12d
  __int64 v18; // r9
  int v19; // r14d
  void *v20; // rdi
  PVOID v21; // rax
  D3DKMT_HANDLE v22; // eax
  ADAPTER_RENDER **v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  ADAPTER_RENDER **v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+50h] [rbp-158h] BYREF
  __int64 v33; // [rsp+58h] [rbp-150h]
  char v34; // [rsp+60h] [rbp-148h]
  struct DXGDEVICE *v35; // [rsp+68h] [rbp-140h] BYREF
  __int128 Destination; // [rsp+70h] [rbp-138h] BYREF
  volatile void *Sourcea[2]; // [rsp+80h] [rbp-128h]
  __int64 v38; // [rsp+90h] [rbp-118h]
  struct DXGCONTEXT *v39; // [rsp+98h] [rbp-110h] BYREF
  struct DXGDEVICE *v40; // [rsp+A0h] [rbp-108h] BYREF
  volatile void *v41; // [rsp+A8h] [rbp-100h]
  struct _D3DKMT_CREATECONTEXTVIRTUAL *v42; // [rsp+B0h] [rbp-F8h]
  char *v43; // [rsp+B8h] [rbp-F0h]
  _BYTE v44[16]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v45[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v42 = Source;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2039);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 223;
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
    goto LABEL_47;
  }
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v38 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, Source, 0x28uLL);
  }
  else
  {
    Destination = *(_OWORD *)&Source->hDevice;
    *(_OWORD *)Sourcea = *(_OWORD *)&Source->pPrivateDriverData;
    v38 = *(_QWORD *)&Source->hContext;
  }
  if ( !g_OSTestSigningEnabled && ((BYTE12(Destination) & 0x20) != 0 || (BYTE12(Destination) & 0x40) != 0) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 253;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess and TestContext can be used only with testsigning",
      253LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_47;
  }
  v40 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v35, Destination, Current, &v40);
  v8 = v40;
  if ( !v40 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 264;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_53;
  }
  v43 = (char *)v40 + 16;
  v9 = *(_QWORD *)(*((_QWORD *)v40 + 2) + 16LL);
  HighestBitPos = GetHighestBitPos(DWORD2(Destination));
  if ( HighestBitPos >= *(_DWORD *)(v9 + 296) )
  {
    WdLogSingleEntry2(3LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 278;
LABEL_67:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v32);
    }
    return 3221225485LL;
  }
  if ( DWORD1(Destination) >= *(unsigned __int16 *)(352LL * HighestBitPos + *(_QWORD *)(v9 + 3104)) )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 286;
    goto LABEL_53;
  }
  if ( (unsigned int)GetBitCount(v11) > 1 )
  {
    WdLogSingleEntry2(3LL, v12, -1073741811LL);
    WdLogGlobalForLineNumber = 295;
    goto LABEL_67;
  }
  v16 = HIDWORD(Destination);
  if ( (BYTE12(Destination) & 8) == 0
    && ((*(_DWORD *)(v9 + 2580) & 0x20) == 0 || !ADAPTER_RENDER::NodeSupportsGpuVa(v15, v14, v13)) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 306;
    goto LABEL_53;
  }
  v17 = *(_DWORD *)(v9 + 2392);
  LODWORD(v39) = v17;
  if ( v17 >= 0x7008 && v16 >> 7 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 316;
LABEL_53:
    v29 = (ADAPTER_RENDER **)v35;
    if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v29[2], (struct DXGDEVICE *)v29);
    }
    goto LABEL_47;
  }
  if ( Sourcea[0] )
  {
    if ( LODWORD(Sourcea[1]) )
    {
      goto LABEL_22;
    }
    goto LABEL_66;
  }
  if ( LODWORD(Sourcea[1]) )
  {
LABEL_66:
    WdLogSingleEntry3(3LL, (__int64)Sourcea[0], LODWORD(Sourcea[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 330;
    goto LABEL_67;
  }
LABEL_22:
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44, v8);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, (__int64)v8, 0, v18, 0);
  v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v45, 0LL);
  if ( v19 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
LABEL_40:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
      }
    }
    return (unsigned int)v19;
  }
  v20 = 0LL;
  v41 = 0LL;
  if ( !Sourcea[0] )
  {
LABEL_27:
    v39 = 0LL;
    v19 = DXGDEVICE::CreateContext(
            v8,
            &v39,
            SDWORD1(Destination),
            DWORD2(Destination),
            *(struct _D3DDDI_CREATECONTEXTFLAGS *)((char *)&Destination + 12),
            v20,
            (unsigned int)Sourcea[1],
            SHIDWORD(Sourcea[1]),
            1);
    if ( v19 >= 0 )
    {
      v22 = *((_DWORD *)v39 + 6);
      if ( a2 )
      {
        RtlWriteULongToUser(&Source->hContext, v22);
        if ( LODWORD(Sourcea[1]) && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)v43 + 16LL)) && v17 >= 0x7008 )
        {
          RtlCopyToUser(Sourcea[0], v20, LODWORD(Sourcea[1]));
        }
      }
      else
      {
        Source->hContext = v22;
      }
    }
    if ( v20 != Sourcea[0] )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
    v23 = (ADAPTER_RENDER **)v35;
    if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v23[2], (struct DXGDEVICE *)v23);
    }
    goto LABEL_40;
  }
  if ( !a2 )
  {
    v20 = (void *)Sourcea[0];
    v41 = Sourcea[0];
    goto LABEL_27;
  }
  v21 = operator new[](LODWORD(Sourcea[1]), 0x4B677844u, POOL_FLAG_PAGED);
  v20 = v21;
  v41 = v21;
  if ( v21 )
  {
    RtlCopyFromUser(v21, Sourcea[0], LODWORD(Sourcea[1]));
    goto LABEL_27;
  }
  WdLogSingleEntry3(3LL, (__int64)v8, LODWORD(Sourcea[1]), -1073741801LL);
  WdLogGlobalForLineNumber = 355;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
  }
  return 3221225495LL;
}
