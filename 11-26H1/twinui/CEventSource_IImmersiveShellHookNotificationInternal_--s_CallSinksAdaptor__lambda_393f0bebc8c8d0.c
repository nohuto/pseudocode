/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x18000C8B0
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000C340 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x18000C730 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
        __int64 a1,
        _QWORD *a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2, a2[1], a2[2]);
}
