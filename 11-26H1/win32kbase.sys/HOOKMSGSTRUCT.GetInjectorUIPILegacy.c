/*
 * XREFs of ?GetInjectorUIPILegacy@HOOKMSGSTRUCT@@QEBAAEBUtagUIPI_INFO@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct tagUIPI_INFO *__fastcall HOOKMSGSTRUCT::GetInjectorUIPILegacy(HOOKMSGSTRUCT *this)
{
  return (HOOKMSGSTRUCT *)((char *)this + 28);
}
