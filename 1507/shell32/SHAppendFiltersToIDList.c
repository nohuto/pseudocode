/*
 * XREFs of SHAppendFiltersToIDList @ 0x1804F8C14
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026289C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1804F9304 (SHReplaceFilterInIDList.c)
 *     SHSetFilterToIDList @ 0x1804F960C (SHSetFilterToIDList.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetFiltersFromIDList @ 0x1800B23A4 (SHGetFiltersFromIDList.c)
 *     SHCreateIDListWithFilters @ 0x1804F8F94 (SHCreateIDListWithFilters.c)
 */

__int64 __fastcall SHAppendFiltersToIDList(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // r14d
  int v8; // eax
  __int64 v9; // rsi
  int v10; // ebp
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 *v13; // rdi
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v15 = 0;
  pv = 0LL;
  v7 = 1;
  v8 = SHGetFiltersFromIDList(a1, (__int64 **)&pv, &v15);
  v9 = v15;
  v10 = v8;
  v11 = pv;
  if ( v8 >= 0 )
  {
    if ( v15 )
    {
      v7 = v15 + 1;
      v12 = CoTaskMemRealloc(pv, 8LL * (v15 + 1));
      if ( v12 )
      {
        v11 = v12;
        v12[v9] = *a2;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 >= 0 )
    {
      if ( v11 )
        a2 = v11;
      v10 = SHCreateIDListWithFilters(a1, a2, v7, a4);
    }
  }
  if ( v11 )
  {
    if ( (_DWORD)v9 )
    {
      v13 = v11;
      do
      {
        SafeRelease<IShellItemArray>(v13++);
        --v9;
      }
      while ( v9 );
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v10;
}
