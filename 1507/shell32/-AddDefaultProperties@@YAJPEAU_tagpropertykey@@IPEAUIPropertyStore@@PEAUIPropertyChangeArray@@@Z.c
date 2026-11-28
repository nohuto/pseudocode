/*
 * XREFs of ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180252EA8
 * Callers:
 *     SHAddDefaultProperties @ 0x1802531C4 (SHAddDefaultProperties.c)
 *     SHAddDefaultPropertiesByExt @ 0x180253310 (SHAddDefaultPropertiesByExt.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180253074 (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall AddDefaultProperties(
        __int64 Status,
        unsigned int a2,
        struct IPropertyStore *a3,
        struct IPropertyChangeArray *a4)
{
  HRESULT DefaultPropValue; // esi
  unsigned int v6; // r15d
  __int64 v9; // rdx
  const PROPERTYKEY *v10; // rdi
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  DefaultPropValue = 0;
  v6 = 0;
  v9 = Status;
  do
  {
    if ( v6 >= a2 )
      break;
    memset(&propvar, 0, sizeof(propvar));
    v10 = (const PROPERTYKEY *)(v9 + 20LL * v6);
    DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->GetValue)(
                         a3,
                         v10,
                         &propvar);
    if ( (DefaultPropValue < 0 || !propvar.vt)
      && (!a4
       || ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, const PROPERTYKEY *))a4->lpVtbl->IsKeyInArray)(
            a4,
            v10)) )
    {
      DefaultPropValue = GetDefaultPropValue(v10, &propvar);
      if ( !DefaultPropValue )
      {
        if ( a4 )
        {
          DefaultPropValue = PSCreateSimplePropertyChange(
                               PKA_SET,
                               v10,
                               &propvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               (void **)SecuritySet);
          if ( DefaultPropValue >= 0 )
          {
            DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD))a4->lpVtbl->Append)(
                                 a4,
                                 *(_QWORD *)SecuritySet);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
                               a3,
                               v10,
                               &propvar);
        }
      }
    }
    PropVariantClear(&propvar);
    v9 = Status;
    ++v6;
  }
  while ( DefaultPropValue >= 0 );
  return (unsigned int)DefaultPropValue;
}
