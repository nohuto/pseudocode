/*
 * XREFs of DxgkModifyVSyncWaiterInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_CompositorClockVSyncRearm__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkModifyVSyncWaiterInternal(unsigned int a1, unsigned int a2, char a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // r12
  unsigned int v10; // ebx
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // rdx
  int PairingAdapters; // eax
  __int64 v14; // r14
  struct DXGADAPTER *v15; // rsi
  struct DXGADAPTER *v16; // rbx
  int v17; // r15d
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  ADAPTER_DISPLAY *v25; // rcx
  struct DXGADAPTER *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v28; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v31[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[144]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = a2;
  v5 = a1;
  if ( !KeAreApcsDisabled() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7995;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KeAreApcsDisabled()", 7995LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v9 = (__int64)Current;
  if ( Current )
  {
    v27 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v31, v5, Current, &v27, 1);
    v11 = v27;
    if ( !v27 )
    {
      v12 = v5;
      v10 = -1073741811;
      WdLogSingleEntry2(3LL, v12, -1073741811LL);
      WdLogGlobalForLineNumber = 8011;
LABEL_43:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v31);
      return v10;
    }
    v28 = 0LL;
    v27 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v11, v4, &v28, &v30, &v27, &v29, 0);
    v14 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v11, v4, PairingAdapters);
      WdLogGlobalForLineNumber = 8033;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
        (__int64)v11,
        v4,
        v14,
        0LL,
        0LL);
      v10 = v14;
      goto LABEL_43;
    }
    v15 = v28;
    v16 = v27;
    if ( !v28 || !v27 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8037;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != nullptr) && (pDisplayAdapter != nullptr)",
        8037LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v15, v16);
    DXGADAPTER::ReleaseReference(v15);
    DXGADAPTER::ReleaseReference(v16);
    if ( *((_DWORD *)v16 + 40) == 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v32,
        v15,
        v16);
      if ( *((_DWORD *)v15 + 50) != 1 || *((_DWORD *)v16 + 50) != 1 )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v32);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
        v10 = -1073741130;
        goto LABEL_43;
      }
      if ( (unsigned int)v4 >= *(_DWORD *)(*((_QWORD *)v16 + 404) + 96LL) )
      {
        v10 = -1073741811;
        WdLogSingleEntry2(3LL, v4, -1073741811LL);
        WdLogGlobalForLineNumber = 8060;
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v32);
LABEL_17:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
        goto LABEL_43;
      }
      if ( !DXGADAPTER::IsVSyncAvailable(v16, v4) )
      {
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v32);
LABEL_20:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
        v10 = -1071775738;
        goto LABEL_43;
      }
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v32);
    }
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
    if ( v17 >= 0 )
    {
      if ( !*((_QWORD *)v15 + 405) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8076;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          8076LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*((_QWORD *)v16 + 404) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8077;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          8077LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !DXGADAPTER::IsVSyncAvailable(v16, v4) )
      {
        goto LABEL_20;
      }
      if ( (unsigned int)v4 >= *(_DWORD *)(*((_QWORD *)v16 + 404) + 96LL) )
      {
        v10 = -1073741811;
        WdLogSingleEntry2(3LL, v4, -1073741811LL);
        WdLogGlobalForLineNumber = 8089;
        goto LABEL_17;
      }
      if ( *((_QWORD *)v16 + 405) )
      {
        if ( v16 != v15 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8095;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter == pRenderAdapter",
            8095LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v19 = *((_QWORD *)v15 + 405);
        if ( a3 )
        {
          DXGADAPTER::IncrementVSyncWaiter(v15, v4);
          WdLogSingleEntry2(4LL, (__int64)v16, v9);
          v20 = *(_QWORD *)(v19 + 744);
          v21 = *(_QWORD *)(v19 + 736);
          WdLogGlobalForLineNumber = 8102;
          if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v21, v20, 1LL, 1, v4) < 0 )
          {
            DXGADAPTER::DecrementVSyncWaiter(v15, v4, v22);
            goto LABEL_20;
          }
          if ( (unsigned int)Feature_CompositorClockVSyncRearm__private_IsEnabledDeviceUsageNoInline() )
          {
            VIDSCH_EXPORT::VidSchIsVSyncEnabled(
              *(VIDSCH_EXPORT **)(v19 + 736),
              *(struct _VIDSCH_GLOBAL **)(v19 + 744),
              v4);
          }
        }
        else
        {
          DXGADAPTER::DecrementVSyncWaiter(v15, v4, v18);
          WdLogSingleEntry2(4LL, (__int64)v16, v9);
          v23 = *(_QWORD *)(v19 + 744);
          v24 = *(_QWORD *)(v19 + 736);
          WdLogGlobalForLineNumber = 8126;
          v17 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(v24, v23, 1LL, 0, v4);
        }
      }
      else if ( a3 )
      {
        WdLogSingleEntry2(4LL, (__int64)v16, v9);
        v25 = (ADAPTER_DISPLAY *)*((_QWORD *)v16 + 404);
        WdLogGlobalForLineNumber = 8139;
        ADAPTER_DISPLAY::ControlVSyncAdapter(v25, v4);
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    v10 = v17;
    goto LABEL_43;
  }
  v10 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 8000;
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
  return v10;
}
