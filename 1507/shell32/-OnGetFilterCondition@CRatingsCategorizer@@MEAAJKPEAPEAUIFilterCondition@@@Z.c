/*
 * XREFs of ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222350
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180221E80 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18036A52C (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CRatingsCategorizer::OnGetFilterCondition(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-9h] BYREF
  struct ICondition *v8; // [rsp+68h] [rbp-1h]
  __int64 v9; // [rsp+70h] [rbp+7h] BYREF
  __int16 v10; // [rsp+78h] [rbp+Fh] BYREF
  const wchar_t *v11; // [rsp+80h] [rbp+17h]

  if ( a2 == -10 )
  {
    Instance = CoCreateInstance(
                 &CLSID_StructuredQueryHelper,
                 0LL,
                 1u,
                 &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v10 = 31;
      v11 = L"=0";
      Instance = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD, __int16 *, const char *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 112LL))(
                   *(_QWORD *)SecuritySet,
                   &PKEY_Rating,
                   0LL,
                   &v10,
                   L"System.StructuredQueryType.Implicit.System.Rating",
                   &pvParam,
                   0LL,
                   0LL,
                   0LL,
                   0,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v9);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 120LL))(
                     *(_QWORD *)SecuritySet,
                     v9,
                     1LL);
        if ( Instance >= 0 )
        {
          Instance = CBaseCategorizer::CreateUnspecifiedFilter(this, v8, a3);
          ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  else
  {
    return (unsigned int)SimpleRatingToFilterCondition(a2, PDFF_DEFAULT, a3);
  }
  return (unsigned int)Instance;
}
