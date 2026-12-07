/*
 * XREFs of DpiMiracastStopSessionRequestCallback
 * Callers:
 *     <none>
 * Callees:
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastTearDownAssociation
 */

void __fastcall DpiMiracastStopSessionRequestCallback(char *P, int *a2)
{
  if ( *a2 < 0 )
  {
    DpiMiracastTearDownAssociation(P, *((unsigned int *)P + 110), 2147483649LL, 0x83u, 0);
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopSessionRequestCallback);
}
