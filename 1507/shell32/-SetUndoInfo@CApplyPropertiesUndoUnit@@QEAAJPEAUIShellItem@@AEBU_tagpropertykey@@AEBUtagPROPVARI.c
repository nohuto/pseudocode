/*
 * XREFs of ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x180254B90
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802543F8 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802544C0 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_SetIDList @ 0x180144828 (IPropertyStore_SetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x18025495C (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::SetUndoInfo(
        CApplyPropertiesUndoUnit *this,
        IUnknown *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5,
        int a6)
{
  int v10; // ebx
  __int64 v11; // rdi
  void *v12; // rcx
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  LPVOID v15; // [rsp+28h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v10 = CPropertyStoreUndoUnit::Initialize(this, a6);
  if ( v10 >= 0 )
  {
    v10 = SHGetIDListFromObject(a2, &ppidl);
    if ( v10 >= 0 )
    {
      v10 = IPropertyStore_SetIDList(*((_QWORD *)this + 7), (__int64)&PKEY_PropApply_ItemIDList, ppidl);
      if ( v10 >= 0 )
      {
        ppv = 0LL;
        v10 = PSGetPropertyDescription(a3, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v10 >= 0 )
        {
          pv = 0LL;
          v10 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
          if ( v10 >= 0 )
          {
            v11 = *((_QWORD *)this + 7);
            v14 = 31;
            v15 = pv;
            v10 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v11 + 48LL))(
                    v11,
                    &PKEY_PropApply_PropertyName,
                    &v14);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 7)
                                                                                             + 48LL))(
                      *((_QWORD *)this + 7),
                      &PKEY_PropApply_UndoValue,
                      a4);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 7)
                                                                                               + 48LL))(
                        *((_QWORD *)this + 7),
                        &PKEY_PropApply_RedoValue,
                        a5);
            }
          }
          v12 = pv;
          pv = 0LL;
          CoTaskMemFree(v12);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v10;
}
