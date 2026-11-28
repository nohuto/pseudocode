/*
 * XREFs of ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18013D8B8
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1800F7C74 (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheRoot@@@@PEAPEAVCCacheRoot@@@Z @ 0x18013D47C (--$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheRoot@@@@PEA.c)
 *     ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013D53C (-FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180144664 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180144764 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x18014AE04 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_UpdateRoot(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        struct IShellFolder *a3,
        const struct ROOTSCANINFO *a4,
        int a5)
{
  __int64 v5; // rbx
  int inserted; // r14d
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  struct IMemoryMappedHeap *v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned __int8 v17; // bl
  const struct CCacheRoot *Root; // rsi
  __int64 v19; // rbx
  _RTL_CRITICAL_SECTION *v20; // rdi
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rsi
  unsigned __int16 v24; // r8
  _QWORD *v25; // rdx
  _DWORD *v26; // rax
  int v28; // [rsp+20h] [rbp-71h]
  int v29; // [rsp+20h] [rbp-71h]
  int v30; // [rsp+20h] [rbp-71h]
  __int64 v31; // [rsp+38h] [rbp-59h]
  unsigned __int16 v32; // [rsp+40h] [rbp-51h] BYREF
  CCacheInstance *v33; // [rsp+48h] [rbp-49h]
  struct IShellFolder *v34; // [rsp+50h] [rbp-41h]
  CCacheDir *v35; // [rsp+58h] [rbp-39h] BYREF
  __int64 v36; // [rsp+60h] [rbp-31h]
  __int64 v37; // [rsp+68h] [rbp-29h] BYREF
  int pitem; // [rsp+70h] [rbp-21h] BYREF
  __int64 v39[3]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = *(_QWORD *)this;
  v34 = a3;
  inserted = 0;
  v33 = a2;
  v9 = (_RTL_CRITICAL_SECTION *)(v5 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  LODWORD(v5) = *(_DWORD *)(v5 + 4LL * a5 + 296);
  v36 = a5;
  LeaveCriticalSection(v9);
  if ( (_DWORD)v5 == 3 )
    goto LABEL_45;
  v10 = *((_QWORD *)this + 5);
  *((_DWORD *)this + 14) = 0;
  pitem = -1;
  v11 = SharedMemAllocObject<CCacheRoot>(v10, &pitem, &v37);
  inserted = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x730,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v11,
      v28);
  if ( inserted >= 0 )
  {
    v12 = (struct IMemoryMappedHeap *)*((_QWORD *)this + 5);
    v13 = v37;
    inserted = OITEMIDLIST_RELATIVE::AllocIDList(
                 v12,
                 *(const struct _ITEMIDLIST_RELATIVE **)a4,
                 (struct OITEMIDLIST_RELATIVE *)(v37 + 8));
    if ( inserted < 0
      || (inserted = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                       v12,
                       &v37),
          inserted < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x733,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)inserted,
        v28);
      return (unsigned int)inserted;
    }
    *(_DWORD *)(v13 + 4) = v37;
    if ( DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x736,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL,
        v28);
    v14 = *((_QWORD *)this + 5);
    LODWORD(v37) = -1;
    v15 = SharedMemAllocObject<CCacheDir>(v14, &v37, &v35);
    inserted = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73D,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v15,
        v28);
    if ( inserted >= 0 )
    {
      v16 = CCacheDir::Initialize(
              v35,
              *((struct IMemoryMappedHeap **)this + 5),
              *(const struct _ITEMIDLIST_ABSOLUTE **)a4,
              &pvParam);
      inserted = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x740,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v16,
          v28);
      if ( inserted >= 0 )
      {
        if ( !*((_BYTE *)a4 + 22) )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 4), 0x7FFFFFFF, &v37) == -1 )
          {
            v17 = 1;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x743,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)0x8007000ELL,
              v28);
          }
          else
          {
            v17 = 0;
          }
          inserted = v17;
        }
        Root = CCacheInstance::FindRoot(v33, *(const struct _ITEMIDLIST_ABSOLUTE **)a4);
        if ( Root
          && (v19 = *(_QWORD *)this,
              v20 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)this + 56LL),
              EnterCriticalSection(v20),
              LODWORD(v19) = *(_DWORD *)(v19 + 4 * v36 + 296),
              LeaveCriticalSection(v20),
              (_DWORD)v19 == 2) )
        {
          v21 = CAppResolverCacheBuilder::_CopyRootFromPreviousCache(
                  (__int64)this,
                  (__int64)v33,
                  (__int64)v34,
                  (__int64)Root,
                  &v37,
                  *((_DWORD *)a4 + 4));
          inserted = v21;
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x74C,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)v21,
              v29);
        }
        else
        {
          v22 = *(_QWORD *)this;
          EnterCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)this + 56LL));
          v23 = v36;
          *(_DWORD *)(v22 + 4 * v36 + 296) = 1;
          LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
          v25 = (_QWORD *)*((_QWORD *)&CAppResolverCacheManager::c_rgrfi + 2 * v23);
          if ( *v25 == *(_QWORD *)&FOLDERID_Games.Data1 && v25[1] == *(_QWORD *)FOLDERID_Games.Data4 )
          {
            memset(v39, 0, sizeof(v39));
            inserted = -2147467259;
            if ( !Windows::Internal::ResourceString::FindAndSize(
                    (HINSTANCE)&_ImageBase,
                    0x7773u,
                    v24,
                    (const unsigned __int16 **)&v35,
                    &v32)
              || (inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (LPVOID *)v39,
                               (__int64)v35,
                               v32),
                  inserted < 0) )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x758,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)inserted,
                v30);
            }
            if ( inserted >= 0 )
            {
              LODWORD(v31) = 0;
              CAppResolverCacheBuilder::_FillFolderCache(this, v13, (__int64)a4, v39[0], v31);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
          }
          else
          {
            LODWORD(v31) = 0;
            CAppResolverCacheBuilder::_FillFolderCache(this, v13, (__int64)a4, 0LL, v31);
          }
        }
        if ( inserted >= 0 )
        {
          v26 = (_DWORD *)*((_QWORD *)this + 2);
          LODWORD(v37) = v26 ? *v26 : 0;
          inserted = DSA_InsertItem(*((HDSA *)this + 3), 0x7FFFFFFF, &v37);
          if ( inserted >= 0 )
          {
LABEL_45:
            if ( *((_BYTE *)this + 72) )
              return (unsigned int)-2147024882;
          }
        }
      }
    }
  }
  return (unsigned int)inserted;
}
