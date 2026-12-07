/*
 * XREFs of DxgkCreateLightweightDeviceAndContext
 * Callers:
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateLightweightDeviceAndContext(struct _LUID *a1, _DWORD *a2, _DWORD *a3)
{
  struct DXGDEVICE *v4; // r15
  struct DXGPROCESS *Current; // r13
  struct DXGADAPTER *v7; // rsi
  struct DXGDEVICE *v8; // r14
  struct DXGADAPTER **v9; // rax
  __int64 v10; // rdi
  struct DXGADAPTER *v11; // rdx
  __int64 v12; // rdi
  struct DXGADAPTER *v13; // rdx
  struct DXGADAPTER **v14; // rax
  unsigned __int64 *v15; // rcx
  int v16; // eax
  unsigned __int64 *v17; // rcx
  unsigned int i; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  struct DXGADAPTER *v27; // r10
  struct _D3DDDI_CREATECONTEXTFLAGS v28; // ebx
  __int64 v29; // r8
  unsigned int v30; // r8d
  ADAPTER_RENDER *v31; // r10
  char v32; // al
  int v33; // r8d
  int v34; // eax
  unsigned __int64 *v35; // rcx
  struct DXGADAPTER *v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  PULONG_PTR PushLock; // [rsp+80h] [rbp-80h]
  struct DXGDEVICE *v41; // [rsp+88h] [rbp-78h] BYREF
  struct DXGCONTEXT *v42; // [rsp+90h] [rbp-70h] BYREF
  struct DXGADAPTER *v43[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v44; // [rsp+A8h] [rbp-58h]
  _DWORD *v45; // [rsp+B0h] [rbp-50h]
  _BYTE v46[16]; // [rsp+B8h] [rbp-48h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v47; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v48; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v49[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[144]; // [rsp+110h] [rbp+10h] BYREF

  v45 = a3;
  *a2 = 0;
  *a3 = 0;
  v4 = 0LL;
  v44 = a2;
  v42 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12856;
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
    return 3221225485LL;
  }
  v43[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v43, a1);
  v7 = v43[0];
  if ( !v43[0] )
  {
    WdLogSingleEntry3(3LL, a1->HighPart, a1->LowPart, -1073741811LL);
    WdLogGlobalForLineNumber = 12870;
    goto LABEL_48;
  }
  if ( (*((_DWORD *)v43[0] + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v43[0], -1073741811LL);
    WdLogGlobalForLineNumber = 12883;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_48:
    DXGADAPTER_REFERENCE::Assign(v43, 0LL);
    return 3221225711LL;
  }
  v8 = 0LL;
  v38 = 0LL;
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    *((_QWORD *)Current + 28) = KeGetCurrentThread();
    v36 = 0LL;
    v9 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v36);
    LODWORD(v10) = DxgkpGetPairingAdapters(v7, 0, v9, &v37, 0LL, 0LL, 0);
    if ( (int)v10 < 0 )
    {
      goto LABEL_19;
    }
    v11 = v36;
    if ( !v36 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 12904;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef", 12904LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v36;
    }
    if ( v38 == v11 )
    {
      LODWORD(v10) = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v11, (__int64)v7, -1073741275LL);
      WdLogGlobalForLineNumber = 12917;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v36,
        (__int64)v7,
        -1073741275LL,
        0LL,
        0LL);
      DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
      *((_QWORD *)Current + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
      KeLeaveCriticalRegion();
      goto LABEL_26;
    }
    v12 = *((_QWORD *)v11 + 405);
    v39 = v12;
    PushLock = (PULONG_PTR)(v12 + 24);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
    *(_QWORD *)(v12 + 32) = KeGetCurrentThread();
    v13 = v36;
    if ( v36 == v7 )
    {
      goto LABEL_15;
    }
    v48 = 0LL;
    v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v48);
    LODWORD(v10) = DxgkpGetPairingAdapters(v7, 0, v14, (unsigned __int64 *)v49, 0LL, 0LL, 0);
    if ( (int)v10 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
      goto LABEL_18;
    }
    v38 = v36;
    if ( v36 == v48 )
    {
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v36);
    WdLogGlobalForLineNumber = 12945;
    DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
    v15 = PushLock;
    *(_QWORD *)(v39 + 32) = 0LL;
    ExReleasePushLockExclusiveEx(v15, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
  }
  DXGADAPTER_REFERENCE::Assign(&v48, 0LL);
  v13 = v36;
LABEL_15:
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, v13, v7);
  v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
  LODWORD(v10) = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)v36, (__int64)v7, v16);
    WdLogGlobalForLineNumber = 12957;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
LABEL_18:
    v17 = PushLock;
    *(_QWORD *)(v39 + 32) = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
LABEL_19:
    DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
    goto LABEL_20;
  }
  for ( i = 0; ; i = (_DWORD)v38 + 1 )
  {
    LODWORD(v38) = i;
    if ( i > 1 )
    {
      break;
    }
    v41 = 0LL;
    v8 = v4;
    v19 = ADAPTER_RENDER::CreateDevice(*((DXGADAPTER ***)v36 + 405), &v41, 0, 1, v7, 0, 0, i == 0, 0LL, 0LL, 0);
    v4 = v41;
    v10 = v19;
    if ( v19 >= 0 )
    {
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v50);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46, v4);
      v26 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
      LODWORD(v10) = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v36, (__int64)v7, v26);
        WdLogGlobalForLineNumber = 13029;
LABEL_42:
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
        break;
      }
      v27 = v36;
      v48 = 0LL;
      v28.0 = 0;
      v49[0] = 0;
      v29 = *((unsigned int *)v36 + 814);
      HIDWORD(v48) = *((_DWORD *)v36 + 814);
      v49[0] = 1;
      if ( (*((_DWORD *)v36 + 111) & 0x10) != 0 )
      {
        memset(&v47, 0, 24);
        v47.Type = DXGKQAITYPE_PREFERREDGPUNODE;
        *(_OWORD *)&v47.OutputDataSize = 0LL;
        v47.pOutputData = &v48;
        v47.OutputDataSize = 12;
        if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v36, &v47, v29) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 13052;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 13052LL, 0LL, 0LL, 0LL, 0LL);
        }
        v27 = v36;
        LODWORD(v29) = HIDWORD(v48);
      }
      if ( ADAPTER_RENDER::NodeSupportsContextScheduling(*((ADAPTER_RENDER **)v27 + 405), 0, v29) )
      {
        v28.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
      }
      v32 = ADAPTER_RENDER::NodeSupportsGpuVa(v31, 0, v30);
      v34 = DXGDEVICE::CreateContext(v4, &v42, v33, v49[0], v28, 0LL, 0, D3DKMT_CLIENTHINT_DX10, v32);
      LODWORD(v10) = v34;
      if ( v34 >= 0 )
      {
        goto LABEL_42;
      }
      WdLogSingleEntry2(4LL, (__int64)v36, v34);
      WdLogGlobalForLineNumber = 13073;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      WdLogSingleEntry3(2LL, (__int64)v36, CurrentProcess, v10);
      WdLogGlobalForLineNumber = 13001;
      v25 = PsGetCurrentProcess(v24, v23);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)v36,
        v25,
        v10,
        0LL,
        0LL);
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
  v35 = PushLock;
  *(_QWORD *)(v39 + 32) = 0LL;
  ExReleasePushLockExclusiveEx(v35, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER_REFERENCE::Assign(&v36, 0LL);
  *((_QWORD *)Current + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
  KeLeaveCriticalRegion();
  if ( (int)v10 >= 0 )
  {
    *v44 = *((_DWORD *)v4 + 117);
    *v45 = *((_DWORD *)v42 + 6);
    goto LABEL_23;
  }
LABEL_20:
  if ( v4 && _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
  }
LABEL_23:
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v8 + 2), v8);
    }
  }
LABEL_26:
  DXGADAPTER_REFERENCE::Assign(v43, 0LL);
  return (unsigned int)v10;
}
