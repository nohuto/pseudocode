/*
 * XREFs of DxgkCreateSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSWAPCHAIN@@QEAA@XZ
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 *     ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqdqqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreateSwapChain(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v7; // rax
  const wchar_t *v8; // r9
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  DXGSWAPCHAIN *v13; // r14
  void *v14; // r15
  SIZE_T v15; // rax
  unsigned __int64 v16; // kr00_8
  PVOID v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  struct ADAPTER_RENDER **v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rdx
  HANDLE v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  DXGSWAPCHAIN *v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v29; // r9
  __int64 v30; // rcx
  int v31; // eax
  const wchar_t *v32; // r9
  NTSTATUS inserted; // eax
  NTSTATUS v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-238h]
  PHANDLE Handle; // [rsp+28h] [rbp-230h]
  __int64 v40; // [rsp+30h] [rbp-228h]
  __int64 v41; // [rsp+38h] [rbp-220h]
  char v42; // [rsp+50h] [rbp-208h]
  int v43; // [rsp+58h] [rbp-200h] BYREF
  __int64 v44; // [rsp+60h] [rbp-1F8h]
  char v45; // [rsp+68h] [rbp-1F0h]
  unsigned int v46; // [rsp+70h] [rbp-1E8h] BYREF
  struct DXGDEVICE *v47; // [rsp+78h] [rbp-1E0h] BYREF
  HANDLE v48; // [rsp+80h] [rbp-1D8h] BYREF
  struct DXGDEVICE *v49[2]; // [rsp+88h] [rbp-1D0h] BYREF
  PVOID Object; // [rsp+98h] [rbp-1C0h] BYREF
  void *v51; // [rsp+A0h] [rbp-1B8h]
  _BYTE Destination[64]; // [rsp+B0h] [rbp-1A8h] BYREF
  char *v53; // [rsp+F0h] [rbp-168h]
  _BYTE v54[160]; // [rsp+100h] [rbp-158h] BYREF
  _BYTE v55[128]; // [rsp+1A0h] [rbp-B8h] BYREF

  v53 = Source;
  v43 = -1;
  v44 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2108;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2108);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 2108);
  Object = 0LL;
  v48 = 0LL;
  memset(Destination, 0, sizeof(Destination));
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    v7 = 426LL;
    v8 = L"Invalid process context";
LABEL_16:
    WdLogGlobalForLineNumber = v7;
    goto LABEL_17;
  }
  RtlCopyFromUser(Destination, Source, 0x40uLL);
  if ( (Destination[32] & 2) != 0 )
  {
    v9 = *(_DWORD *)&Destination[20];
    if ( *(_DWORD *)&Destination[20] )
    {
      WdLogSingleEntry0(2LL);
      v7 = 449LL;
      v8 = L"In non-sequence mode create cannot have any surfaces, add surface should be used to add them";
      goto LABEL_16;
    }
    if ( !*(_DWORD *)Destination )
    {
      WdLogSingleEntry0(2LL);
      v7 = 456LL;
      v8 = L"In non-sequence mode create has to be the producer";
      goto LABEL_16;
    }
  }
  else
  {
    v9 = *(_DWORD *)&Destination[20];
    if ( *(_DWORD *)&Destination[20] > 0x32u )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)&Destination[20]);
      WdLogGlobalForLineNumber = 465;
      v7 = *(unsigned int *)&Destination[20];
      v8 = L"Caller requested 0x%I64x buffers, this is over the maximum";
LABEL_17:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v43);
        }
      }
      return -1073741811LL;
    }
    if ( !*(_DWORD *)&Destination[20] )
    {
      WdLogSingleEntry0(2LL);
      v7 = 470LL;
      v8 = L"Cannot create swapchain with zero buffers";
      goto LABEL_16;
    }
  }
  v13 = 0LL;
  v42 = 0;
  v14 = 0LL;
  v51 = 0LL;
  if ( v9 )
  {
    v16 = v9;
    v15 = 8LL * v9;
    if ( !is_mul_ok(v16, 8uLL) )
    {
      v15 = -1LL;
    }
    v17 = operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
    v14 = v17;
    v51 = v17;
    if ( !v17 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 482;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating memory for handles array",
        482LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v43);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(v17, *(volatile void **)&Destination[24], 8LL * *(unsigned int *)&Destination[20]);
    *(_QWORD *)&Destination[24] = v14;
  }
  v47 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v46, *(unsigned int *)&Destination[4], Current, &v47);
  v20 = (struct ADAPTER_RENDER **)v47;
  if ( !v47 )
  {
    LODWORD(v21) = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)&Destination[4], -1073741811LL);
    WdLogGlobalForLineNumber = 504;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)&Destination[4],
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_32:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
    goto LABEL_54;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49, v47);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v54, (__int64)v20, 2, v25, 0);
  LODWORD(v21) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v54, 0LL);
  if ( (int)v21 < 0 )
  {
LABEL_34:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
    goto LABEL_32;
  }
  v26 = (DXGSWAPCHAIN *)operator new(0xF0uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v26 )
  {
    v13 = DXGSWAPCHAIN::DXGSWAPCHAIN(v26);
  }
  else
  {
    v13 = 0LL;
  }
  v47 = v13;
  if ( !v13 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 521;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGSWAPCHAIN class",
      521LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v21) = -1073741801;
    goto LABEL_34;
  }
  LODWORD(v21) = DXGSWAPCHAIN::InitializeSwapchainGlobalState(
                   v13,
                   v20[2],
                   (struct _D3DKMT_CREATESWAPCHAIN *)Destination);
  if ( (int)v21 < 0 )
  {
    goto LABEL_34;
  }
  LODWORD(v21) = DXGSWAPCHAIN::OpenSwapchainLocal(
                   v13,
                   *(unsigned int *)&Destination[4],
                   (struct DXGDEVICE *)v20,
                   *(__int64 *)&Destination[40],
                   Destination[32] & 1,
                   *(int *)Destination,
                   *(int *)&Destination[56]);
  if ( (int)v21 < 0 )
  {
    goto LABEL_34;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
  v49[0] = 0LL;
  DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
    (DXGSWAPCHAINLOCKWITHDEVICE *)v55,
    v13,
    *(_DWORD *)Destination != 0,
    1);
  v27 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v55, v49, 1, *((_DWORD *)v13 + 59) != 0);
  v21 = v27;
  if ( v27 < 0 )
  {
    WdLogSingleEntry1(2LL, v27);
    WdLogGlobalForLineNumber = 564;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire swapchain and device lock (0x%I64x)",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_44:
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v55);
    goto LABEL_54;
  }
  v28 = 0;
  if ( *(_DWORD *)&Destination[20] )
  {
    do
    {
      LODWORD(v21) = DXGSWAPCHAIN::AddSurface(
                       v13,
                       (unsigned __int64)v49[0],
                       *(int *)Destination,
                       *(void **)(*(_QWORD *)&Destination[24] + 8LL * v28),
                       &v46);
      if ( (int)v21 < 0 )
      {
        goto LABEL_44;
      }
    }
    while ( ++v28 < *(_DWORD *)&Destination[20] );
  }
  DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v55);
  LODWORD(v41) = 0;
  LODWORD(v40) = 248;
  LODWORD(Handle) = 8;
  LOBYTE(v29) = 1;
  LOBYTE(v30) = 1;
  v31 = ObCreateObject(
          v30,
          (__int64)g_pDxgkSharedSwapChainObjectType,
          *(__int64 *)&Destination[8],
          v29,
          0LL,
          (__int64)Handle,
          v40,
          v41,
          (__int64)&Object);
  v21 = v31;
  if ( v31 >= 0 )
  {
    *(_QWORD *)Object = v13;
    v42 = 1;
    inserted = ObInsertObject(Object, 0LL, *(ACCESS_MASK *)&Destination[16], 0, 0LL, &v48);
    v21 = inserted;
    if ( inserted >= 0 )
    {
      RtlCopyToUser(Source + 48, &v48, 8uLL);
      goto LABEL_54;
    }
    WdLogSingleEntry1(2LL, inserted);
    WdLogGlobalForLineNumber = 612;
    v32 = L"Failed to create Nt handle for swapchain (0x%I64x)";
  }
  else
  {
    WdLogSingleEntry1(2LL, v31);
    WdLogGlobalForLineNumber = 593;
    v32 = L"Failed to create Nt swapchain object (0x%I64x)";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v21, 0LL, 0LL, 0LL, 0LL);
LABEL_54:
  if ( (int)v21 < 0 )
  {
    v23 = v48;
    if ( v48 )
    {
      v34 = ObCloseHandle(v48, 1);
      if ( v34 < 0 )
      {
        v35 = v34;
        WdLogSingleEntry2(1LL, (__int64)v48, v34);
        WdLogGlobalForLineNumber = 637;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Failed to close swap chain handle 0x%I64x: Status = 0x%I64x",
          (__int64)v48,
          v35,
          0LL,
          0LL,
          0LL);
      }
    }
    if ( v13 && !v42 )
    {
      DXGSWAPCHAIN::`scalar deleting destructor'(v13, v22);
      v13 = 0LL;
    }
  }
  if ( v14 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v41) = *(_DWORD *)&Destination[20];
    LODWORD(v40) = *(_DWORD *)&Destination[4];
    LODWORD(Handle) = *(_DWORD *)Destination;
    LODWORD(NewObject) = v21;
    McTemplateK0pqdqqpp_EtwWriteTransfer(
      (__int64)v23,
      v22,
      v24,
      v13,
      NewObject,
      Handle,
      v40,
      v41,
      *(_QWORD *)&Destination[40],
      v48);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v43);
  }
  return (unsigned int)v21;
}
