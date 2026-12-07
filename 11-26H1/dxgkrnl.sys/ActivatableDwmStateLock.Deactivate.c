/*
 * XREFs of ?Deactivate@ActivatableDwmStateLock@@QEAAXXZ
 * Callers:
 *     ?EnsureActive@ActivatableDwmStateLock@@QEAAJXZ
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall ActivatableDwmStateLock::Deactivate(ActivatableDwmStateLock *this)
{
  __int64 Win32kImportTable; // rax
  __int64 v3; // rdx

  Win32kImportTable = DxgkGetWin32kImportTable();
  LOBYTE(v3) = *(_BYTE *)this;
  (*(void (__fastcall **)(_QWORD, __int64))(Win32kImportTable + 96))(*((_QWORD *)this + 1), v3);
  *((_QWORD *)this + 1) = 0LL;
  *(_BYTE *)this = 0;
}
