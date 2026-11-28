/*
 * XREFs of ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D1A44
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804CF0B4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804CD9C4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_SetItemDefaultSave(__int64 a1, struct IShellItem *a2, int a3, int a4)
{
  int v4; // ebx
  struct CSaveLocationPropertyBag *v6; // r8
  int ItemInView; // esi
  unsigned int v10; // esi
  __int64 v11; // rax
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (struct CSaveLocationPropertyBag *)(a1 + 24);
  if ( !a1 )
    v6 = 0LL;
  ItemInView = FindItemInView(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 *(struct IFolderView2 **)(a1 + 352),
                 v6,
                 a2,
                 (struct IShellItem **)v14,
                 0LL,
                 &v16);
  if ( !ItemInView )
  {
    ItemInView = GetParentAndChildIDListFromItem(
                   *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14,
                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                   &v15,
                   &pv);
    if ( ItemInView >= 0 )
    {
      if ( a4 )
      {
        LOBYTE(v4) = a3 == 1;
        v10 = (v4 + 1) | v16;
      }
      else
      {
        LOBYTE(v4) = a3 == 0;
        v10 = (v4 + 1) & v16;
      }
      v11 = *(_QWORD *)(a1 + 24);
      v16 = v10;
      ItemInView = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(v11 + 8))(a1 + 24, pv, v10);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return (unsigned int)ItemInView;
}
