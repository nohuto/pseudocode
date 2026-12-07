/*
 * XREFs of ??_GCAppLayoutOperationItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppLayoutOperationItem@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppLayoutOperationItem *__fastcall CAppLayoutOperationItem::`scalar deleting destructor'(
        CAppLayoutOperationItem *this,
        char a2)
{
  CAppLayoutOperationItem::~CAppLayoutOperationItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
