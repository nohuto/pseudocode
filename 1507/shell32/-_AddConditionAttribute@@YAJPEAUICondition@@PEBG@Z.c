/*
 * XREFs of ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x180209854
 * Callers:
 *     SHCreateFilterFromFullText @ 0x18020DB00 (SHCreateFilterFromFullText.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _AddConditionAttribute(struct ICondition *a1, const unsigned __int16 *a2)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  Instance = CoCreateInstance(
               &CLSID_ConditionAttribute,
               0LL,
               1u,
               &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                 *(_QWORD *)SecuritySet,
                 &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                 &v8);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   &OID_PropertyStore,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v7);
      if ( Instance >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        Instance = InitPropVariantFromString(a2, &pvar);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 32LL))(
                       v7,
                       L"FullText",
                       &pvar);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                         a1,
                         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
                         &v9);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                           v9,
                           &ATTRID_FullText,
                           *(_QWORD *)SecuritySet);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
