/*
 * XREFs of ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z @ 0x18045D4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnSpinnerCancel(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(
    *(_QWORD *)(a1 + 48),
    *(unsigned int *)(a1 + 36));
  *(_DWORD *)(a1 + 28) &= ~1u;
  return 0LL;
}
