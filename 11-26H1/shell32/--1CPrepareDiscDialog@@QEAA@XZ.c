/*
 * XREFs of ??1CPrepareDiscDialog@@QEAA@XZ @ 0x1804A69DC
 * Callers:
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$1 @ 0x1805D5F45 (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::~CPrepareDiscDialog(CFormatEngine **this)
{
  *this = (CFormatEngine *)&CPrepareDiscDialog::`vftable';
  CFormatEngine::Release(this[1]);
}
