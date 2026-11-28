/*
 * XREFs of ?Pause@CreateObjectTaskDelegate@@UEAAJXZ @ 0x180393160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Pause(CreateObjectTaskDelegate *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
}
