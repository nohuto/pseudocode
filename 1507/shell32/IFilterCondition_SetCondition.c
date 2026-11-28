/*
 * XREFs of IFilterCondition_SetCondition @ 0x180518A74
 * Callers:
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x180224378 (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 *     SHResolveFilterCondition @ 0x1804F94A0 (SHResolveFilterCondition.c)
 *     SHResolveFilterConditionEx @ 0x1804F9548 (SHResolveFilterConditionEx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IFilterCondition_SetCondition(__int64 a1, __int64 a2, void **a3)
{
  int Instance; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-50h] BYREF
  int v10; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[24]; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v10);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 80LL))(a1, v11);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 1LL, &pv);
        Instance = CFilterCondition::s_CreateInstance(
                     (__int64)v9,
                     (__int64)pv,
                     (__int64)v11,
                     v10,
                     a2,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     a3);
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)Instance;
}
