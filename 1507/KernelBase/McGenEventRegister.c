/*
 * XREFs of McGenEventRegister @ 0x180062680
 * Callers:
 *     PerfpRegisterEventProvider @ 0x1800625A8 (PerfpRegisterEventProvider.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister()
{
  if ( Microsoft_Windows_Diagnosis_PCWHandle )
    return 0;
  else
    return EtwEventRegister(
             &PCW_EVENT_PROVIDER,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &PCW_EVENT_PROVIDER_Context,
             &Microsoft_Windows_Diagnosis_PCWHandle);
}
