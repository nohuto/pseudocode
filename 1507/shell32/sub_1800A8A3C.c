/*
 * XREFs of sub_1800A8A3C @ 0x1800A8A3C
 * Callers:
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 * Callees:
 *     pfnCompare @ 0x1800A8A10 (pfnCompare.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18011E500 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x180147F30 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x180147FC0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

_QWORD *__fastcall sub_1800A8A3C(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  char *v6; // rsi
  int v7; // ebx
  __int64 v8; // r15
  char *v9; // rdi
  void *v10; // r13
  int (__stdcall *v11)(void *, void *, LPARAM); // rsi
  struct IShellFolder *v12; // r12
  void *v13; // rax
  int v14; // eax
  _QWORD *result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  char *v20; // [rsp+80h] [rbp+8h]
  int v21; // [rsp+88h] [rbp+10h]

  v4 = a3;
  v5 = a3 / 2;
  *(_QWORD *)SecuritySet = v5;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  v20 = v6;
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v19 = v4;
  v7 = 0;
  v21 = 0;
  v8 = 0LL;
  v9 = v6;
  do
  {
    while ( 1 )
    {
      v10 = *(void **)&v6[8 * v5];
      v11 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v12 = *(struct IShellFolder **)(a1 + 16);
      v13 = *(void **)(*(_QWORD *)(a1 + 32) + 8 * v8);
      if ( v11 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
      {
        v14 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v13, v10, (LPARAM)v12);
      }
      else if ( (char *)v11 == (char *)pfnCompare )
      {
        v14 = pfnCompare((const WCHAR *)v13, (const WCHAR *)v10, (LPARAM)v12);
      }
      else if ( (char *)v11 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
      {
        v14 = CAppResolverCacheBuilder::s_IDListSortCallback(
                (const struct _ITEMID_CHILD *)v13,
                (const struct _ITEMID_CHILD *)v10,
                v12);
      }
      else
      {
        v14 = v11 == CACBackgroundJob::_DpaCompare
            ? CACBackgroundJob::_DpaCompare(v13, v10, (LPARAM)v12)
            : ((__int64 (__fastcall *)(_QWORD, void *, struct IShellFolder *))v11)(
                *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v8),
                v10,
                v12);
      }
      ++v7;
      if ( v14 > 0 )
        break;
      result = *(_QWORD **)(a1 + 32);
      ++v21;
      v16 = result[v8++];
      *(_QWORD *)v9 = v16;
      v9 += 8;
      if ( v8 == *(_QWORD *)SecuritySet )
        return result;
      v6 = v20;
    }
    v6 = v20;
    v17 = *(_QWORD *)&v20[8 * v5++];
    *(_QWORD *)v9 = v17;
    v9 += 8;
  }
  while ( v5 != v19 );
  return memcpy_0(&v20[8 * v7], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v21), 8LL * (a3 - v7));
}
