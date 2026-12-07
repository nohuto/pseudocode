/*
 * XREFs of ?GetMouseHookTargetUIPILegacy@HOOKMSGSTRUCT@@QEBAAEBUtagUIPI_INFO@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct tagUIPI_INFO *__fastcall HOOKMSGSTRUCT::GetMouseHookTargetUIPILegacy(HOOKMSGSTRUCT *this)
{
  return (HOOKMSGSTRUCT *)((char *)this + 40);
}
