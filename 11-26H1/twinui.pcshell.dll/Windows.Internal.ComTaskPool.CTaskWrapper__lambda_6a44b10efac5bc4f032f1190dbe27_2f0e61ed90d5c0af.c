/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModePositionerHandoffContext@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabletModePositionerHandoffContext *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6a44b10efac5bc4f032f1190dbe27d08_>::`vector deleting destructor'(
        TabletModePositionerHandoffContext *a1,
        char a2)
{
  TabletModePositionerHandoffContext::~TabletModePositionerHandoffContext(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
