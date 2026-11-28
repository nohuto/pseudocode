/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C5A60
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802C46F8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802C6838 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D60 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C71D4 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802C7260 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802C7540 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall CMergedFolder::_ForceParseDisplayName(
        CMergedFolder *this,
        LPCITEMIDLIST pidl2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  int v9; // esi
  DWORD v10; // eax
  _DWORD *v11; // r13
  unsigned int v12; // edi
  CMergedFolder *v13; // rcx
  struct CMergedFldrNamespace *v14; // r14
  int v15; // r8d
  const struct CMergedFldrNamespace *v16; // rax
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+50h] [rbp-B0h]
  const unsigned __int16 *v21; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v23; // [rsp+70h] [rbp-90h] BYREF

  v20 = a4;
  v21 = a3;
  v9 = 0;
  pv = a6;
  *a7 = 0LL;
  *a6 = 0;
  v22 = 0LL;
  if ( a4 )
  {
    v23.dwFileAttributes = 0;
    memset_0(&v23.ftCreationTime, 0, 0x24CuLL);
    v10 = 0;
    if ( a5 )
      v10 = 16;
    v23.dwFileAttributes = v10;
    v9 = _CreateFileSysBindCtx(0LL, &v23, &v22);
  }
  else
  {
    v22 = 0LL;
  }
  if ( v9 >= 0 )
  {
    v18 = -1;
    CMergedFolder::_IsChildIDInternal(this, pidl2, 0, &v18);
    v11 = pv;
    v12 = 0;
    while ( 1 )
    {
      v14 = CMergedFolder::_Namespace(this, v12);
      if ( !v14 )
      {
LABEL_19:
        if ( *a7 )
        {
          if ( v20 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v9 = -2147467259;
        }
        if ( v22 )
          ((void (__fastcall *)(struct IBindCtx *))v22->lpVtbl->Release)(v22);
        return (unsigned int)v9;
      }
      pv = 0LL;
      if ( v12 == v18 )
        break;
      if ( v18 != -1 )
      {
        v16 = CMergedFolder::_Namespace(this, v18);
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v16, v14) )
        {
          v15 = 0;
LABEL_14:
          if ( (int)ParseDisplayNameChild(*(_QWORD *)v14, 0, v15, (_DWORD)v21) >= 0 )
          {
            if ( *a7 )
              *v11 = 1;
            v9 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v12, 0, a7);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v12;
      if ( v9 < 0 )
        goto LABEL_19;
    }
    v15 = (int)v22;
    goto LABEL_14;
  }
  return (unsigned int)v9;
}
