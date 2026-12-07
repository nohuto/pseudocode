/*
 * XREFs of DxgkEnableUnorderedWaitsForDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkEnableUnorderedWaitsForDevice(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rsi
  struct DXGPROCESS *Current; // rax
  struct DXGDEVICE *v5; // rbx
  __int64 v6; // rax
  ADAPTER_RENDER **v7; // rcx
  ADAPTER_RENDER **v9; // rcx
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  int v11; // [rsp+58h] [rbp-28h]
  _BYTE v12[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h]
  char v14; // [rsp+70h] [rbp-10h]
  struct DXGDEVICE *v15; // [rsp+B0h] [rbp+30h] BYREF
  struct DXGDEVICE *v16; // [rsp+B8h] [rbp+38h] BYREF

  v2 = a2;
  v3 = (unsigned int)a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7765;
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
  v16 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v15, v3, Current, &v16);
  v5 = v16;
  if ( !v16 )
  {
    WdLogSingleEntry2(2LL, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 7775;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v3,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v9 = (ADAPTER_RENDER **)v15;
    if ( v15 && _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v9[2], (struct DXGDEVICE *)v9);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v10, v16);
  v6 = *((_QWORD *)v5 + 2);
  v14 = 0;
  v13 = *(_QWORD *)(v6 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
  if ( *((_DWORD *)v5 + 152) == 1 )
  {
    *((_BYTE *)v5 + 1915) = v2;
    if ( !v2 && *((_QWORD *)v5 + 100) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 2) + 736LL) + 8LL) + 880LL))();
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
    if ( v10 && v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
      KeLeaveCriticalRegion();
    }
    v7 = (ADAPTER_RENDER **)v15;
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v7[2], (struct DXGDEVICE *)v7);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, v3, -1073741130LL);
    WdLogGlobalForLineNumber = 7791;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v10);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v15);
    return 3221226166LL;
  }
}
