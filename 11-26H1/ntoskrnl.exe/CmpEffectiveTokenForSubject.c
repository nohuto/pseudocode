/*
 * XREFs of CmpEffectiveTokenForSubject
 * Callers:
 *     CmpExamineSaclForAuditEvent
 *     CmpReportAuditVirtualizationEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpEffectiveTokenForSubject(__int64 *a1, int *a2)
{
  __int64 result; // rax
  int v3; // r8d

  result = *a1;
  if ( *a1 )
  {
    v3 = 2;
  }
  else
  {
    result = a1[2];
    v3 = 1;
  }
  if ( a2 )
  {
    *a2 = v3;
  }
  return result;
}
