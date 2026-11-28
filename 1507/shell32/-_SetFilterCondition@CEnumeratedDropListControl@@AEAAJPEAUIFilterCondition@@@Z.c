/*
 * XREFs of ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1802FE24C
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1803008B0 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x1802FDCC4 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIAN.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x1802FE430 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x180300430 (-v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_SetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2)
{
  signed int FilterCondPropVars; // ebx
  BOOL v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  CEnumeratedDropListControl *v7; // rcx
  unsigned int v9; // [rsp+20h] [rbp-59h] BYREF
  struct IFilterCondition *v10; // [rsp+28h] [rbp-51h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-49h] BYREF
  PROPVARIANT v12; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT propvar1; // [rsp+78h] [rbp-1h] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v12, 0, sizeof(v12));
  FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(this, a2, &propvar1, &v12);
  if ( FilterCondPropVars >= 0 )
  {
    v9 = 0;
    FilterCondPropVars = CEnumeratedDropListControl::v_GetValueCount(this, &v9);
    if ( FilterCondPropVars >= 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        if ( v4 || v5 >= v9 )
          break;
        v6 = *((_QWORD *)this + 46);
        v10 = 0LL;
        FilterCondPropVars = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v6 + 40LL))(
                               v6,
                               v5,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               &v10);
        if ( FilterCondPropVars >= 0 )
        {
          memset(&propvar2, 0, sizeof(propvar2));
          memset(&pvar, 0, sizeof(pvar));
          FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(v7, v10, &propvar2, &pvar);
          if ( FilterCondPropVars >= 0 )
          {
            if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) >= 0
              && PropVariantCompareEx(&v12, &pvar, PVCU_DEFAULT, 0) <= 0 )
            {
              FilterCondPropVars = CDropListControlBase::_SetIndex(this, 1, v5);
              v4 = FilterCondPropVars >= 0;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&pvar);
          }
        }
        ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&v10);
        ++v5;
      }
      while ( FilterCondPropVars >= 0 );
      if ( FilterCondPropVars >= 0 )
        FilterCondPropVars = !v4 ? 0x80004005 : 0;
    }
    PropVariantClear(&v12);
    PropVariantClear(&propvar1);
  }
  return (unsigned int)FilterCondPropVars;
}
