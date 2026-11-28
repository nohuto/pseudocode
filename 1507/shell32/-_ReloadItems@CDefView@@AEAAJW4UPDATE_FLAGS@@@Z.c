/*
 * XREFs of ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180130164
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801300D8 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180082040 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_ReloadItems(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      CDefView::SaveViewState((CDefView *)a1);
    v4 = *(_QWORD *)(a1 + 1296);
    *(_DWORD *)(a1 + 792) |= 0x4000000u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    *(_DWORD *)(a1 + 792) &= ~0x4000000u;
    v5 = *(_QWORD *)(a1 + 1208);
    *(_DWORD *)(a1 + 1024) = 1;
    if ( v5 && *(_QWORD *)(a1 + 1032) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
  }
  return CDefView::_CreateNewCollection(a1, a2, 0, 0);
}
