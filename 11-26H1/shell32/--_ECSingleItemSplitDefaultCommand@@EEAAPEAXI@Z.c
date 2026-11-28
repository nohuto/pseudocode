/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802FE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1801826F8 (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::`vector deleting destructor'(
        CSingleItemSplitDefaultCommand *this,
        char a2)
{
  CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
