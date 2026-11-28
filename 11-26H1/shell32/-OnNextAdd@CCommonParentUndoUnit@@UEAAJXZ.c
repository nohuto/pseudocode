/*
 * XREFs of ?OnNextAdd@CCommonParentUndoUnit@@UEAAJXZ @ 0x180358FE0
 * Callers:
 *     ?OnNextAdd@CCommonParentUndoUnit@@WBA@EAAJXZ @ 0x180359000 (-OnNextAdd@CCommonParentUndoUnit@@WBA@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::OnNextAdd(CCommonParentUndoUnit *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  else
    return 0LL;
}
