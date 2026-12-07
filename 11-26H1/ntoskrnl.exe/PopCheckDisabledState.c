/*
 * XREFs of PopCheckDisabledState
 * Callers:
 *     PopFilterCapabilities
 * Callees:
 *     <none>
 */

char __fastcall PopCheckDisabledState(int a1)
{
  __int64 *v1; // rdx
  char v2; // r8

  v1 = (__int64 *)PowerStateDisableReasonListHead;
  v2 = 0;
  while ( v1 != &PowerStateDisableReasonListHead )
  {
    if ( *((_BYTE *)v1 + a1 + 16) )
    {
      return 1;
    }
    v1 = (__int64 *)*v1;
  }
  return v2;
}
