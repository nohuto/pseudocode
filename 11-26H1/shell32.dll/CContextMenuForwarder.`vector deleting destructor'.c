/*
 * XREFs of ??_ECContextMenuForwarder@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextMenuForwarder@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CContextMenuForwarder *__fastcall CContextMenuForwarder::`vector deleting destructor'(
        CContextMenuForwarder *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
