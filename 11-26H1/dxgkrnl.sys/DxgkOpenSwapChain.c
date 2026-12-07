/*
 * XREFs of DxgkOpenSwapChain
 * Callers:
 *     <none>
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
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqdqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOpenSwapChain(char *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  volatile void *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r8
  volatile void *v11; // r14
  SIZE_T v12; // rax
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  DXGSWAPCHAIN *v16; // rsi
  struct DXGDEVICE *v17; // r12
  int v18; // edi
  __int64 v19; // r9
  __int64 v20; // r8
  int v21; // eax
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  ADAPTER_RENDER **v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID *Object; // [rsp+20h] [rbp-1B8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1B0h]
  int v30[2]; // [rsp+30h] [rbp-1A8h]
  int v31; // [rsp+50h] [rbp-188h] BYREF
  __int64 v32; // [rsp+58h] [rbp-180h]
  char v33; // [rsp+60h] [rbp-178h]
  struct DXGDEVICE *v34; // [rsp+68h] [rbp-170h] BYREF
  PVOID v35; // [rsp+70h] [rbp-168h] BYREF
  BOOL v36; // [rsp+78h] [rbp-160h] BYREF
  _BYTE Handle[80]; // [rsp+80h] [rbp-158h] BYREF
  PVOID v38; // [rsp+D0h] [rbp-108h]
  _BYTE v39[16]; // [rsp+D8h] [rbp-100h] BYREF
  PVOID v40; // [rsp+E8h] [rbp-F0h]
  char *v41; // [rsp+F0h] [rbp-E8h]
  DXGSWAPCHAIN *v42; // [rsp+F8h] [rbp-E0h]
  _BYTE v43[160]; // [rsp+100h] [rbp-D8h] BYREF

  v41 = Destination;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2109;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2109);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2109);
  memset(Handle, 0, sizeof(Handle));
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 679;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 679LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v31);
      }
    }
    return -1073741811LL;
  }
  RtlCopyFromUser(Handle, Destination, 0x50uLL);
  v7 = *(volatile void **)&Handle[56];
  if ( (*(_DWORD *)&Handle[48] == 0) != (*(_QWORD *)&Handle[56] == 0LL) )
  {
    WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[48], *(__int64 *)&Handle[56]);
    WdLogGlobalForLineNumber = 701;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Either both surface count (0x%I64x) and handle table (0x%I64x) are both valid or both invalid",
      *(unsigned int *)&Handle[48],
      *(__int64 *)&Handle[56],
      0LL,
      0LL,
      0LL);
    goto LABEL_9;
  }
  v11 = 0LL;
  v38 = 0LL;
  if ( *(_DWORD *)&Handle[48] )
  {
    v12 = 8LL * *(unsigned int *)&Handle[48];
    if ( !is_mul_ok(*(unsigned int *)&Handle[48], 8uLL) )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = v13;
    v38 = v13;
    if ( !v13 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 709;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles table",
        709LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v31);
      }
      return 3221225495LL;
    }
    *(_QWORD *)&Handle[56] = v13;
  }
  v16 = 0LL;
  v35 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v34,
    *(unsigned int *)&Handle[20],
    Current,
    (struct DXGDEVICE **)&v35);
  v17 = (struct DXGDEVICE *)v35;
  if ( v35 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v39,
      (struct DXGDEVICE *)v35);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v43, (__int64)v17, 2, v19, 0);
    v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v43, 0LL);
    if ( v18 < 0 )
    {
LABEL_49:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v39);
      goto LABEL_50;
    }
    if ( !*(_QWORD *)Handle )
    {
      if ( *(_QWORD *)&Handle[8] )
      {
        LODWORD(Object) = *(_DWORD *)&Handle[28];
        LOBYTE(v20) = 1;
        v21 = ObOpenObjectByName(
                *(__int64 *)&Handle[8],
                (__int64)g_pDxgkSharedSwapChainObjectType,
                v20,
                0LL,
                (__int64)Object,
                0LL,
                (__int64)Handle);
        v18 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry1(3LL, v21);
          WdLogGlobalForLineNumber = 748;
          goto LABEL_49;
        }
      }
    }
    v35 = 0LL;
    v22 = ObReferenceObjectByHandle(*(HANDLE *)Handle, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v35, 0LL);
    v18 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry2(3LL, *(__int64 *)Handle, v22);
      WdLogGlobalForLineNumber = 762;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v39);
      v25 = (ADAPTER_RENDER **)v34;
      if ( v34 && _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v25[2], (struct DXGDEVICE *)v25);
      }
      goto LABEL_51;
    }
    v40 = v35;
    v16 = *(DXGSWAPCHAIN **)v35;
    v42 = v16;
    if ( *((_DWORD *)v16 + 58) )
    {
      if ( *(_DWORD *)&Handle[48] || *(_QWORD *)&Handle[56] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 772;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkOpenSwapChain for non-sequential swapchain should not pass any handles",
          772LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v18 = -1073741811;
        goto LABEL_44;
      }
    }
    else
    {
      if ( !*(_QWORD *)&Handle[56] )
      {
        *(_DWORD *)&Handle[48] = *((_DWORD *)v16 + 15);
        v18 = -1073741789;
LABEL_44:
        v36 = *((_DWORD *)v16 + 58) != 0;
        ObfDereferenceObject(v40);
        if ( (int)(v18 + 0x80000000) < 0 || v18 == -1073741789 )
        {
          RtlCopyToUser(Destination, Handle, 8uLL);
          RtlCopyToUser(Destination + 48, &Handle[48], 4uLL);
          RtlCopyToUser(Destination + 64, &v36, 4uLL);
          if ( v7 )
          {
            if ( *(_DWORD *)&Handle[48] )
            {
              RtlCopyToUser(v7, v11, 8LL * *(unsigned int *)&Handle[48]);
            }
          }
        }
        goto LABEL_49;
      }
      if ( *(_DWORD *)&Handle[48] != *((_DWORD *)v16 + 15) )
      {
        WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[48], *((unsigned int *)v16 + 15));
        WdLogGlobalForLineNumber = 786;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Incorrect surface count (%I64d) supplied to DxgkOpenSwapChain (should be %I64d)",
          *(unsigned int *)&Handle[48],
          *((unsigned int *)v16 + 15),
          0LL,
          0LL,
          0LL);
        v18 = -1073741811;
      }
    }
    if ( v18 >= 0 )
    {
      v18 = DXGSWAPCHAIN::OpenSwapchainLocal(
              v16,
              *(unsigned int *)&Handle[20],
              v17,
              *(__int64 *)&Handle[40],
              *(int *)&Handle[24],
              *(int *)&Handle[16],
              *(int *)&Handle[76]);
      if ( v18 >= 0 )
      {
        *((_DWORD *)v16 + 18) = *(_DWORD *)&Handle[32];
        v18 = DXGSWAPCHAIN::OpenSurfaceResourcesLocalForSequentialOpener(v16, (struct _D3DKMT_OPENSWAPCHAIN *)Handle);
      }
    }
    goto LABEL_44;
  }
  v18 = -1073741811;
  WdLogSingleEntry2(2LL, *(unsigned int *)&Handle[20], -1073741811LL);
  WdLogGlobalForLineNumber = 721;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
    *(unsigned int *)&Handle[20],
    -1073741811LL,
    0LL,
    0LL,
    0LL);
LABEL_50:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
LABEL_51:
  if ( v11 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v11);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    v30[0] = *(_DWORD *)&Handle[20];
    LODWORD(HandleInformation) = *(_DWORD *)&Handle[16];
    LODWORD(Object) = v18;
    McTemplateK0pqdqpp_EtwWriteTransfer(
      (__int64)v25,
      v23,
      v24,
      v16,
      Object,
      HandleInformation,
      *(_QWORD *)v30,
      *(_QWORD *)&Handle[40],
      *(_QWORD *)Handle);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v31);
  }
  return (unsigned int)v18;
}
