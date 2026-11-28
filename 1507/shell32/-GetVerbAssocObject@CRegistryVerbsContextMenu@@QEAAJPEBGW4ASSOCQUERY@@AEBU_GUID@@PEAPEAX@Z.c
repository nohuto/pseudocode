/*
 * XREFs of ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x18032D258
 * Callers:
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x18032D4CC (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18032DBAC (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180076BC0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetVerbAssocObject(
        CRegistryVerbsContextMenu *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int AssocObject; // ebx
  struct IAssociationElement *v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject(a1, &v10);
  if ( AssocObject >= 0 )
    AssocObject = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    a3,
                    a2,
                    a4,
                    a5);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return (unsigned int)AssocObject;
}
