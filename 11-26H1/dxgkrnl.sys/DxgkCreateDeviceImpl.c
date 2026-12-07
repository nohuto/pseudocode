/*
 * XREFs of ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateDevice
 *     DxgkCreateDeviceInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetSchedulerCrossAdapterData@DXGGLOBAL@@QEAAXPEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCreateDeviceImpl(
        struct _D3DKMT_CREATEDEVICE *Source,
        struct DXGADAPTER **a2,
        struct DXG_SET_GUEST_DATA **a3,
        char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 *Current; // r15
  struct DXGADAPTER *v10; // rbx
  struct DXGADAPTER **v11; // r9
  struct DXGADAPTER *v12; // r12
  unsigned __int64 *v13; // r13
  struct DXGADAPTER **v14; // rbx
  struct DXGADAPTER **v15; // rax
  struct DXGADAPTER *v16; // rbx
  struct DXGADAPTER *v17; // rdx
  __int64 v18; // r13
  struct DXGADAPTER *v19; // r8
  int v20; // eax
  unsigned int v21; // r14d
  unsigned __int8 v22; // al
  int v23; // ebx
  int v24; // edx
  _DWORD *p_hDevice; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGADAPTER **v31; // rax
  int v32; // r12d
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  const wchar_t *v40; // r9
  struct DXGADAPTER **v41; // rax
  int PairingAdapters; // eax
  struct DXGADAPTER *v43; // rbx
  struct _KEVENT *v44; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGADAPTER **v46; // [rsp+20h] [rbp-208h]
  struct DXGADAPTER *v48; // [rsp+68h] [rbp-1C0h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-1B8h] BYREF
  int v50; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v51; // [rsp+80h] [rbp-1A8h]
  char v52; // [rsp+88h] [rbp-1A0h]
  struct DXGADAPTER *v53; // [rsp+90h] [rbp-198h] BYREF
  unsigned __int64 v54; // [rsp+98h] [rbp-190h] BYREF
  struct DXGADAPTER *v55; // [rsp+A0h] [rbp-188h] BYREF
  unsigned int v56; // [rsp+A8h] [rbp-180h] BYREF
  PULONG_PTR v57; // [rsp+B0h] [rbp-178h]
  DXGADAPTER *v58[2]; // [rsp+B8h] [rbp-170h] BYREF
  DXGADAPTER *v59; // [rsp+C8h] [rbp-160h] BYREF
  unsigned __int64 v60; // [rsp+D0h] [rbp-158h] BYREF
  _QWORD *v61; // [rsp+D8h] [rbp-150h]
  struct DXGK_VIRTUAL_GPU_PARAV *v62; // [rsp+E0h] [rbp-148h]
  struct _D3DKMT_CREATEDEVICE *v63; // [rsp+E8h] [rbp-140h]
  unsigned __int64 *v64; // [rsp+F0h] [rbp-138h]
  __int64 v65; // [rsp+F8h] [rbp-130h]
  PULONG_PTR PushLock; // [rsp+100h] [rbp-128h]
  _OWORD Destination[4]; // [rsp+110h] [rbp-118h] BYREF
  _BYTE v68[144]; // [rsp+150h] [rbp-D8h] BYREF

  v61 = a3;
  v62 = (struct DXGK_VIRTUAL_GPU_PARAV *)a2;
  v63 = Source;
  v50 = -1;
  v51 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v52 = 1;
    v50 = 2009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2009);
    }
  }
  else
  {
    v52 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v50, 2009);
  Current = (unsigned __int64 *)DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    v23 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2080;
    v40 = L"Invalid process context, returning 0x%I64x";
LABEL_79:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
    if ( v52 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v50);
      }
    }
    return (unsigned int)v23;
  }
  if ( a2 )
  {
    v10 = a2[2];
  }
  else
  {
    v10 = 0LL;
  }
  v55 = v10;
  memset(Destination, 0, sizeof(Destination));
  if ( a4 )
  {
    RtlCopyFromUser(Destination, Source, 0x40uLL);
  }
  else
  {
    Destination[0] = *(_OWORD *)&Source->hAdapter;
    Destination[1] = *(_OWORD *)&Source->pCommandBuffer;
    Destination[2] = *(_OWORD *)&Source->pAllocationList;
    Destination[3] = *(_OWORD *)&Source->pPatchLocationList;
  }
  if ( (BYTE8(Destination[0]) & 8) != 0 && !g_OSTestSigningEnabled )
  {
    v23 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2130;
    v40 = L"TestDevice flag cannot be used, returning 0x%I64x";
    goto LABEL_79;
  }
  v11 = &v55;
  if ( v10 )
  {
    v11 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
    (DXGADAPTERBYHANDLE *)v58,
    Destination[0],
    (struct DXGPROCESS *)Current,
    v11,
    1);
  if ( !v55 )
  {
    v23 = -1073741811;
    WdLogSingleEntry2(3LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2139;
LABEL_37:
    if ( v58[0] )
    {
      DXGADAPTER::ReleaseReference(v58[0]);
    }
    goto LABEL_39;
  }
  v64 = Current;
  v12 = 0LL;
  v13 = Current + 27;
  v57 = Current + 27;
  while ( 1 )
  {
    v48 = 0LL;
    v53 = 0LL;
    v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v53);
    v15 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v48);
    v46 = v14;
    v16 = v55;
    if ( (int)DxgkpGetPairingAdapters(v55, 0, v15, &v49, v46, &v54, 0) < 0 )
    {
      v41 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v48);
      PairingAdapters = DxgkpGetPairingAdapters(v16, 0, v41, &v49, 0LL, 0LL, 0);
      v56 = PairingAdapters;
      if ( PairingAdapters < 0 )
      {
        v33 = PairingAdapters;
        WdLogSingleEntry2(2LL, LODWORD(Destination[0]), PairingAdapters);
        WdLogGlobalForLineNumber = 2177;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get bound render adapter from hAdapter 0x%I64x (ntStatus = 0x%I64x).",
          LODWORD(Destination[0]),
          v33,
          0LL,
          0LL,
          0LL);
        DXGADAPTER_REFERENCE::Assign(&v53, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
        if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v50);
        }
        return v56;
      }
    }
    v17 = v48;
    if ( !v48 || !*((_QWORD *)v48 + 405) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2183;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RenderAdapterRef && RenderAdapterRef->IsRenderAdapter()",
        2183LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v17 = v48;
    }
    if ( v53 && !*((_QWORD *)v53 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2184;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!DisplayAdapterRef || DisplayAdapterRef->IsDisplayAdapter()",
        2184LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v17 = v48;
    }
    if ( v12 == v17 )
    {
      WdLogSingleEntry3(1LL, (__int64)v17, (__int64)v16, -1073741275LL);
      WdLogGlobalForLineNumber = 2196;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v48,
        (__int64)v16,
        -1073741275LL,
        0LL,
        0LL);
      DXGADAPTER_REFERENCE::Assign(&v53, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
      if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v50);
      }
      return 3221226021LL;
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v13, 0);
    Current[28] = (unsigned __int64)KeGetCurrentThread();
    v18 = *((_QWORD *)v48 + 405);
    v65 = v18;
    PushLock = (PULONG_PTR)(v18 + 24);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v18 + 24), 0);
    *(_QWORD *)(v18 + 32) = KeGetCurrentThread();
    v12 = v48;
    v19 = v53;
    if ( v48 == v53 )
    {
      break;
    }
    v59 = 0LL;
    v31 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v59);
    v32 = DxgkpGetPairingAdapters(v55, 0, v31, &v60, 0LL, 0LL, 0);
    if ( v32 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v59, 0LL);
      *(_QWORD *)(v18 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 24), 0);
      KeLeaveCriticalRegion();
      Current[28] = 0LL;
      ExReleasePushLockExclusiveEx(v57, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(&v53, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
      if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v50);
      }
      return (unsigned int)v32;
    }
    v12 = v48;
    if ( v59 == v48 )
    {
      if ( v59 )
      {
        DXGADAPTER::ReleaseReference(v59);
        v12 = v48;
      }
      v59 = 0LL;
      v19 = v53;
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v48);
    WdLogGlobalForLineNumber = 2224;
    DXGADAPTER_REFERENCE::Assign(&v59, 0LL);
    *(_QWORD *)(v18 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 24), 0);
    KeLeaveCriticalRegion();
    Current[28] = 0LL;
    v13 = v57;
    ExReleasePushLockExclusiveEx(v57, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v53, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v68, v12, v19);
  v20 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v68, 0LL);
  v21 = v20;
  if ( v20 >= 0 )
  {
    if ( !*((_BYTE *)v48 + 209) )
    {
      if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 929) )
      {
        v43 = v48;
        if ( (*DXGADAPTER::GetAdapterType(v48, (int *)&v56) & 0x10) != 0 )
        {
          v44 = (struct _KEVENT *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v43 + 405)
                                                                                            + 736LL)
                                                                                + 8LL)
                                                                    + 928LL))(*(_QWORD *)(*((_QWORD *)v43 + 405) + 744LL));
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::SetSchedulerCrossAdapterData(Global, v44);
          *((_BYTE *)v48 + 206) = 1;
        }
      }
    }
    v55 = 0LL;
    v22 = v48 == v53 && (BYTE8(Destination[0]) & 2) != 0;
    v23 = ADAPTER_RENDER::CreateDevice(
            *((DXGADAPTER ***)v48 + 405),
            &v55,
            SDWORD2(Destination[0]),
            !(BYTE8(Destination[0]) & 1),
            v53,
            v22,
            (BYTE8(Destination[0]) & 4) != 0,
            0,
            (__int64)v62,
            v61,
            0);
    if ( v23 >= 0 )
    {
      v24 = *((_DWORD *)v55 + 117);
      p_hDevice = &v63->hDevice;
      if ( a4 )
      {
        RtlWriteULongToUser(p_hDevice, v24);
      }
      else
      {
        *p_hDevice = v24;
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
    *(_QWORD *)(v18 + 32) = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    Current[28] = 0LL;
    ExReleasePushLockExclusiveEx(v57, 0);
    KeLeaveCriticalRegion();
    if ( v53 )
    {
      DXGADAPTER::ReleaseReference(v53);
    }
    v53 = 0LL;
    if ( v48 )
    {
      DXGADAPTER::ReleaseReference(v48);
    }
    v48 = 0LL;
    goto LABEL_37;
  }
  if ( v48 == v53 || *((_DWORD *)v48 + 50) == 1 && !*((_BYTE *)v48 + 3129) )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
    *(_QWORD *)(v18 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 24), 0);
    KeLeaveCriticalRegion();
    Current[28] = 0LL;
    ExReleasePushLockExclusiveEx(v57, 0);
    KeLeaveCriticalRegion();
    if ( v53 )
    {
      DXGADAPTER::ReleaseReference(v53);
    }
    v53 = 0LL;
    if ( v48 )
    {
      DXGADAPTER::ReleaseReference(v48);
    }
    v48 = 0LL;
    if ( v58[0] )
    {
      DXGADAPTER::ReleaseReference(v58[0]);
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v48, v20);
    WdLogGlobalForLineNumber = 2243;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
    *(_QWORD *)(v18 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 24), 0);
    KeLeaveCriticalRegion();
    Current[28] = 0LL;
    ExReleasePushLockExclusiveEx(v57, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v53, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
  if ( v52 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v50);
  }
  return v21;
}
