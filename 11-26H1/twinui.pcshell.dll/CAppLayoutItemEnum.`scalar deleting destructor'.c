/*
 * XREFs of ??_GCAppLayoutItemEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModePositionerHandoffContext@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppLayoutItemEnum *__fastcall CAppLayoutItemEnum::`scalar deleting destructor'(CAppLayoutItemEnum *this, char a2)
{
  TabletModePositionerHandoffContext::~TabletModePositionerHandoffContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
