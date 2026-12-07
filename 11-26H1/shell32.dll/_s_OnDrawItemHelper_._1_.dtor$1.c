/*
 * XREFs of _s_OnDrawItemHelper_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

HGDIOBJ __fastcall s_OnDrawItemHelper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(a2 + 128);
}
