/*
 * XREFs of SepFilterToDiscretionary
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     <none>
 */

__int64 __fastcall SepFilterToDiscretionary(_DWORD *a1, int a2)
{
  __int64 result; // rax

  result = 3221225506LL;
  if ( (a2 & *a1 & 0xFDFFFFFF) == (a2 & 0xFDFFFFFF) )
  {
    return 0LL;
  }
  return result;
}
