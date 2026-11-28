/*
 * XREFs of ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180223D88
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180221B30 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x180220D74 (-DestroyCallback@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CTypeListCategorizer::_EnumTypeList(CBaseCategorizer *this, __int64 *a2, HDSA *a3)
{
  HDSA v6; // rax
  int appended; // ebx
  void *v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rax
  void *v11; // rcx
  LPVOID v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IFilterCondition *v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]
  int cItemGrow; // [rsp+50h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &cItemGrow) >= 0 && cItemGrow )
  {
    v6 = g_pfn_DSA_Create(24, cItemGrow);
    *a3 = v6;
    if ( v6 )
    {
      appended = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v17);
      if ( appended >= 0 )
      {
        v18 = -10;
        appended = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, LPVOID *))(*(_QWORD *)v17 + 64LL))(
                     v17,
                     0LL,
                     &pv);
        if ( appended >= 0 )
        {
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &pv);
          if ( appended < 0 )
          {
            v8 = pv;
          }
          else
          {
            v17 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          SafeRelease<IShellItemArray>((__int64 *)&v17);
        }
      }
      v9 = 0;
      if ( appended < 0 )
        goto LABEL_22;
      do
      {
        if ( v9 >= cItemGrow )
          break;
        v15 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v10 = *a2;
        v15 = v9 + 1;
        appended = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v10 + 40))(
                     a2,
                     v9,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     &v14);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 64LL))(v14, 0LL, &v13);
          if ( appended >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, &v13);
            if ( appended < 0 )
            {
              v11 = v13;
            }
            else
            {
              v14 = 0LL;
              v11 = 0LL;
              v13 = 0LL;
            }
            CoTaskMemFree(v11);
          }
          SafeRelease<IShellItemArray>(&v14);
        }
        ++v9;
      }
      while ( appended >= 0 );
      if ( appended < 0 )
LABEL_22:
        CDSA_Base<tagENUMTYPE_MERGEITEM>::DestroyCallback(a3);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
