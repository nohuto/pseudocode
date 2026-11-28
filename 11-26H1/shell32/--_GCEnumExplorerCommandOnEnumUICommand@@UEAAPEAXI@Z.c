/*
 * XREFs of ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x1801418C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ @ 0x1801418FC (--1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumExplorerCommandOnEnumUICommand *__fastcall CEnumExplorerCommandOnEnumUICommand::`scalar deleting destructor'(
        CEnumExplorerCommandOnEnumUICommand *this,
        char a2)
{
  CEnumExplorerCommandOnEnumUICommand::~CEnumExplorerCommandOnEnumUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
