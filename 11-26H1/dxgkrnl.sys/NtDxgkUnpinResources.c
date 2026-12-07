/*
 * XREFs of NtDxgkUnpinResources
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkUnpinResources(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rdi
  int v8; // esi
  DXGDEVICE *v9; // r15
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // edi
  ADAPTER_RENDER **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v17; // si
  unsigned int i; // r14d
  unsigned int ULongFromUser; // eax
  __int64 v20; // r12
  int v21; // eax
  ADAPTER_RENDER **v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-138h] BYREF
  __int64 v26; // [rsp+58h] [rbp-130h]
  char v27; // [rsp+60h] [rbp-128h]
  struct DXGDEVICE *v28; // [rsp+68h] [rbp-120h] BYREF
  struct DXGDEVICE *v29[2]; // [rsp+70h] [rbp-118h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-108h] BYREF
  __int64 v31; // [rsp+90h] [rbp-F8h]
  unsigned int v32; // [rsp+98h] [rbp-F0h]
  _BYTE v33[160]; // [rsp+A0h] [rbp-E8h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2080;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2080);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2080);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6682;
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
    goto LABEL_14;
  }
  v8 = *((_DWORD *)Current + 102);
  Destination = 0LL;
  v31 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  if ( !*((_QWORD *)&Destination + 1) || !DWORD1(Destination) )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6714;
    goto LABEL_14;
  }
  v29[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v28, Destination, v7, v29);
  v9 = v29[0];
  if ( !v29[0] )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6725;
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
LABEL_34:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v28);
    goto LABEL_14;
  }
  if ( (*((_BYTE *)v29[0] + 1917) & 1) == 0 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29, v29[0]);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, (__int64)v9, 2, v10, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v17 = (v8 & 4) == 0;
      for ( i = 0; i < DWORD1(Destination); ++i )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)(*((_QWORD *)&Destination + 1) + 4LL * i));
        v20 = ULongFromUser;
        v32 = ULongFromUser;
        v21 = DXGDEVICE::UnpinResource(v9, ULongFromUser, v17, (struct COREDEVICEACCESS *)v33);
        v12 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry2(3LL, v20, v21);
          WdLogGlobalForLineNumber = 6769;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
          goto LABEL_34;
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
      v13 = (ADAPTER_RENDER **)v28;
      if ( !v28 )
      {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    WdLogSingleEntry2(3LL, (__int64)v9, v11);
    WdLogGlobalForLineNumber = 6746;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v29);
    v13 = (ADAPTER_RENDER **)v28;
    if ( v28 )
    {
LABEL_12:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v13[2], (struct DXGDEVICE *)v13);
      }
    }
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v25);
      }
    }
    return v12;
  }
  v22 = (ADAPTER_RENDER **)v28;
  if ( v28 && _InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v22[2], (struct DXGDEVICE *)v22);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
  }
  return 0LL;
}
