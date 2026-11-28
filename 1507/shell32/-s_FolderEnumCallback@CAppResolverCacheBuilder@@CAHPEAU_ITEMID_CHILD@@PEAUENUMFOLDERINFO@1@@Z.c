/*
 * XREFs of ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x1801441C0
 * Callers:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180144664 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180144720 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x18014AE04 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::s_FolderEnumCallback(const ITEMIDLIST *p, unsigned int **pData)
{
  ITEMIDLIST *v2; // r15
  const struct CCacheDir *v4; // r13
  __int64 v5; // rcx
  char *v6; // rax
  const ITEMIDLIST *v7; // rcx
  const struct _ITEMIDLIST_RELATIVE *v8; // r12
  __int64 v9; // rcx
  int v10; // eax
  struct IShellFolder **v11; // r9
  int v12; // esi
  AppResolverCacheHelpers *v13; // r15
  int v14; // eax
  const unsigned __int16 *v15; // rbx
  struct IMemoryMappedHeap *v16; // rdi
  unsigned __int64 v17; // r8
  AppResolverCacheHelpers *v18; // rdi
  const ITEMIDLIST *v19; // rdx
  char v20; // bl
  __int64 v21; // rax
  int v22; // esi
  __int64 v24; // rcx
  int CacheDirFolder; // eax
  HRESULT v26; // ebx
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  AppResolverCacheHelpers *v31; // [rsp+160h] [rbp+60h] BYREF
  __int64 v32; // [rsp+168h] [rbp+68h] BYREF
  int pitem; // [rsp+170h] [rbp+70h] BYREF
  LPVOID pv[3]; // [rsp+178h] [rbp+78h] BYREF
  WCHAR pszBuf[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v2 = (ITEMIDLIST *)p;
  v4 = (const struct CCacheDir *)*((_QWORD *)*pData + 6);
  v5 = *pData[2];
  v6 = 0LL;
  if ( (_DWORD)v5 != -1 )
    v6 = (char *)v4 + v5;
  if ( *((_DWORD *)v6 + 2) == -1 )
    v7 = 0LL;
  else
    v7 = (const ITEMIDLIST *)((char *)v4 + *((unsigned int *)v6 + 2));
  v8 = (const struct _ITEMIDLIST_RELATIVE *)ILCombine(v7, v2);
  if ( v8 )
  {
    v9 = (__int64)*pData;
    pitem = -1;
    v10 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(v9 + 40), &pitem, &v31);
    v12 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A6,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10,
        SecuritySet);
    v13 = v31;
    if ( v12 >= 0 )
    {
      v31 = 0LL;
      v12 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v32);
      if ( v12 < 0 )
        goto LABEL_14;
      v12 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v32 + 32LL))(v32, v8);
      if ( v12 >= 0 )
        v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, AppResolverCacheHelpers **))v32)(
                v32,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v31);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      if ( v12 >= 0 )
      {
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        v14 = (*(__int64 (__fastcall **)(AppResolverCacheHelpers *, __int64, LPVOID *))(*(_QWORD *)v31 + 40LL))(
                v31,
                2148007937LL,
                pv);
        v12 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AE,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v14,
            SecuritySet);
        if ( v12 >= 0 )
        {
          v15 = (const unsigned __int16 *)pv[0];
          v16 = (struct IMemoryMappedHeap *)*((_QWORD *)*pData + 5);
          v12 = OITEMIDLIST_RELATIVE::AllocIDList(v16, v8, (AppResolverCacheHelpers *)((char *)v13 + 8));
          if ( v12 < 0 )
            goto LABEL_24;
          v17 = -1LL;
          do
            ++v17;
          while ( v15[v17] );
          v12 = OWSTR::_AllocStringWorker(v16, v15, v17, (AppResolverCacheHelpers *)((char *)v13 + 12));
          if ( v12 < 0
            || (v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)v16 + 32LL))(
                        v16,
                        &v32),
                v12 < 0) )
          {
LABEL_24:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2B1,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)v12,
              SecuritySet);
          }
          else
          {
            *((_DWORD *)v13 + 1) = v32;
          }
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
      }
      else
      {
LABEL_14:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AA,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v12,
          SecuritySet);
      }
      v18 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(AppResolverCacheHelpers *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    v19 = (const ITEMIDLIST *)*((_QWORD *)pData[3] + 1);
    if ( !v19 || *((_DWORD *)pData + 14) || (v20 = 1, !ILIsEqual((LPCITEMIDLIST)v8, v19)) )
      v20 = 0;
    if ( v12 >= 0 )
    {
      if ( !v20 && DSA_InsertItem(*((HDSA *)*pData + 4), 0x7FFFFFFF, &pitem) == -1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BC,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          SecuritySet);
      if ( !v20 )
      {
        v21 = (__int64)pData[3];
        v22 = *((_DWORD *)pData + 14) + 1;
        if ( *(_BYTE *)(v21 + 21) )
        {
          LODWORD(v28) = *((_DWORD *)pData + 14) + 1;
          CAppResolverCacheBuilder::_FillFolderCache(
            (CAppResolverCacheBuilder *)*pData,
            (__int64)pData[1],
            (__int64)pData[5],
            &pitem,
            (__int64)pData[4],
            v21,
            0LL,
            v28);
        }
        else
        {
          v24 = (__int64)pData[6];
          if ( v24 )
          {
            LODWORD(v28) = *((_DWORD *)pData + 14) + 1;
            CAppResolverCacheBuilder::_FillFolderCache(
              (CAppResolverCacheBuilder *)*pData,
              (__int64)pData[1],
              (__int64)pData[5],
              &pitem,
              (__int64)pData[4],
              v21,
              v24,
              v28);
          }
          else
          {
            CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v13, v4, &v31, v11);
            if ( CacheDirFolder >= 0 )
            {
              pszBuf[0] = 0;
              v2 = (ITEMIDLIST *)p;
              v26 = (*(__int64 (__fastcall **)(AppResolverCacheHelpers *, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)v31 + 88LL))(
                      v31,
                      p,
                      0LL,
                      &pstr);
              if ( v26 >= 0 && (v26 = StrRetToBufW(&pstr, p, pszBuf, 0x104u), v26 >= 0) )
              {
                LODWORD(v28) = v22;
                CAppResolverCacheBuilder::_FillFolderCache(
                  (CAppResolverCacheBuilder *)*pData,
                  (__int64)pData[1],
                  (__int64)pData[5],
                  &pitem,
                  (__int64)pData[4],
                  (__int64)pData[3],
                  (__int64)pszBuf,
                  v28);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2D5,
                  (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)v26,
                  SecuritySet);
              }
              (*(void (__fastcall **)(AppResolverCacheHelpers *))(*(_QWORD *)v31 + 16LL))(v31);
              goto LABEL_41;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2D1,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)CacheDirFolder,
              SecuritySet);
          }
        }
      }
    }
    v2 = (ITEMIDLIST *)p;
LABEL_41:
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(v2);
  return 1LL;
}
