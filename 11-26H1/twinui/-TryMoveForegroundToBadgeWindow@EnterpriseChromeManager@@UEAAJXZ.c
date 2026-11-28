/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeManager@@UEAAJXZ @ 0x1801D60A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnterpriseChromeManager::TryMoveForegroundToBadgeWindow(EnterpriseChromeManager *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 47);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 128LL))(v1);
  return 0LL;
}
