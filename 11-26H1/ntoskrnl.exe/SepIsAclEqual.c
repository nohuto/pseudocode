/*
 * XREFs of SepIsAclEqual
 * Callers:
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     RtlCompareMemory
 */

char __fastcall SepIsAclEqual(unsigned __int16 *a1, _WORD *a2)
{
  SIZE_T v2; // rbx

  if ( a1 )
  {
    if ( a2 )
    {
      if ( a1[1] == a2[1] )
      {
        v2 = a1[1];
        if ( RtlCompareMemory(a1, a2, v2) == v2 )
        {
          return 1;
        }
      }
    }
  }
  else if ( !a2 )
  {
    return 1;
  }
  return 0;
}
