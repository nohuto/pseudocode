/*
 * XREFs of ??_ERunDlgEditAccessible@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RunDlgEditAccessible@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::`vector deleting destructor'(
        RunDlgEditAccessible *this,
        char a2)
{
  RunDlgEditAccessible::~RunDlgEditAccessible(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
