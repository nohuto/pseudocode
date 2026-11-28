/*
 * XREFs of ?get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804D2760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppResizeAcc::get_DropEffects(AppResizeAcc *this, struct tagSAFEARRAY **a2)
{
  const unsigned __int16 *v2; // rax

  v2 = (const unsigned __int16 *)&pszStr1;
  if ( *((_QWORD *)this + 11) )
    v2 = (const unsigned __int16 *)*((_QWORD *)this + 11);
  return BuildDropEffects(v2, a2);
}
