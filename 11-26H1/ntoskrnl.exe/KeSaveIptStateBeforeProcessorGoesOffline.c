/*
 * XREFs of KeSaveIptStateBeforeProcessorGoesOffline
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KiSaveIptState
 */

void KeSaveIptStateBeforeProcessorGoesOffline()
{
  _XSAVE_AREA *ExtendedState; // rcx

  if ( (_DWORD)KiIptMsrMask )
  {
    ExtendedState = KeGetCurrentPrcb()->ExtendedState;
    if ( ExtendedState )
    {
      KiSaveIptState((unsigned __int64 *)((char *)&ExtendedState->LegacyState.ControlWord + (unsigned int)KeXStateLength));
    }
  }
}
