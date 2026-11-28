/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F68A0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F5AC0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  unsigned int v10; // edx
  _QWORD *v11; // rdi
  _QWORD *i; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v8 = 0LL;
  v9 = *((_QWORD *)this - 7);
  v10 = -2147467263;
  if ( v9 )
  {
    v11 = (_QWORD *)*((_QWORD *)this - 8);
    for ( i = v11 + 1; ; i += 4 )
    {
      v13 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v13 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v13 )
        break;
      ++v8;
      v11 += 4;
      if ( v8 >= v9 )
        return v10;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v11 + 24LL))(
                           *v11,
                           a2,
                           a3,
                           a4);
  }
  return v10;
}
