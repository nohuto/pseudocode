/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1801E9148
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F20BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1803F2780 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1804B6538 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x1804B65D4 (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 *     ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804D3228 (--1LocalSTAServerWrapper@@UEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18057BF10 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x1805D61DA (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
