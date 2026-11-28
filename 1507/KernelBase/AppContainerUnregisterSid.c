/*
 * XREFs of AppContainerUnregisterSid @ 0x180002500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppContainerUnregisterSid(void *a1)
{
  if ( a1 )
    return AppContainerRegistration::UnregisterSid(a1);
  else
    return 2147942487LL;
}
