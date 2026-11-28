/*
 * XREFs of ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x18013D79C
 * Callers:
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18013D760 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSelectIconSizeCommand::~CSelectIconSizeCommand(CSelectIconSizeCommand *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
