/*
 * XREFs of IppProcessDadCompletion
 * Callers:
 *     IppRestartDad
 * Callees:
 *     IppDadComplete
 *     IppStartUnicastAddressTimer
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3, char a4)
{
  __int64 v5; // rcx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v5, a1, a2, 1);
  }
  else
  {
    IppDadComplete(a1, a2, a4);
  }
}
