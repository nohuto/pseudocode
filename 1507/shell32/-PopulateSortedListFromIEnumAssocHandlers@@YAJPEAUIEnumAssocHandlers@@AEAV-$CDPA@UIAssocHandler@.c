/*
 * XREFs of ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803966B0
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180237B10 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PopulateSortedListFromIEnumAssocHandlers(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  int v6; // eax
  struct _DPA *v7; // rcx
  void *p; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = g_pfn_DPA_Create(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
LABEL_4:
      p = 0LL;
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &p);
        v7 = *a2;
        if ( v6 )
          break;
        if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) != -1 )
          goto LABEL_4;
      }
      if ( v7 )
        g_pfn_DPA_Sort(v7, (PFNDACOMPARE)CompareIAssocHandlerByUIName, 0LL);
      ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&p);
    }
  }
  return v4;
}
