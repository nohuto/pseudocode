/*
 * XREFs of ApiSetEditionDeactivateMitInput
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionDeactivateMitInput(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // rcx

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4976LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 4984LL);
      if ( result )
      {
        return (__int64 (*)(void))result();
      }
    }
  }
  return result;
}
