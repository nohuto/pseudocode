/*
 * XREFs of ?ShareCount@HANDLELOCK@@QEAAKXZ
 * Callers:
 *     HmgSwapLockedHandleContents
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HANDLELOCK::ShareCount(HANDLELOCK *this)
{
  return *(unsigned int *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8LL) + 96LL))(
                             *(_QWORD *)(*((_QWORD *)this + 2) + 8LL),
                             **(unsigned int **)this)
                         + 8);
}
