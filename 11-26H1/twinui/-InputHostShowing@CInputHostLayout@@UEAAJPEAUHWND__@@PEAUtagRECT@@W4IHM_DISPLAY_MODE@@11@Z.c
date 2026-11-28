/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x180248890
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1800401B8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1800401F8 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800402B4 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x180045B70 (McTemplateU0pdddd_EventWriteTransfer.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800B1B9C (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802489CC (-InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@.c)
 */

__int64 __fastcall CInputHostLayout::InputHostShowing(
        __int64 a1,
        __int64 a2,
        const RECT *a3,
        unsigned int a4,
        RECT *a5,
        RECT *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BYTE v14[64]; // [rsp+40h] [rbp-88h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  CopyRect((LPRECT)(a1 + 24), a3);
  *(_DWORD *)(a1 + 40) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( a4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(
      v10,
      (__int64)&ImmersiveShell_InputHost_Showing_Start,
      a2,
      a3->left,
      a3->top,
      a3->right,
      a3->bottom);
  if ( InputHostManagerTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<InputHostManagerTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
    InputHostManagerTelemetry::InputHostShowing_(v12, a2, a3, a4, a5, a6);
  }
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA((__int64)v14, a2, 1, a3, a4, a5, a6);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 144), (const struct IHM_NOTIFICATION_DATA *)v14);
}
