/*
 * XREFs of ?_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x180368614
 * Callers:
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180368490 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180362B4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishHomegroupShareItem(
        CWSDPublisher *this,
        struct IShellItem *a2,
        struct IUsersFilesDescription *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)IsPublishedAlready((__int64)a3, 0, a2, &v6) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, __int64))(*(_QWORD *)a3 + 96LL))(a3, v6);
    if ( v4 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x59u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
