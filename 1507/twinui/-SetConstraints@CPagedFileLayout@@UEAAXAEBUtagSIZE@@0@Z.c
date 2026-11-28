/*
 * XREFs of ?SetConstraints@CPagedFileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x1801621B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPagedFileLayout::SetConstraints(
        struct tagSIZE *this,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3)
{
  this[11] = *a2;
  LOBYTE(this[4].cy) = 1;
}
