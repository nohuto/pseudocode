/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ
 * Callers:
 *     ??1CConflictDialogData@@MEAA@XZ
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1LocalSTAServerWrapper@@UEAA@XZ
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
