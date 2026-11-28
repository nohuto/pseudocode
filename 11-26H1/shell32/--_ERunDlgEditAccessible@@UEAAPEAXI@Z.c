/*
 * XREFs of ??_ERunDlgEditAccessible@@UEAAPEAXI@Z @ 0x18030F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x18030F100 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::`vector deleting destructor'(
        RunDlgEditAccessible *this,
        char a2)
{
  RunDlgEditAccessible::~RunDlgEditAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
