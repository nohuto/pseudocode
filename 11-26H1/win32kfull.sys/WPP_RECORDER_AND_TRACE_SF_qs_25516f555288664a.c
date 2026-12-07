/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qs
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _InitPwSB
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a9,
        const char *a10)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx

  v10 = a10;
  v11 = -1LL;
  v15 = 5LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a10[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a10;
    if ( !a10 )
    {
      v19 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      MessageGuid,
      MessageNumber,
      &a9,
      8LL,
      v19,
      v18,
      0LL);
  }
  if ( a3 )
  {
    v16 = v10 == 0LL;
    if ( v10 )
    {
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      v15 = v11 + 1;
      v16 = v10 == 0LL;
    }
    if ( v16 )
    {
      v10 = "NULL";
    }
    WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, &a9, 8LL, v10, v15, 0LL);
  }
}
