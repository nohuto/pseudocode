/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x180034680
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18003413C (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800341CC (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802355AC (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x1800345EC (--1CAceList@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  CZeroInitNew::operator delete(this);
  return this;
}
