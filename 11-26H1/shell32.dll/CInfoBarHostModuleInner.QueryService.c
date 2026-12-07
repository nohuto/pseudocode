/*
 * XREFs of ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryService(
        CInfoBarHostModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  char *v7; // rsi
  int result; // eax
  IUnknown *v9; // rcx

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IInfoBarHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IInfoBarHost.Data1 )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IInfoBarHost.Data4;
  }
  if ( v5 )
  {
    v9 = (IUnknown *)*((_QWORD *)this - 3);
    result = -2147467262;
    if ( v9 )
    {
      return IUnknown_QueryService(v9, a2, a3, a4);
    }
  }
  else
  {
    v7 = (char *)this - 240;
    result = QISearch((char *)this - 240, &stru_1805EE3A0, a3, a4);
    if ( result < 0 )
    {
      return QISearch(v7, &`CElementWithSite::QueryInterface'::`2'::qit, a3, a4);
    }
  }
  return result;
}
