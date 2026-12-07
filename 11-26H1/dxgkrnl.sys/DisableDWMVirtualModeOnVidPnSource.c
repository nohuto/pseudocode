/*
 * XREFs of ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 * Callers:
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     __security_check_cookie
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 */

__int64 __fastcall DisableDWMVirtualModeOnVidPnSource(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 v3; // rsi
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r9
  unsigned __int16 v10; // bx
  __int64 v11; // r8
  int v12; // eax
  const wchar_t *v13; // r9
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 i; // rdx
  __int64 v20; // r8
  unsigned __int16 v21; // [rsp+50h] [rbp-B0h] BYREF
  struct _LUID v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v26[8]; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-20h]
  _BYTE v30[432]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v31[160]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v2 = a2;
  v3 = (unsigned int)a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v5 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3579;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3579LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v22 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, v3, Current, (struct DXGDEVICE **)&v22);
  v7 = (__int64)v22;
  if ( !*(_QWORD *)&v22 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 3587;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v5) = -1073741811;
LABEL_24:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
    return (unsigned int)v5;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v23,
    *(struct DXGDEVICE **)&v22);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v25, (struct _KTHREAD **)(v7 + 144));
  v8 = *(_QWORD *)(v7 + 1896);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 3597;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DisableDWMVirtualModeOnVidPnSource function cannot be called on a render only device (0x%I64x)",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
    LODWORD(v5) = -1073741637;
    goto LABEL_24;
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v30,
    *(struct ADAPTER_DISPLAY **)(v8 + 3232),
    (struct DXGPROCESS *)v5);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v30);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, v7, 1, v9, 0);
  LODWORD(v5) = COREDEVICEACCESS::AcquireExclusive((__int64)v31, 2);
  if ( (int)v5 < 0 )
  {
LABEL_23:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v30);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
    goto LABEL_24;
  }
  v22 = *(struct _LUID *)(v8 + 412);
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)v31);
  v10 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v28, 8LL, 0LL);
  v21 = 8;
  while ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v28, v10, v11) >= v10 )
  {
    v12 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v28, 0, 0, 0, &v21);
    v5 = v12;
    if ( v12 != -1073741789 )
    {
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        v13 = L"Failed to set active topology, Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3644;
        goto LABEL_14;
      }
      v14 = CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode((CCD_TOPOLOGY *)v28, &v22, v2);
      v5 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        v13 = L"Failed to set physical mode/IHV clone, (Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3654;
        goto LABEL_14;
      }
      v15 = DxgkGetGlobalRawmodeFlag() ? 0x20000 : 0;
      v16 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v28, v15, 0LL);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v26[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v26, 0LL, 0x39u, 0);
        v17 = CCD_TOPOLOGY::ApplyTopology((CCD_TOPOLOGY *)v28, v15, v27);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v18 = *(_QWORD *)(v29 + 48);
          if ( v18 )
          {
            for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v29 + 40); i = (unsigned int)(i + 1) )
            {
              v20 = 340LL * (unsigned int)i;
              if ( *(_DWORD *)(v18 + v20 + 88) || *(_DWORD *)(v18 + v20 + 92) || *(_DWORD *)(v18 + v20 + 124) )
              {
                DxgkNotifyDisplayChange(0LL, i);
                break;
              }
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v17);
          WdLogGlobalForLineNumber = 3680;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to apply the new topology, (Status = 0x%I64x)",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v26);
      }
      else
      {
        WdLogSingleEntry1(2LL, v16);
        v13 = L"Failed to functionalize the new topology, (Status = 0x%I64x)";
        WdLogGlobalForLineNumber = 3669;
LABEL_14:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v5, 0LL, 0LL, 0LL, 0LL);
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v28);
      goto LABEL_23;
    }
    v10 = v21;
  }
  WdLogSingleEntry1(6LL, v10);
  WdLogGlobalForLineNumber = 3635;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to reserve the memory for active topology. (RequiredPathsCount = %I64u)",
    v10,
    0LL,
    0LL,
    0LL,
    0LL);
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v28);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v30);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
  return 3221225495LL;
}
