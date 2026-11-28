/*
 * XREFs of ?FindConnectionPoint@CImpIConnectionPointContainer@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x180063930
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindCConnectionPointNoRef@CShellFolderView@@EEAAPEAVCConnectionPoint@@HAEBU_GUID@@@Z @ 0x180063F90 (-_FindCConnectionPointNoRef@CShellFolderView@@EEAAPEAVCConnectionPoint@@HAEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImpIConnectionPointContainer::FindConnectionPoint(
        CImpIConnectionPointContainer *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  struct CConnectionPoint *(__fastcall *v4)(CShellFolderView *__hidden, int, const struct _GUID *); // rdi
  struct CConnectionPoint *CConnectionPointNoRef; // rax
  struct IConnectionPoint *v6; // rsi
  __int64 result; // rax

  if ( !a3 )
    return 2147500035LL;
  v4 = *(struct CConnectionPoint *(__fastcall **)(CShellFolderView *__hidden, int, const struct _GUID *))(*(_QWORD *)this + 40LL);
  if ( v4 == CShellFolderView::_FindCConnectionPointNoRef )
    CConnectionPointNoRef = CShellFolderView::_FindCConnectionPointNoRef(this, 1, a2);
  else
    CConnectionPointNoRef = v4(this, 1, a2);
  v6 = (struct IConnectionPoint *)CConnectionPointNoRef;
  if ( CConnectionPointNoRef )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)CConnectionPointNoRef + 3) + 8LL))(*((_QWORD *)CConnectionPointNoRef
                                                                                      + 3));
    result = 0LL;
    *a3 = v6;
  }
  else
  {
    *a3 = 0LL;
    return 2147746304LL;
  }
  return result;
}
