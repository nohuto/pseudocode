/*
 * XREFs of ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180366900
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180367338 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180362B4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 */

bool __fastcall CWSDPublisher::_IsParentPublished(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3)
{
  bool v5; // si
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  struct IShellItem *v11; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  if ( (unsigned int)IsLibrary(a3) )
    goto LABEL_7;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a3->lpVtbl->GetParent)(a3, &v11);
  if ( v6 >= 0 )
  {
    v5 = (unsigned int)IsPublishedAlready((__int64)a2, 0, v11, 0LL) == 0;
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
LABEL_7:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x28u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      v6);
    goto LABEL_7;
  }
LABEL_8:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 108) & 1) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 96);
    v9 = L"Yes";
    if ( !v5 )
      v9 = L"No";
    WPP_SF_S(v8, 0x29u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v9);
  }
  return v5;
}
