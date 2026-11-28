/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1800A4FA0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18004DFB0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::InternalResumeRT(
        __int64 a1)
{
  CInputHostLayout::_SendWindowNotifications(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL),
    **(_QWORD **)(a1 + 80),
    *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
  return 0LL;
}
