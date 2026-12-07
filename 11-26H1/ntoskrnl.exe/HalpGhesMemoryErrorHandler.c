/*
 * XREFs of HalpGhesMemoryErrorHandler
 * Callers:
 *     HalpGenericErrorSourceRecovery
 * Callees:
 *     HalpMemoryErrorDeferredRecovery
 */

__int64 __fastcall HalpGhesMemoryErrorHandler(__int64 *a1)
{
  __int64 v1; // rdx
  char v2; // al
  __int64 result; // rax
  __int64 v4; // rcx

  if ( !a1 )
  {
    return 3221225659LL;
  }
  v1 = *a1;
  if ( (*a1 & 2) == 0 )
  {
    return 3221225659LL;
  }
  if ( (v1 & 1) != 0 && ((v2 = *((_BYTE *)a1 + 9), v2 == 4) || v2 == 26)
    || (result = 3221225659LL, (v1 & 0x4000) != 0) && *((_BYTE *)a1 + 72) == 3 )
  {
    if ( (v1 & 4) != 0 )
    {
      v4 = a1[2] & a1[3];
    }
    else
    {
      v4 = a1[2];
    }
    return HalpMemoryErrorDeferredRecovery(v4, 0, 0LL, 0LL, 0, 61184, 0, 1, 0);
  }
  return result;
}
