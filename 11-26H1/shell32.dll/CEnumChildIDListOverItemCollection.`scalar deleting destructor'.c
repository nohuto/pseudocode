/*
 * XREFs of ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEnumChildIDListOverItemCollection *__fastcall CEnumChildIDListOverItemCollection::`scalar deleting destructor'(
        CEnumChildIDListOverItemCollection *this,
        char a2)
{
  CEnumExplorerCommandOnEnumUICommand::~CEnumExplorerCommandOnEnumUICommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
