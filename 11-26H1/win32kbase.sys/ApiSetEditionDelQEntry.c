/*
 * XREFs of ApiSetEditionDelQEntry
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     HandleDeferredInput
 * Callees:
 *     _guard_dispatch_icall
 *     EditionDelQEntry
 */

__int64 (*__fastcall ApiSetEditionDelQEntry(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6184LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionDelQEntry(a1, a2);
    }
  }
  return result;
}
