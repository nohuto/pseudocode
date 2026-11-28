/*
 * XREFs of ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18008556C
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18007FF8C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180281EFC (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x180283B34 (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 */

void __fastcall CDefView::_UpdateTextFilter(CDefView *this)
{
  _WORD *v2; // rax
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 215) )
  {
    v2 = (_WORD *)*((_QWORD *)this + 133);
    if ( v2 )
    {
      if ( *v2 && (int)CDefView::_GetPropertyKeysForTextFilter(this, (struct _tagpropertykey **)&hMem, &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, HLOCAL, _QWORD))(**((_QWORD **)this + 119) + 80LL))(
               *((_QWORD *)this + 119),
               hMem,
               v3) >= 0 )
          *((_DWORD *)this + 215) = 0;
        LocalFree(hMem);
      }
    }
  }
}
