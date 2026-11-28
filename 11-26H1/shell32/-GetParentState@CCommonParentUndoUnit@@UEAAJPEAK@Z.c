/*
 * XREFs of ?GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x180358E10
 * Callers:
 *     ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x180358DA0 (-GetOpenParentState@CUndoManager@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetParentState(CCommonParentUndoUnit *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  return result;
}
