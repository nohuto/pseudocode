/*
 * XREFs of ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 * Callers:
 *     NtDxgkMapProcessDebugBlob
 *     NtDxgkUnmapProcessDebugBlob
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkMapUnmapProcessDebugBlob(__int64 a1, void **a2, unsigned __int64 *a3, char a4)
{
  unsigned int v4; // ebx
  struct DXGPROCESS *Current; // rdi
  unsigned int v6; // esi
  unsigned int v7; // r12d
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // ecx
  __int64 v11; // r13
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v18; // r15
  void *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  const wchar_t *v23; // r9
  int v24; // eax
  LARGE_INTEGER *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v31; // rax
  PVOID *v32; // rbx
  int v33; // eax
  unsigned __int64 *v34; // rdi
  HANDLE v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  PVOID v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v42; // rax
  const wchar_t *v43; // r9
  __int64 v44; // rax
  void **v45; // rbx
  void *v46; // rax
  void *v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  unsigned int v58; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 *v59[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 *v61; // [rsp+80h] [rbp-80h]
  void **v62; // [rsp+88h] [rbp-78h]
  _BYTE v63[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v64[160]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = a1;
  v61 = a3;
  v62 = a2;
  v58 = a1;
  Current = DXGPROCESS::GetCurrent(a1, (__int64)a2);
  if ( !Current )
  {
    LODWORD(v14) = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 6373;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v14;
  }
  v6 = v4 >> 30;
  LODWORD(v60) = v4 >> 30;
  v7 = (v4 >> 6) & 0xFFFFFF;
  while ( 2 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v63, (struct _KTHREAD **)Current);
    if ( v7 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_64;
    }
    v8 = *((_QWORD *)Current + 35);
    v9 = *(_DWORD *)(v8 + 16LL * v7 + 8);
    if ( v6 != ((v9 >> 5) & 3) )
    {
      goto LABEL_64;
    }
    if ( (v9 & 0x2000) != 0 )
    {
      goto LABEL_64;
    }
    v10 = v9 & 0x1F;
    if ( !v10 )
    {
      goto LABEL_64;
    }
    if ( v10 != 3 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_64;
    }
    v11 = *(_QWORD *)(v8 + 16LL * v7);
    if ( !v11 )
    {
LABEL_64:
      WdLogSingleEntry1(2LL, v58);
      WdLogGlobalForLineNumber = 6383;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified for GetProcessDebugBlob",
        v58,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v63);
      LODWORD(v14) = -1073741811;
      return (unsigned int)v14;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 64));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v63);
    if ( *(struct DXGPROCESS **)(v11 + 40) != Current )
    {
      WdLogSingleEntry2(2LL, v58, (__int64)Current);
      WdLogGlobalForLineNumber = 6393;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device handle 0x%I64x does not belong to the current process 0x%I64x",
        v58,
        (__int64)Current,
        0LL,
        0LL,
        0LL);
      LODWORD(v14) = -1073741811;
LABEL_65:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v11 + 16), (struct DXGDEVICE *)v11);
      }
      return (unsigned int)v14;
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v64, v11, 0, v12, 0);
    v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v64, 0LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry3(2LL, v13, v11, (__int64)Current);
      WdLogGlobalForLineNumber = 6402;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NTSTATUS: 0x%I64x AcquireShared() failed for pDevice: 0x%I64x and pProcess: 0x%I64x",
        v14,
        v11,
        (__int64)Current,
        0LL,
        0LL);
      goto LABEL_61;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v59,
      (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 16LL) + 3240LL) + 72LL));
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                          Current,
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 16LL) + 240LL));
    v18 = RenderAdapterInfo;
    if ( !RenderAdapterInfo )
    {
      WdLogSingleEntry0(2LL);
      v43 = L"No process adapter info created";
      v44 = 6410LL;
      goto LABEL_58;
    }
    v19 = (void *)*((_QWORD *)RenderAdapterInfo + 19);
    if ( !v19 )
    {
      if ( !*((_QWORD *)RenderAdapterInfo + 20) )
      {
        WdLogSingleEntry0(2LL);
        v22 = 6469LL;
        v23 = L"No process debug blob available";
LABEL_27:
        WdLogGlobalForLineNumber = v22;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, 0LL, 0LL, 0LL, 0LL);
        LODWORD(v14) = -1073741811;
LABEL_59:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v59);
LABEL_61:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
        goto LABEL_65;
      }
      if ( !a4 )
      {
        v45 = v62;
        if ( !*v62 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6531;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pBuffer", 6531LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( !*((_QWORD *)v18 + 24) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6532;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcessAdapterInfo->ProcessDebugBlob.hSecuredVA != nullptr",
            6532LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v46 = (void *)*((_QWORD *)v18 + 22);
        if ( v46 )
        {
          if ( v46 == *v45 )
          {
            if ( !*((_DWORD *)v18 + 46) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6548;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount > 0",
                6548LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (*((_DWORD *)v18 + 46))-- == 1 )
            {
              MmUnsecureVirtualMemory(*((HANDLE *)v18 + 24));
              *((_QWORD *)v18 + 24) = 0LL;
              v48 = *v45;
              CurrentProcess = PsGetCurrentProcess(v50, v49);
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v53, v52);
              LODWORD(v14) = (*((__int64 (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(
                               CurrentProcess,
                               v48);
              if ( (int)v14 < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6558;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  6558LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *((_QWORD *)v18 + 22) = 0LL;
            }
            goto LABEL_59;
          }
          WdLogSingleEntry0(2LL);
          v22 = 6543LL;
          v23 = L"Input buffer does not match the currently mapped debug blob buffer";
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v22 = 6536LL;
          v23 = L"Process debug blob is not mapped to the process";
        }
        goto LABEL_27;
      }
      v24 = *((_DWORD *)RenderAdapterInfo + 46);
      if ( *((_QWORD *)v18 + 22) )
      {
        if ( !v24 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6481;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount > 0",
            6481LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *v62 = (void *)*((_QWORD *)v18 + 22);
        *v61 = *((_QWORD *)v18 + 21);
        goto LABEL_42;
      }
      if ( v24 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6491;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pProcessAdapterInfo->ProcessDebugBlob.MappedUsermodeAddressRefCount == 0",
          6491LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v25 = (LARGE_INTEGER *)*((_QWORD *)v18 + 21);
      v60 = 0LL;
      *v61 = (unsigned __int64)v25;
      v26 = PsGetCurrentProcess(v17, v16);
      v27 = *((_QWORD *)v18 + 20);
      v28 = v26;
      v31 = DxgkGetVirtualMemoryInterface(v30, v29);
      Timeout = v25;
      v32 = v62;
      v33 = (*((__int64 (__fastcall **)(__int64, __int64, void **, _QWORD, PLARGE_INTEGER, __int64 *, unsigned __int64 *, int, _DWORD, int))v31
             + 3))(
              v27,
              v28,
              v62,
              0LL,
              Timeout,
              &v60,
              v61,
              2,
              0,
              2);
      v14 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry1(2LL, v33);
        WdLogGlobalForLineNumber = 6508;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkpMapViewOfSection() failed with NTSTATUS: 0x%I64x",
          v14,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_59;
      }
      v34 = v61;
      v35 = MmSecureVirtualMemory(*v32, *v61, 2u);
      *((_QWORD *)v18 + 24) = v35;
      if ( v35 )
      {
        *v34 = *((_QWORD *)v18 + 21);
        *((_QWORD *)v18 + 22) = *v32;
LABEL_42:
        ++*((_DWORD *)v18 + 46);
        goto LABEL_59;
      }
      v38 = *v32;
      v39 = PsGetCurrentProcess(v37, v36);
      v42 = DxgkGetVirtualMemoryInterface(v41, v40);
      if ( (*((int (__fastcall **)(__int64, PVOID))v42 + 4))(v39, v38) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6516;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 6516LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry0(2LL);
      v43 = L"MmSecureVirtualMemory() failed to secure the mapped debug blob buffer";
      v44 = 6518LL;
LABEL_58:
      WdLogGlobalForLineNumber = v44;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v43, v44, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v14) = -1073741823;
      goto LABEL_59;
    }
    ObfReferenceObject(*((PVOID *)RenderAdapterInfo + 19));
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v59);
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v64);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v11 + 16), (struct DXGDEVICE *)v11);
    }
    do
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, (const EVENT_DESCRIPTOR *)"g", v21, 89);
      }
      LODWORD(v14) = KeWaitForSingleObject(*((PVOID *)v18 + 19), UserRequest, 0, 1u, 0LL);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6444;
        LODWORD(v14) = -1073741130;
        goto LABEL_24;
      }
    }
    while ( (_DWORD)v14 == 257 );
    if ( (int)v14 >= 0 )
    {
      ObfDereferenceObject(v19);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v59);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
      v6 = v60;
      continue;
    }
    break;
  }
  WdLogSingleEntry1(2LL, (int)v14);
  WdLogGlobalForLineNumber = 6452;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"KeWaitForSingleObject() failed with NTSTATUS: 0x%I64x",
    (int)v14,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_24:
  ObfDereferenceObject(v19);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v59);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
  return (unsigned int)v14;
}
