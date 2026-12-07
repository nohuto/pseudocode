/*
 * XREFs of NtDxgkCancelPresents
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkCancelPresents(__int128 *Source, __int64 a2)
{
  struct DXGPROCESS *Current; // rsi
  struct DXGDEVICE *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // ebx
  ADAPTER_RENDER **v10; // rcx
  ADAPTER_RENDER **v12; // rcx
  const wchar_t *v13; // r9
  ADAPTER_RENDER **v14; // rcx
  const wchar_t *v15; // r9
  struct DXGDEVICE *v16; // [rsp+50h] [rbp-138h] BYREF
  struct DXGDEVICE *v17[2]; // [rsp+58h] [rbp-130h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-120h] BYREF
  __int128 v19; // [rsp+78h] [rbp-110h]
  __int128 v20; // [rsp+88h] [rbp-100h]
  _BYTE v21[8]; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-E8h]
  char v23; // [rsp+A8h] [rbp-E0h]
  _BYTE v24[160]; // [rsp+B0h] [rbp-D8h] BYREF

  v17[0] = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  if ( !Current )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 959;
    v15 = L"Invalid DXGPROCESS. Returning 0x%I64x";
    goto LABEL_29;
  }
  Destination = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x30uLL);
  }
  else
  {
    Destination = *Source;
    v19 = Source[1];
    v20 = Source[2];
  }
  if ( (_DWORD)Destination != 48 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)Destination, 48LL, -1073741811LL);
    WdLogGlobalForLineNumber = 989;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid cbSize:0x%I64x specified. Expected cbsize:0x%I64x. Returning:0x%I64x",
      (unsigned int)Destination,
      48LL,
      -1073741811LL,
      0LL,
      0LL);
    return v9;
  }
  if ( !*((_QWORD *)&v19 + 1) )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 995;
    v15 = L"Invalid CompSurfaceLuid for Cancel Presents, returning 0x%I64x";
LABEL_29:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return v9;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v16, DWORD1(Destination), Current, v17);
  v4 = v17[0];
  if ( !v17[0] )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 1003;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      DWORD1(Destination),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v10 = (ADAPTER_RENDER **)v16;
    if ( v16 )
    {
LABEL_13:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v10[2], (struct DXGDEVICE *)v10);
      }
    }
    return v9;
  }
  v5 = *(_QWORD *)(*((_QWORD *)v17[0] + 2) + 16LL);
  if ( (*(_DWORD *)(v5 + 3088) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v17[0] + 2) + 16LL));
    WdLogGlobalForLineNumber = 1010;
    v13 = L"Presentation is not supported on MCDM DXGADAPTER: 0x%I64x";
LABEL_21:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v5, 0LL, 0LL, 0LL, 0LL);
    v14 = (ADAPTER_RENDER **)v16;
    if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v14[2], (struct DXGDEVICE *)v14);
    }
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(v5 + 209) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v17[0] + 2) + 16LL));
    WdLogGlobalForLineNumber = 1016;
    v13 = L"NtDxgkCancelPresents is not currently supported on para-v adapter: 0x%I64x";
    goto LABEL_21;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17, v17[0]);
  v22 = v5;
  v23 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  if ( *(_DWORD *)(v5 + 200) == 1 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, (__int64)v4, 2, v6, 0);
    v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, 0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 3240) + 736LL) + 8LL)
                                                                                             + 1104LL))(
             *((_QWORD *)v4 + 100),
             *((_QWORD *)&v19 + 1),
             v20,
             v19,
             HIDWORD(Destination),
             DWORD2(Destination),
             *((_QWORD *)&v20 + 1));
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
      v10 = (ADAPTER_RENDER **)v16;
      if ( v16 )
      {
        goto LABEL_13;
      }
      return v9;
    }
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 1036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v16);
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry2(2LL, v5, -1073741823LL);
    WdLogGlobalForLineNumber = 1027;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v5,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
    v12 = (ADAPTER_RENDER **)v16;
    if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v12[2], (struct DXGDEVICE *)v12);
    }
    return 3221225473LL;
  }
}
