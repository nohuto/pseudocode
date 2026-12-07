/*
 * XREFs of ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkEscape
 *     DxgkFlushPresentHistory
 *     DxgkResumeMemorySegments
 *     DxgkSuspendMemorySegments
 * Callees:
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ?VidSchFlushQueuePackets@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE@Z
 *     ?VmBusSendFlushAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@I@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::FlushScheduler(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // rdi
  char v9; // r15
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r14d
  int v14; // edi
  char v15; // al
  unsigned int v16; // r8d
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // [rsp+A0h] [rbp+8h] BYREF

  v5 = (unsigned int)a3;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = a2;
  if ( *(_BYTE *)(v6 + 209) )
  {
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushAdapter((struct DXG_VMBUS_CHANNEL_BASE *)(v6 + 4776), a2, a3);
  }
  if ( *(int *)(v6 + 2848) >= 0x2000 || (v9 = 0, *(_BYTE *)(v6 + 3148)) )
  {
    v9 = 1;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(a1, &Dxgk_FlushScheduler, a3);
  }
  WdLogSingleEntry2(4LL, v7, v5);
  WdLogGlobalForLineNumber = 2903;
  v12 = 1;
  if ( (int)v7 > 6 )
  {
    if ( (_DWORD)v7 == 7 )
    {
LABEL_12:
      if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2971;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
          2971LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::ResumeScheduler((ADAPTER_RENDER *)a1, a4 != 0, (_DWORD)v7 == 10);
      return 0LL;
    }
    if ( (_DWORD)v7 != 8 )
    {
      if ( (_DWORD)v7 != 9 )
      {
        if ( (_DWORD)v7 == 10 )
        {
          goto LABEL_12;
        }
        goto LABEL_44;
      }
LABEL_22:
      if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2930;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
          2930LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v9 )
      {
        if ( (_DWORD)v5 == -1 )
        {
LABEL_27:
          LOBYTE(v10) = (_DWORD)v7 == 9;
          ADAPTER_RENDER::SuspendScheduler((DXGADAPTER **)a1, a4 != 0, v10);
          return 0LL;
        }
      }
      else if ( (*DXGADAPTER::GetAdapterType(*(DXGADAPTER **)(a1 + 16), &v22) & 0x10) != 0 )
      {
        goto LABEL_27;
      }
      VIDSCH_EXPORT::VidSchFlushQueuePackets(
        *(_QWORD *)(a1 + 736),
        *(_QWORD *)(a1 + 744),
        1u,
        (unsigned int)v5,
        a4 != 0);
      goto LABEL_27;
    }
    if ( !a4 && !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2976;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"ExclusiveAccessHeld || IsCoreResourceExclusiveOwner()",
        2976LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v9 )
    {
      LOBYTE(v11) = a4 != 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) + 800LL))(
        *(_QWORD *)(a1 + 744),
        1LL,
        (unsigned int)v5,
        v11);
      return 0LL;
    }
    if ( (*DXGADAPTER::GetAdapterType(*(DXGADAPTER **)(a1 + 16), &v22) & 0x10) != 0 )
    {
      return 0LL;
    }
    v16 = 1;
    v15 = a4 != 0;
LABEL_36:
    VIDSCH_EXPORT::VidSchFlushQueuePackets(*(_QWORD *)(a1 + 736), *(_QWORD *)(a1 + 744), v16, (unsigned int)v5, v15);
    return 0LL;
  }
  if ( (_DWORD)v7 == 6 )
  {
    goto LABEL_22;
  }
  v14 = v7 - 1;
  if ( !v14 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(a1 + 16)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2912;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        2912LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v15 = a4 != 0;
    v16 = 0;
    goto LABEL_36;
  }
  v17 = v14 - 1;
  if ( !v17 )
  {
    goto LABEL_45;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v12 = 8;
    goto LABEL_45;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v12 = 9;
    goto LABEL_45;
  }
  if ( v19 == 1 )
  {
    v12 = 17;
    goto LABEL_45;
  }
LABEL_44:
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 3002;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Invalid flush reason!", 3002LL, 0LL, 0LL, 0LL, 0LL);
LABEL_45:
  if ( ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)a1)
    && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3018;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->m_ExclusiveAccessReason == DXGADAPTER_EXCLUSIVEACCESS_FLUSHSCHEDULER",
      3018LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) + 48LL))(
          *(_QWORD *)(a1 + 744),
          v12);
  v21 = v20;
  if ( v12 >= 8 && v20 < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3025;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 3025LL, 0LL, 0LL, 0LL, 0LL);
  }
  return v21;
}
