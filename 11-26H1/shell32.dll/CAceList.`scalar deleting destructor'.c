/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ
 * Callees:
 *     ??1CAceList@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
