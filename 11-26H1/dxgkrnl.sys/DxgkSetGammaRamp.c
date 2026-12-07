/*
 * XREFs of DxgkSetGammaRamp
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGK_GAMMA_RAMP@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetDeviceGammaRamp@DXGDEVICE@@QEAAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetGammaRamp(volatile void *Source, __int64 a2)
{
  struct DXGPROCESS *Current; // r12
  unsigned int v4; // ebx
  DXGDEVICE *v6; // rsi
  __int64 v7; // r13
  signed int v8; // edi
  __int64 v9; // r9
  int v10; // eax
  DXGK_GAMMA_RAMP *v11; // rax
  volatile void **v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rbx
  int v15; // eax
  char v16; // al
  unsigned int v17; // [rsp+50h] [rbp-138h] BYREF
  __int128 Destination; // [rsp+58h] [rbp-130h] BYREF
  volatile void *Sourcea[2]; // [rsp+68h] [rbp-120h]
  DXGDEVICE *v20; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v21[8]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v22[16]; // [rsp+88h] [rbp-100h] BYREF
  ReferenceCounted *v23; // [rsp+98h] [rbp-F0h]
  _BYTE v24[160]; // [rsp+A0h] [rbp-E8h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)Source, a2);
  if ( !Current )
  {
    v4 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4306;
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
    return v4;
  }
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v20 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v21, Destination, Current, &v20);
  v6 = v20;
  if ( !v20 )
  {
    v4 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 4331;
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
LABEL_35:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
    return v4;
  }
  v7 = *((_QWORD *)v20 + 237);
  if ( !v7 )
  {
    v4 = -1073741637;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741637LL);
    WdLogGlobalForLineNumber = 4341;
    goto LABEL_35;
  }
  if ( DWORD2(Destination) == 2 )
  {
    v4 = -1073741811;
    v8 = (*(_DWORD *)(v7 + 2560) & 1) == 0 ? 0xC000000D : 0;
    if ( LODWORD(Sourcea[1]) != 1536 )
    {
      v8 = -1073741811;
    }
  }
  else if ( DWORD2(Destination) == 3 )
  {
    v8 = 0;
    if ( LODWORD(Sourcea[1]) != 12324 )
    {
      v8 = -1073741811;
LABEL_17:
      WdLogSingleEntry3(3LL, SDWORD2(Destination), (unsigned int)Destination, v8);
      WdLogGlobalForLineNumber = 4380;
LABEL_18:
      v4 = v8;
      goto LABEL_35;
    }
    v4 = -1073741811;
  }
  else
  {
    v4 = -1073741811;
    v8 = -1073741811;
  }
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22, v20);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, (__int64)v6, 1, v9, 0);
  if ( *(_BYTE *)(*(_QWORD *)(v7 + 3232) + 291LL) )
  {
    v10 = COREDEVICEACCESS::AcquireExclusive((__int64)v24, 1);
  }
  else
  {
    v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, 0LL);
  }
  v8 = v10;
  if ( v10 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 3232) + 96LL) != *((_DWORD *)v6 + 476) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4405;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == pDevice->GetNumVidPnSources()",
      4405LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)v6 + 476) <= DWORD1(Destination) )
  {
    WdLogSingleEntry3(3LL, (__int64)v6, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 4412;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
    goto LABEL_35;
  }
  v11 = (DXGK_GAMMA_RAMP *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v12 = (volatile void **)DXGK_GAMMA_RAMP::DXGK_GAMMA_RAMP(v11);
  }
  else
  {
    v12 = 0LL;
  }
  v23 = (ReferenceCounted *)v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(6LL, (__int64)v6);
    WdLogGlobalForLineNumber = 4425;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Unable to allocate gamma ramp.",
      (__int64)v6,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
    v4 = -1073741801;
    goto LABEL_35;
  }
  LODWORD(v13) = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v12, SDWORD2(Destination), 0LL);
  if ( (int)v13 < 0 )
  {
    ReferenceCounted::Release((ReferenceCounted *)v12);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
    v4 = v13;
    goto LABEL_35;
  }
  RtlCopyFromUser(v12[4], Sourcea[0], LODWORD(Sourcea[1]));
  DXGDEVICE::SetDeviceGammaRamp(v6, DWORD1(Destination), (const struct DXGK_GAMMA_RAMP *)v12);
  v14 = 0LL;
  v17 = -1;
  while ( (int)DmmEnumClientVidPnPathTargetsFromSource((_QWORD *)v7, DWORD1(Destination), v14, &v17) >= 0 && v17 != -1 )
  {
    ++v14;
    v15 = MonitorNotifyDXGIGammaRampChange((DXGADAPTER *)v7, v17);
    v13 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 4475;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
        v13,
        0LL,
        0LL,
        0LL,
        0LL);
      break;
    }
  }
  v16 = *((_BYTE *)Current + 412);
  *((_BYTE *)Current + 412) = 1;
  if ( !v16 )
  {
    DxgkLogCodePointPacket(0x5Eu, 3u, v13, 0, *(_QWORD *)(v7 + 412));
  }
  ReferenceCounted::Release((ReferenceCounted *)v12);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
  return (unsigned int)v13;
}
