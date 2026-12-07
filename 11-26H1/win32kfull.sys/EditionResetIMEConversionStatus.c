/*
 * XREFs of EditionResetIMEConversionStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionResetIMEConversionStatus(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a1
    || !a2
    || (LODWORD(a1) = *(unsigned __int16 *)(a1 + 40),
        result = 1023LL,
        LOWORD(a1) = *(_WORD *)(a2 + 40) ^ a1,
        (a1 & 0x3FF) != 0) )
  {
    result = W32GetUserSessionState(a1, a2, a3);
    *(_DWORD *)(result + 15296) = -1;
  }
  return result;
}
