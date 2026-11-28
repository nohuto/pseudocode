/*
 * XREFs of sub_1800A86F4 @ 0x1800A86F4
 * Callers:
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 *     sub_1800A86F4 @ 0x1800A86F4 (sub_1800A86F4.c)
 * Callees:
 *     sub_1800A86F4 @ 0x1800A86F4 (sub_1800A86F4.c)
 *     pfnCompare @ 0x1800A8A10 (pfnCompare.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18011E500 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x180147F30 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x180147FC0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void __fastcall sub_1800A86F4(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rbx
  char *v7; // rbp
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  void *v11; // rcx
  int (__stdcall *v12)(void *, void *, LPARAM); // rbp
  struct IShellFolder *v13; // r9
  void *v14; // rax
  int v15; // eax
  int v16; // eax
  int (__stdcall *v17)(void *, void *, LPARAM); // rbx
  struct IShellFolder *v18; // rbp
  void *v19; // rcx
  void *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]
  char *v24; // [rsp+48h] [rbp-40h]
  int v26; // [rsp+A0h] [rbp+18h]
  char *v27; // [rsp+A8h] [rbp+20h]

  v4 = a3;
  v5 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v17 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v18 = *(struct IShellFolder **)(a1 + 16);
      v19 = *(void **)(*(_QWORD *)a1 + 8LL * (int)a2 + 8);
      v20 = *(void **)(*(_QWORD *)a1 + 8LL * (int)a2);
      if ( v17 == pfnCompare )
      {
        v16 = pfnCompare(v20, v19, (LPARAM)v18);
      }
      else if ( (char *)v17 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
      {
        v16 = CAppResolverCacheBuilder::s_IDListSortCallback(
                (const struct _ITEMID_CHILD *)v20,
                (const struct _ITEMID_CHILD *)v19,
                v18);
      }
      else if ( v17 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
      {
        v16 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v20, v19, (LPARAM)v18);
      }
      else if ( v17 == CACBackgroundJob::_DpaCompare )
      {
        v16 = CACBackgroundJob::_DpaCompare(v20, v19, (LPARAM)v18);
      }
      else
      {
        v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, struct IShellFolder *))v17)(
                *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
                *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8),
                v18);
      }
      if ( v16 > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2);
        *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2) = *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8);
        *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      v6 = a3 / 2;
      sub_1800A86F4(a1, a2, (unsigned int)(a3 / 2));
      sub_1800A86F4(a1, (unsigned int)(v6 + v5), (unsigned int)(v4 - v6));
      v23 = v6;
      v7 = (char *)(*(_QWORD *)a1 + 8 * v5);
      v24 = v7;
      memcpy_0(*(void **)(a1 + 32), v7, 8 * v6);
      v8 = v6;
      v9 = 0;
      v26 = 0;
      v10 = 0LL;
      v21 = v8;
      v22 = 0LL;
      v27 = v7;
      do
      {
        while ( 1 )
        {
          v11 = *(void **)&v7[8 * v8];
          v12 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
          v13 = *(struct IShellFolder **)(a1 + 16);
          v14 = *(void **)(*(_QWORD *)(a1 + 32) + 8 * v10);
          if ( v12 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
          {
            v15 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v14, v11, (LPARAM)v13);
          }
          else if ( v12 == pfnCompare )
          {
            v15 = CompareStringOrdinal((LPCWCH)v14, -1, (LPCWCH)v11, -1, 1) - 2;
          }
          else if ( (char *)v12 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
          {
            v15 = CAppResolverCacheBuilder::s_IDListSortCallback(
                    (const struct _ITEMID_CHILD *)v14,
                    (const struct _ITEMID_CHILD *)v11,
                    v13);
          }
          else
          {
            v15 = v12 == CACBackgroundJob::_DpaCompare
                ? CACBackgroundJob::_DpaCompare(v14, v11, (LPARAM)v13)
                : ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))v12)(
                    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v10),
                    v11,
                    *(_QWORD *)(a1 + 16));
          }
          v10 = v22;
          ++v9;
          if ( v15 > 0 )
            break;
          ++v26;
          v10 = v22 + 1;
          *(_QWORD *)v27 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v22);
          v27 += 8;
          v22 = v10;
          if ( v10 == v23 )
            return;
          v8 = v21;
          v7 = v24;
        }
        v7 = v24;
        v8 = v21 + 1;
        *(_QWORD *)v27 = *(_QWORD *)&v24[8 * v21];
        v27 += 8;
        v21 = v8;
      }
      while ( v8 != v4 );
      memcpy_0(&v24[8 * v9], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v26), 8LL * ((int)v4 - v9));
    }
  }
}
