/*
 * XREFs of ?EnablePreventableModelChanges@CAppsFolderItemState@@UEAAJH@Z @ 0x180132A00
 * Callers:
 *     ?Shutdown@CGridModelModify@@UEAAXXZ @ 0x1801143E0 (-Shutdown@CGridModelModify@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ @ 0x180132B04 (-_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderItemState::EnablePreventableModelChanges(CAppsFolderItemState *this, int a2)
{
  __int64 result; // rax
  unsigned int v5; // esi

  result = CAppsFolderItemState::_EnsureAppItemsState(this);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = a2 == 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(*((_QWORD *)this + 13), v5);
  }
  return result;
}
