/*
 * XREFs of ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1802C3BF0
 * Callers:
 *     ?SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x180169C00 (-SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall CMergedFolder::SetNameOf(
        CMergedFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int v6; // esi
  int v9; // ebx
  CControlPanelCategoryFolder *v10; // r12
  LPVOID *v11; // rbx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v15; // [rsp+50h] [rbp-B0h]
  LPVOID v16; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  v15 = a4;
  if ( a6 )
    *a6 = 0LL;
  v17[0] = 0;
  v9 = CMergedFolder::_NamespaceForItem(
         this,
         a3,
         0x1000u,
         0x1000u,
         (struct IShellFolder **)v14,
         (struct _ITEMID_CHILD **)&pv,
         0LL,
         0);
  if ( v9 >= 0 )
  {
    v10 = *(CControlPanelCategoryFolder **)v14;
    v11 = &v16;
    v16 = 0LL;
    if ( a6 )
      v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, LPVOID, const unsigned __int16 *, unsigned int, LPVOID *))(**(_QWORD **)v14 + 96LL))(
           *(_QWORD *)v14,
           a2,
           pv,
           v15,
           a5,
           v11);
    if ( v16 )
      DisplayNameOfW(v10, (const struct _ITEMID_CHILD *)v16, 0x8001u, v17, 0x104u);
    CoTaskMemFree(pv);
    CoTaskMemFree(v16);
    if ( v9 >= 0 && a6 && v17[0] )
    {
      if ( this )
        v6 = (_DWORD)this + 16;
      return (unsigned int)ParseDisplayNameChild(v6, 0, 0, (unsigned int)v17);
    }
  }
  return (unsigned int)v9;
}
