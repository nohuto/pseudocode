/*
 * XREFs of ?Initialize@CStoryboard@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsurePriority@CStoryboard@@IEAAXXZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::Initialize(CStoryboard *this, __int64 a2)
{
  CStoryboard::_LogStoryboardEvent(this, a2);
  *((_DWORD *)this + 18) = *(_DWORD *)(*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 16LL))(this);
  CStoryboard::_EnsurePriority(this);
  return 0LL;
}
