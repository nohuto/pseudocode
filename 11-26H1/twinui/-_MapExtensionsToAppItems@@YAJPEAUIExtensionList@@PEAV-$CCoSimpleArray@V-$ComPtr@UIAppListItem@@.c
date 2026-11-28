/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1800F2220
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1800F20B4 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803899E4 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int i; // ebx
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int v12; // eax
  void *v13; // r8
  __int64 v14; // rdx
  struct IAppListItem **v15; // rdx
  struct IAppListItem *v16; // rcx
  struct IShellItem *v17; // rcx
  struct IShellItem *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct IAppListItem *v20; // [rsp+38h] [rbp-18h] BYREF
  struct IExtensionListItem *v21; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&ppv);
  if ( i >= 0 )
  {
    v5 = *a1;
    v22 = 0LL;
    v6 = *v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    i = v6(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v22);
    if ( i >= 0 )
    {
      v7 = *a1;
      v24 = 0LL;
      v8 = *v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      i = v8(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v24);
      if ( i >= 0 )
      {
        v23 = 0;
        v9 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v23); i >= 0; ++v9 )
        {
          if ( v9 >= v23 )
            break;
          v10 = v24;
          v21 = 0LL;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v24 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          i = v11(v10, v9, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v21);
          if ( i >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
            v12 = _MapExtensionToAppItem(v21, ppv, &v20);
            if ( v12 < 0 )
            {
              if ( v12 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL);
            }
            else
            {
              v14 = a2[1];
              i = 0;
              if ( v14 != a2[3]
                || (i = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)a2,
                          v14 + 1,
                          v13),
                    i >= 0) )
              {
                v15 = (struct IAppListItem **)(*a2 + 8 * a2[1]++);
                if ( v15 )
                {
                  v16 = v20;
                  *v15 = v20;
                  if ( v16 )
                    (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v16 + 8LL))(v16);
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  v17 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)i;
}
