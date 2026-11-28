/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CEC
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CB4 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1802C530C (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D60 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802C7260 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802C7540 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804E8004 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(CMergedFolder *this, struct _ITEMID_CHILD **a2)
{
  unsigned int i; // ebx
  const struct CMergedFldrNamespace *v5; // rax
  const struct CMergedFldrNamespace *v6; // r14
  const struct _ITEMID_CHILD *pv; // [rsp+40h] [rbp-48h]
  LPVOID v8; // [rsp+48h] [rbp-40h] BYREF
  struct CMergedFldrNamespace *v9; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(this, *a2, &v8, &v10) >= 0 )
  {
    if ( (int)CMergedFolder::_NamespaceForItem(this, *a2, 0x100u, 0x100u, 0LL, 0LL, &v9, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v5 = CMergedFolder::_Namespace(this, i);
        v6 = v5;
        if ( !v5 )
          break;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v5, v9)
          && !(unsigned int)CMergedFolder::_ContainsSrcID(this, *a2, i)
          && (int)ParseDisplayNameChild(*(_QWORD *)v6, 0, v10, (_DWORD)v8) >= 0 )
        {
          CMergedFolder::_WrapAddIDList(this, pv, i, 1u, a2);
          CoTaskMemFree(pv);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    CoTaskMemFree(v8);
  }
}
