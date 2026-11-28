/*
 * XREFs of CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x1800096B0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800095A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
        __int64 a1,
        unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
           a1,
           *a2,
           *((_QWORD *)a2 + 1),
           *((_QWORD *)a2 + 2));
}
