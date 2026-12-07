/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00377e_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_a95fec8a84d9c093855208333b00377e_@@@Z
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f77172940_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_aec159daf75c9a566e43618f77172940_@@@Z
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()
 *     _lambda_1fad3d85eb0805ee46143b16ff342b1e_::operator()
 *     _lambda_4832b4d1665146efa32a4ac58052b304_::operator()
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator()
 *     _lambda_f23464dc34e1e476ac4053c35c420903_::operator()
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_BYTE *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[4] = 0;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_DWORD *)Parameter + 2) = -2147467259;
  *((_QWORD *)Parameter + 2) = 0LL;
  CBaseRPCTimeout::Arm((HANDLE *)Parameter, DueTime);
  return (CRPCTimeout *)Parameter;
}
