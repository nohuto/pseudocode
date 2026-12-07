/*
 * XREFs of ??1CSelectIconSizeCommand@@UEAA@XZ
 * Callers:
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSelectIconSizeCommand::~CSelectIconSizeCommand(CSelectIconSizeCommand *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
