/*
 * XREFs of ?get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804E0580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_DropEffects(CDragVisualAcc *this, struct tagSAFEARRAY **a2)
{
  const unsigned __int16 *v2; // rax

  v2 = (const unsigned __int16 *)&pszStr1;
  if ( *((_QWORD *)this + 14) )
    v2 = (const unsigned __int16 *)*((_QWORD *)this + 14);
  return BuildDropEffects(v2, a2);
}
