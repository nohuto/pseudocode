/*
 * XREFs of DxgkFreeGpuVirtualAddress
 * Callers:
 *     ?VmBusFreeGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendFreeGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJII_K0@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkFreeGpuVirtualAddress(struct _D3DKMT_FREEGPUVIRTUALADDRESS *Source, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r15
  const struct _D3DKMT_FREEGPUVIRTUALADDRESS *p_Destination; // rdi
  struct DXGADAPTER *v9; // rbx
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  DXG_GUEST_VIRTUALGPU_VMBUS *v15; // r14
  unsigned __int64 Size; // rbx
  __int64 BaseAddress; // rdi
  int v18; // esi
  int HostProcess; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGADAPTER **v22; // rax
  int PairingAdapters; // esi
  int v24; // [rsp+50h] [rbp-138h] BYREF
  __int64 v25; // [rsp+58h] [rbp-130h]
  char v26; // [rsp+60h] [rbp-128h]
  struct DXGADAPTER *v27; // [rsp+68h] [rbp-120h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-118h] BYREF
  struct DXGADAPTER *v29; // [rsp+78h] [rbp-110h] BYREF
  DXGADAPTER *v30[2]; // [rsp+80h] [rbp-108h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-E8h]
  _BYTE v33[144]; // [rsp+B0h] [rbp-D8h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2099;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2099);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2099);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13687;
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
LABEL_20:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
      }
    }
    return (unsigned int)v10;
  }
  Destination = 0LL;
  v32 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    p_Destination = (const struct _D3DKMT_FREEGPUVIRTUALADDRESS *)&Destination;
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    p_Destination = Source;
  }
  v29 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v30, p_Destination->hAdapter, Current, &v29, 1);
  v9 = v29;
  if ( !v29 )
  {
    v10 = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, p_Destination->hAdapter);
    WdLogGlobalForLineNumber = 13722;
LABEL_18:
    if ( v30[0] )
    {
      DXGADAPTER::ReleaseReference(v30[0]);
    }
    goto LABEL_20;
  }
  v27 = 0LL;
  if ( *((_QWORD *)v29 + 405) )
  {
    v27 = v29;
    _InterlockedIncrement64((volatile signed __int64 *)v29 + 3);
    v28 = -1LL;
LABEL_11:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v27, 0LL);
    v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
    if ( v10 >= 0 )
    {
      if ( *((_BYTE *)v27 + 209) )
      {
        v15 = (struct DXGADAPTER *)((char *)v27 + 4776);
        Size = p_Destination->Size;
        BaseAddress = p_Destination->BaseAddress;
        v18 = *((_DWORD *)v27 + 1216);
        HostProcess = DXGPROCESS::GetHostProcess(Current);
        v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(v15, HostProcess, v18, BaseAddress, Size);
      }
      else
      {
        v11 = VIDMM_EXPORT::VidMmFreeGpuVirtualAddress(
                *(VIDMM_EXPORT **)(*((_QWORD *)v27 + 405) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)v27 + 405) + 768LL),
                Current,
                p_Destination);
      }
      v10 = v11;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    if ( v27 )
    {
      DXGADAPTER::ReleaseReference(v27);
    }
    v27 = 0LL;
    goto LABEL_18;
  }
  v22 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v27);
  PairingAdapters = DxgkpGetPairingAdapters(v9, 0, v22, &v28, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    goto LABEL_11;
  }
  WdLogSingleEntry1(3LL, (__int64)v9);
  WdLogGlobalForLineNumber = 13735;
  DXGADAPTER_REFERENCE::Assign(&v27, 0LL);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
  }
  return (unsigned int)PairingAdapters;
}
