/*
 * XREFs of SHGetFilterFromIDList @ 0x18014C14C
 * Callers:
 *     IsFilteredByProperty @ 0x18014C0F8 (IsFilteredByProperty.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1804F79DC (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetFiltersFromIDList @ 0x1800B23A4 (SHGetFiltersFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x18014C1C4 (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 */

__int64 __fastcall SHGetFilterFromIDList(__int64 a1, const struct _tagpropertykey *a2, __int64 *a3)
{
  __int64 *v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 *v9; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, (__int64 **)&pv, &v11) >= 0 )
  {
    v5 = (__int64 *)pv;
    if ( (int)FindFilterIndex((struct IFilterCondition **)pv, v11, a2, &v12) >= 0 )
    {
      v7 = v5[v12];
      *a3 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( v5 )
    {
      if ( v11 )
      {
        v8 = v11;
        v9 = v5;
        do
        {
          SafeRelease<IShellItemArray>(v9++);
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(v5);
    }
  }
  return *a3 == 0 ? 0x80004005 : 0;
}
