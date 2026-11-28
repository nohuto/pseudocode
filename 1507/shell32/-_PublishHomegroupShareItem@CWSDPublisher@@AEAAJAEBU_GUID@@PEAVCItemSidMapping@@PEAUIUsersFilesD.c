/*
 * XREFs of ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180367338
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18036782C (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetShellItem@CItemSidMapping@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180361E90 (-GetShellItem@CItemSidMapping@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180362B4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18036474C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180365054 (-_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x1803651FC (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180366900 (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::_PublishHomegroupShareItem(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct CItemSidMapping *a3,
        struct IUsersFilesDescription *a4)
{
  int ShellItem; // esi
  CWSDPublisher *v9; // rcx
  char v10; // bl
  int v11; // eax
  CWSDPublisher *v12; // rcx
  struct IShellItem *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  ShellItem = CItemSidMapping::GetShellItem(a3, &v14);
  if ( ShellItem >= 0 )
  {
    TraceShellItem(
      L"CWSDPublisher::_PublishHomegroupShareItem: Checking ",
      v14,
      L" to determine if its sharing status with Homegroup has changed.");
    v10 = CWSDPublisher::_ContainsHomegroupSid(v9, a2, (CSimpleEnumString **)a3);
    v11 = IsPublishedAlready((__int64)a4, 0, v14, &v15);
    ShellItem = v11;
    if ( v11 == 1 )
    {
      if ( v10 )
      {
        if ( !CWSDPublisher::_IsParentPublished(v12, a4, v14) )
        {
          ShellItem = CWSDPublisher::_AddItem(this, a4, v14);
          if ( ShellItem < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0x2Bu,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                ShellItem);
            }
          }
          else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                 && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
          {
            WPP_SF_(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x2Au,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
          }
        }
        goto LABEL_27;
      }
    }
    else if ( v11 )
    {
      if ( v11 < 0 )
      {
LABEL_27:
        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
        return (unsigned int)ShellItem;
      }
    }
    else if ( !v10 )
    {
      ShellItem = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, __int64))(*(_QWORD *)a4 + 96LL))(a4, v15);
      if ( ShellItem < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x2Du,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            ShellItem);
      }
      else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      {
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x2Cu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_27;
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x2Eu, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
    ShellItem = -2147467259;
    goto LABEL_27;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x2Fu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      ShellItem);
  return (unsigned int)ShellItem;
}
