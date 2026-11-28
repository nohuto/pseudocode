/*
 * XREFs of CSizeCategorizer_CreateInstanceEx @ 0x180224F3C
 * Callers:
 *     CDriveSizeCategorizer_CreateInstance @ 0x180224AC0 (CDriveSizeCategorizer_CreateInstance.c)
 *     CSizeCategorizer_CreateInstance @ 0x180224F20 (CSizeCategorizer_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18051C15C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CSizeCategorizer_CreateInstanceEx(struct _tagpropertykey *a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // esi
  CBaseCategorizer *v9; // rax
  HINSTANCE v10; // r9
  CBaseCategorizer *v11; // rdi
  unsigned int v13; // [rsp+20h] [rbp-28h]

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CBaseCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  v11 = v9;
  if ( v9 )
  {
    CBaseCategorizer::CBaseCategorizer(v9, &CLSID_SizeCategorizer, a1, v10, v13);
    *((_DWORD *)v11 + 38) = a2;
    *((_QWORD *)v11 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v11 = &CSizeCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v11 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v8 = (**(__int64 (__fastcall ***)(CBaseCategorizer *, __int64, _QWORD *))v11)(v11, a3, a4);
    (*(void (__fastcall **)(CBaseCategorizer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v8;
}
