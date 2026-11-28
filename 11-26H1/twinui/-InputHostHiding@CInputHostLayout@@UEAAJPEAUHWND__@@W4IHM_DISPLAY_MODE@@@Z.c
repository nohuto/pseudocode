/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180040090
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1800401B8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1800401F8 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800402B4 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x180045B70 (McTemplateU0pdddd_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180248820 (-InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CInputHostLayout::InputHostHiding(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+4Ch] [rbp-5Ch]
  tagRECT rc; // [rsp+50h] [rbp-58h] BYREF
  tagRECT v15; // [rsp+60h] [rbp-48h] BYREF
  tagRECT v16; // [rsp+70h] [rbp-38h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(v7, (unsigned int)&ImmersiveShell_InputHost_Hiding_Start, a2, 0, 0, 0, 0);
  if ( InputHostManagerTelemetry::IsEnabled(v7, v6) )
  {
    wil::details::static_lazy<InputHostManagerTelemetry>::get(
      v8,
      _lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
    InputHostManagerTelemetry::InputHostHiding_(v9, a2, a3);
  }
  v11 = a2;
  v12 = a3;
  v13 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&v15);
  SetRectEmpty(&v16);
  return CInputHostLayout::_QueueNotification(
           (CInputHostLayout *)(a1 - 144),
           (const struct IHM_NOTIFICATION_DATA *)&v11);
}
