/*
 * XREFs of ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18048118C
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180481464 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCscWorkOnlineErrorTaskDialog@@QEAA@XZ @ 0x180481104 (--1CCscWorkOnlineErrorTaskDialog@@QEAA@XZ.c)
 */

CCscWorkOnlineErrorTaskDialog *__fastcall CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(
        CCscWorkOnlineErrorTaskDialog *this)
{
  CCscWorkOnlineErrorTaskDialog::~CCscWorkOnlineErrorTaskDialog(this);
  operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
