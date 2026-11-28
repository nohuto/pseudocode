/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F6970
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137760 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

int __fastcall CNavigationSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  CProfferService *v9; // rcx
  int result; // eax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  v9 = (CProfferService *)(this - 8);
  if ( v5 )
    result = CProfferService::QueryService(v9, a2, a3, a4);
  else
    result = QISearch(v9, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  if ( result < 0 )
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  return result;
}
