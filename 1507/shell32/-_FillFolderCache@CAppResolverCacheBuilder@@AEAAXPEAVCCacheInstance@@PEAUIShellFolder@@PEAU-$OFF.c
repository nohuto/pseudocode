/*
 * XREFs of ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18013D8B8 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x1801441C0 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18013F670 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x180141654 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802B79F4 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

void __fastcall CAppResolverCacheBuilder::_FillFolderCache(
        CAppResolverCacheBuilder *this,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r12
  __int64 v10; // r15
  _WORD *v11; // r14
  int v12; // esi
  __int64 v13; // rax
  int v14; // eax
  HDPA v15; // rdi
  HDPA v16; // rbx
  _DWORD *v17; // r15
  __int64 v18; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rdx
  struct _DPA *v20; // rcx
  BOOL *SecuritySet; // [rsp+20h] [rbp-E0h]
  HDPA v25; // [rsp+70h] [rbp-90h] BYREF
  BOOL v26[2]; // [rsp+78h] [rbp-88h] BYREF
  HDPA hdpa; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  const struct _ITEMID_CHILD **v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall *v30)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *); // [rsp+98h] [rbp-68h]
  struct IShellFolder *v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  _QWORD pData[7]; // [rsp+C0h] [rbp-40h] BYREF
  int v34; // [rsp+F8h] [rbp-8h]
  unsigned int v35; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v8 = *((_QWORD *)this + 6);
  if ( *a4 == -1 )
    v10 = 0LL;
  else
    v10 = v8 + (unsigned int)*a4;
  *(_QWORD *)v26 = 0LL;
  if ( *(_DWORD *)(v10 + 8) == -1 || (v11 = (_WORD *)(v8 + *(unsigned int *)(v10 + 8))) == 0LL )
  {
    v12 = STORAGE_SHGetDesktopFolderWorker(v26);
  }
  else
  {
    *(_QWORD *)v26 = 0LL;
    v12 = STORAGE_SHGetDesktopFolderWorker(&hdpa);
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)hdpa;
      if ( *v11 )
      {
        SecuritySet = v26;
        v14 = (*(__int64 (__fastcall **)(HDPA, _WORD *, _QWORD, GUID *))(v13 + 40))(
                hdpa,
                v11,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046);
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(HDPA, GUID *, BOOL *))v13)(
                hdpa,
                &GUID_000214e6_0000_0000_c000_000000000046,
                v26);
      }
      v12 = v14;
      if ( v14 >= 0 && !*(_QWORD *)v26 )
        v12 = -2147467259;
      (*(void (__fastcall **)(HDPA))(*(_QWORD *)hdpa + 16LL))(hdpa);
    }
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25A,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v12,
      (int)SecuritySet);
    return;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v26 + 32LL))(
         *(_QWORD *)v26,
         0LL,
         96LL,
         &v28) )
  {
    goto LABEL_22;
  }
  v25 = g_pfn_DPA_Create(4);
  v15 = v25;
  if ( !v25 )
    goto LABEL_22;
  hdpa = g_pfn_DPA_Create(4);
  v16 = hdpa;
  if ( !hdpa )
  {
    v17 = a4;
    v18 = a2;
    goto LABEL_21;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, HDPA *))(*(_QWORD *)v28 + 24LL))(v28, 1LL, &v25) )
  {
    v35 = 1610678272;
    if ( (*(int (__fastcall **)(_QWORD, __int64, HDPA *, unsigned int *))(**(_QWORD **)v26 + 72LL))(
           *(_QWORD *)v26,
           1LL,
           &v25,
           &v35) >= 0 )
    {
      if ( (v35 & 0x20000000) == 0 )
      {
        v20 = v16;
        goto LABEL_32;
      }
      if ( !*(_BYTE *)(a6 + 20)
        || (*(_DWORD *)(v10 + 8) != -1
          ? (v19 = (const struct _ITEMIDLIST_ABSOLUTE *)(v8 + *(unsigned int *)(v10 + 8)))
          : (v19 = 0LL),
            CAppResolverCacheBuilder::_IsExcludedDirectory(this, v19, *(struct IShellFolder **)v26, v25, v35)) )
      {
LABEL_33:
        CoTaskMemFree(v25);
      }
      else
      {
        v20 = v15;
LABEL_32:
        if ( DPA_InsertPtr(v20, 0x7FFFFFFF, v25) == -1 )
          goto LABEL_33;
      }
    }
  }
  if ( CAppResolverCacheBuilder::s_IDListSortCallback )
  {
    v32 = *(_DWORD *)v15;
    v29 = (const struct _ITEMID_CHILD **)*((_QWORD *)v15 + 1);
    v31 = *(struct IShellFolder **)v26;
    v30 = CAppResolverCacheBuilder::s_IDListSortCallback;
    sub_1800A85D8(&v29);
  }
  if ( *(int *)v16 <= 0 )
  {
    v17 = a4;
    v18 = a2;
  }
  else
  {
    if ( CAppResolverCacheBuilder::s_IDListSortCallback )
    {
      v32 = *(_DWORD *)v16;
      v29 = (const struct _ITEMID_CHILD **)*((_QWORD *)v16 + 1);
      v31 = *(struct IShellFolder **)v26;
      v30 = CAppResolverCacheBuilder::s_IDListSortCallback;
      sub_1800A85D8(&v29);
    }
    v18 = a2;
    v17 = a4;
    CAppResolverCacheBuilder::_MergeIntoFolderCache(
      (_DWORD)this,
      a2,
      a3,
      a5,
      (__int64)a4,
      *(_DWORD *)(a6 + 16),
      a7,
      (__int64)&hdpa);
    v16 = hdpa;
  }
  if ( v16 )
  {
    g_pfn_DPA_DestroyCallback(v16, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    hdpa = 0LL;
  }
LABEL_21:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  pData[3] = a6;
  pData[4] = a5;
  pData[5] = a3;
  pData[6] = a7;
  v34 = a8;
  pData[0] = this;
  pData[1] = v18;
  pData[2] = v17;
  g_pfn_DPA_DestroyCallback(v15, CAppResolverCacheBuilder::s_FolderEnumCallback, pData);
  v25 = 0LL;
LABEL_22:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v26 + 16LL))(*(_QWORD *)v26);
}
