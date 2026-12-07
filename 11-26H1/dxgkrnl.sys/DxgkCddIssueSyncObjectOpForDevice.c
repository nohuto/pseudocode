/*
 * XREFs of ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCddIssueSyncObjectOpForDevice(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGDEVICE *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  unsigned int v19; // edi
  struct DXGDEVICE *v20; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  ADAPTER_RENDER **v26; // rcx
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  struct DXGDEVICE *v31; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  _BYTE v34[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  char v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  _BYTE v40[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  char v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  struct DXGDEVICE *v45; // [rsp+F8h] [rbp-8h]
  char v46; // [rsp+100h] [rbp+0h]

  v5 = (unsigned int)a1;
  v7 = a2;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v11 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3790;
    v30 = PsGetCurrentProcess(v29, v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v30,
      0LL,
      0LL,
      0LL);
    return v19;
  }
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v31, v5, Current, &v32);
  v14 = v32;
  if ( !v32 )
  {
    v22 = PsGetCurrentProcess(v13, v12);
    v19 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v22, v5);
    WdLogGlobalForLineNumber = 3802;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v25,
      v5,
      0LL,
      0LL);
    v20 = v31;
    if ( v31 )
    {
LABEL_13:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
      }
    }
    return v19;
  }
  v33 = 0;
  if ( (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v32) )
  {
    v15 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
    v37 = v15;
    v38 = 0;
    v39 = 0LL;
    if ( v15 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
      v36 = -1LL;
    }
    v16 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
    v42 = v16;
    v43 = 0;
    v44 = 0LL;
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
      v41 = -1LL;
    }
    v45 = v14;
    v46 = 0;
    v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v34, 0LL);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = DXGDEVICE::IssueSyncObjectOpForAllContexts(v14, v11, v7, a3, a4);
      COREACCESS::~COREACCESS((COREACCESS *)v40);
      COREACCESS::~COREACCESS((COREACCESS *)v35);
      if ( v32 && v33 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v32 + 17));
        KeLeaveCriticalRegion();
      }
      v20 = v31;
      if ( !v31 )
      {
        return v19;
      }
      goto LABEL_13;
    }
    WdLogSingleEntry2(4LL, v17, (__int64)v11);
    WdLogGlobalForLineNumber = 3824;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v32);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v31);
    return v18;
  }
  else
  {
    WdLogSingleEntry1(4LL, (__int64)v14);
    WdLogGlobalForLineNumber = 3815;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v32);
    v26 = (ADAPTER_RENDER **)v31;
    if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v26[2], (struct DXGDEVICE *)v26);
    }
    return 2147483665LL;
  }
}
