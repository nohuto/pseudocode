/*
 * XREFs of ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C4840
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800C41C0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C49E0 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FC3AC (-s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC8E0 (-QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016D00 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?v_InternalQueryInterface@CSearchConnectorFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC850 (-v_InternalQueryInterface@CSearchConnectorFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEB0 (-v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::QueryInterface(
        CAggregatedUnknown::CUnkInner *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  _QWORD *v6; // r14
  int (*v7)(CSearchConnectorFolder *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rbp
  HRESULT v10; // ebx
  __int64 (__fastcall **v12)(_QWORD, GUID *, __int64 *); // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v4 )
  {
    v6 = (_QWORD *)((char *)this - 8);
    v7 = *(int (**)(CSearchConnectorFolder *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 1) + 32LL);
    if ( (char *)v7 == (char *)CControlPanelFolder::v_InternalQueryInterface )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v6[14];
      if ( v8 )
      {
        v12 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v8;
        v13 = 0LL;
        v10 = (*v12)(v8, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v13);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL))(v13, a2, a3);
          if ( v10 == -2147467262 )
          {
            v10 = QISearch(v6, &stru_18061AE20, a2, a3);
            if ( v10 == -2147467262 )
              v10 = (**v8)(v8, a2, a3);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
        return (unsigned int)v10;
      }
      return (unsigned int)QISearch((char *)this - 8, &stru_18061AE20, a2, a3);
    }
    else if ( v7 == CSearchConnectorFolder::v_InternalQueryInterface )
    {
      return (unsigned int)CSearchConnectorFolder::v_InternalQueryInterface(
                             (CAggregatedUnknown::CUnkInner *)((char *)this - 8),
                             a2,
                             a3);
    }
    else if ( (char *)v7 == (char *)CPublishedItemsFolder::v_InternalQueryInterface )
    {
      return (unsigned int)CPublishedItemsFolder::v_InternalQueryInterface(
                             (CAggregatedUnknown::CUnkInner *)((char *)this - 8),
                             a2,
                             a3);
    }
    else if ( (char *)v7 == (char *)CAppSuggestedLocationsFolder::v_InternalQueryInterface )
    {
      return (unsigned int)CAppSuggestedLocationsFolder::v_InternalQueryInterface(
                             (CAggregatedUnknown::CUnkInner *)((char *)this - 8),
                             a2,
                             a3);
    }
    else
    {
      return ((unsigned int (__fastcall *)(char *, const struct _GUID *, void **))v7)((char *)this - 8, a2, a3);
    }
  }
  *a3 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  return 0LL;
}
