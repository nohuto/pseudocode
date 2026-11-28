/*
 * XREFs of ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1800F7C74
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18013D8B8 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x1800F7F38 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180144664 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180144764 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_CopyRootFromPreviousCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int a6)
{
  int v6; // edi
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r12d
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned int *v14; // r14
  __int64 v15; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rbp
  int v17; // eax
  __int64 v18; // rax
  const unsigned __int16 *v19; // r9
  CCacheDir *v20; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v21; // r8
  int v22; // ebp
  int v23; // eax
  int v24; // eax
  int v26; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  int *p_pitem; // [rsp+40h] [rbp-88h]
  CCacheDir *v30; // [rsp+48h] [rbp-80h] BYREF
  __int64 v31; // [rsp+50h] [rbp-78h]
  int v32[2]; // [rsp+58h] [rbp-70h]
  __int64 v33; // [rsp+60h] [rbp-68h]
  int pitem; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = 0;
  v7 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)v32 = a2;
  v8 = *(_QWORD *)(a1 + 48);
  v33 = a4;
  v28 = a3;
  LODWORD(p_pitem) = (_DWORD)a5;
  v31 = v8;
  pitem = -1;
  if ( *a5 == -1 )
    v9 = 0LL;
  else
    v9 = v8 + (unsigned int)*a5;
  if ( *(_DWORD *)(v9 + 8) == -1 )
    v10 = 0LL;
  else
    v10 = v8 + *(unsigned int *)(v9 + 8);
  v11 = 0;
  v12 = 0LL;
  while ( v11 < *(_DWORD *)(a4 + 16) )
  {
    if ( v12 < 0
      || (*(_DWORD *)(a4 + 12) != -1 ? (v13 = v7 + *(unsigned int *)(a4 + 12)) : (v13 = 0LL),
          *(_DWORD *)(v13 + 4 * v12) == -1 || (v14 = (unsigned int *)(v7 + *(unsigned int *)(v13 + 4 * v12))) == 0LL) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x78F,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x80004005LL,
        v26);
      v6 = -2147467259;
    }
    else
    {
      if ( v14[2] == -1 )
        v15 = 0LL;
      else
        v15 = v7 + v14[2];
      if ( *(_DWORD *)(v15 + 8) == -1 )
        v16 = 0LL;
      else
        v16 = (const struct _ITEMIDLIST_ABSOLUTE *)(v7 + *(unsigned int *)(v15 + 8));
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)a3 + 56LL))(
             v28,
             0x10000000LL,
             v16,
             v10) )
      {
        v17 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(a1 + 40), &pitem, &v30);
        v6 = v17;
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x797,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v17,
            v26);
        if ( v6 < 0 )
          goto LABEL_44;
        if ( v14[2] == -1 )
          v18 = 0LL;
        else
          v18 = v7 + v14[2];
        if ( *(_DWORD *)(v18 + 12) == -1 )
          v19 = 0LL;
        else
          v19 = (const unsigned __int16 *)(v7 + *(unsigned int *)(v18 + 12));
        v20 = v30;
        v21 = v16;
        v22 = a1;
        v23 = CCacheDir::Initialize(v30, *(struct IMemoryMappedHeap **)(a1 + 40), v21, v19);
        v6 = v23;
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x79A,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v23,
            v26);
        if ( v6 < 0 )
          goto LABEL_44;
        p_pitem = &pitem;
        if ( *((_DWORD *)v20 + 2) == -1 )
          v10 = 0LL;
        else
          v10 = v31 + *((unsigned int *)v20 + 2);
        if ( DSA_InsertItem(*(HDSA *)(a1 + 32), 0x7FFFFFFF, &pitem) == -1 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x79F,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL,
            v26);
      }
      else
      {
        v22 = a1;
      }
      v24 = CAppResolverCacheBuilder::_TransferShortcutToCache(
              v22,
              v32[0],
              (int)p_pitem,
              a6,
              (AppResolverCacheHelpers *)v14);
      v6 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7A7,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v24,
          v26);
    }
LABEL_44:
    a4 = v33;
    ++v11;
    a3 = v28;
    ++v12;
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
