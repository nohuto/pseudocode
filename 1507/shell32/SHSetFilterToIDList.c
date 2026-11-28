/*
 * XREFs of SHSetFilterToIDList @ 0x1804F960C
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180285E0C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     SHGetFiltersFromIDList @ 0x1800B23A4 (SHGetFiltersFromIDList.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x18014C1C4 (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 *     SHAppendFiltersToIDList @ 0x1804F8C14 (SHAppendFiltersToIDList.c)
 *     SHCreateIDListWithFilters @ 0x1804F8F94 (SHCreateIDListWithFilters.c)
 */

__int64 __fastcall SHSetFilterToIDList(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        IUnknown *a3,
        LPITEMIDLIST *a4)
{
  __int64 v8; // r8
  __int64 v9; // rbp
  const struct _tagpropertykey *v10; // r8
  __int64 *v11; // rbx
  __int64 v12; // r8
  unsigned int v13; // r15d
  IUnknown **v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int64 *v17; // rsi
  unsigned int v20; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  IUnknown *v22; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+20h] BYREF

  v22 = a3;
  *a4 = 0LL;
  if ( (int)SHGetFiltersFromIDList((__int64)a1, (__int64 **)&pv, &v23) < 0 )
  {
    if ( a3 )
      return (unsigned int)SHAppendFiltersToIDList((__int64)a1, &v22, v8, a4);
    else
      return (unsigned int)SHILCloneFirst(a1, a4);
  }
  else
  {
    v9 = v23;
    v10 = a2;
    v11 = (__int64 *)pv;
    if ( (int)FindFilterIndex((struct IFilterCondition **)pv, v23, v10, &v20) < 0 )
    {
      if ( a3 )
        v15 = SHAppendFiltersToIDList((__int64)a1, &v22, v12, a4);
      else
        v15 = SHILCloneFirst(a1, a4);
    }
    else
    {
      v13 = v20;
      v14 = (IUnknown **)&v11[v20];
      IUnknown_Set(v14, a3);
      if ( !a3 )
      {
        memmove(v14, &v11[v13 + 1], 8LL * ((unsigned int)v9 - v13 - 1));
        v9 = (unsigned int)(v9 - 1);
      }
      v15 = SHCreateIDListWithFilters(a1, (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v11, v9, a4);
    }
    v16 = v15;
    if ( v11 )
    {
      if ( (_DWORD)v9 )
      {
        v17 = v11;
        do
        {
          SafeRelease<IShellItemArray>(v17++);
          --v9;
        }
        while ( v9 );
      }
      CoTaskMemFree(v11);
    }
  }
  return v16;
}
