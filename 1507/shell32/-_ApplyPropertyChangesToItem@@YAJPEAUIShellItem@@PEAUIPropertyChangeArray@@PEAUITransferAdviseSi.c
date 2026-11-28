/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180254D94
 * Callers:
 *     SHApplyPropertiesToItem @ 0x1802554E0 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180254218 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x180254330 (--1CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802543F8 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x18025524C (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  unsigned int v4; // r12d
  struct IPropertyChangeArray *v7; // rdi
  HRESULT v9; // esi
  int PropertyStore; // eax
  int v11; // eax
  struct IPropertyStore *v14; // [rsp+38h] [rbp-71h] BYREF
  __int64 v15; // [rsp+40h] [rbp-69h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-59h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-39h] BYREF
  PROPERTYKEY key; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v21[4]; // [rsp+A0h] [rbp-9h] BYREF
  int v22; // [rsp+A4h] [rbp-5h]

  v4 = 0;
  v7 = a2;
  if ( ppv )
  {
    v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv);
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))v7->lpVtbl->GetCount)(v7, &v17);
  if ( v9 >= 0 )
  {
    if ( !v17 )
      goto LABEL_30;
    PropertyStore = _GetPropertyStore(a1, a3, &v14);
    v9 = PropertyStore;
    if ( PropertyStore >= 0 )
    {
      if ( ShouldProceedWithOperation(PropertyStore) )
      {
        CApplyPropertiesUndo::CApplyPropertiesUndo((CApplyPropertiesUndo *)v21);
        v9 = 0;
        do
        {
          if ( v4 >= v17 )
            break;
          v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))v7->lpVtbl->GetAt)(
                 v7,
                 v4,
                 &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                 &v15);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v15 + 32LL))(v15, &key);
            if ( v9 >= 0 )
            {
              do
              {
                memset(&pvar, 0, sizeof(pvar));
                memset(&propvar, 0, sizeof(propvar));
                v11 = PSApplyPropertyChangeToStore(v14, v15, &pvar, &propvar);
                v9 = v11;
                if ( v11 < 0 )
                {
                  if ( a3 )
                    v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                           a3,
                           a1,
                           &key,
                           (unsigned int)v11);
                }
                else
                {
                  if ( v11 == 1 )
                  {
                    v9 = 0;
                  }
                  else if ( v11 != 2555908 )
                  {
                    CApplyPropertiesUndo::AppliedPropertyToItem((CApplyPropertiesUndo *)v21, a1, &key, &pvar, &propvar);
                    if ( ppv )
                    {
                      v9 = PSCreateSimplePropertyChange(
                             PKA_SET,
                             &key,
                             &propvar,
                             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                             (void **)SecuritySet);
                      if ( v9 >= 0 )
                      {
                        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))(*ppv)->lpVtbl->InsertAt)(
                               *ppv,
                               v4,
                               *(_QWORD *)SecuritySet);
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                      }
                    }
                  }
                  PropVariantClear(&pvar);
                  PropVariantClear(&propvar);
                }
              }
              while ( v9 == 2555908 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            v7 = a2;
          }
          ++v4;
        }
        while ( !v9 );
        if ( ShouldProceedWithOperation(v9) )
        {
          v9 = ((__int64 (__fastcall *)(struct IPropertyStore *))v14->lpVtbl->Commit)(v14);
          if ( v9 < 0 )
          {
            if ( a3 )
              v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                     a3,
                     a1,
                     0LL,
                     (unsigned int)v9,
                     0LL,
                     0);
          }
          else
          {
            v22 = 1;
          }
        }
        ((void (__fastcall *)(struct IPropertyStore *))v14->lpVtbl->Release)(v14);
        CApplyPropertiesUndo::~CApplyPropertiesUndo((CApplyPropertiesUndo *)v21);
      }
LABEL_30:
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
  }
  if ( ppv )
    SafeRelease<IShellFolder3>((__int64 *)ppv);
  return (unsigned int)v9;
}
