/*
 * XREFs of SepMandatoryToDiscretionary
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SepMandatoryToDiscretionary(_DWORD *a1, int a2)
{
  __int64 result; // rax

  if ( !a1[2] )
  {
    return 0LL;
  }
  result = 3221225506LL;
  if ( (a2 & *a1 & 0xFDFFFFFF) == (a2 & 0xFDFFFFFF) )
  {
    return 0LL;
  }
  return result;
}
