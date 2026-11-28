/*
 * XREFs of ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180362B4C
 * Callers:
 *     ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x180362A70 (-IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180366900 (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180366FD0 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180367338 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 *     ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x1803683C0 (-_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescriptio.c)
 *     ?_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x180368614 (-_UnpublishHomegroupShareItem@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803935BC (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18036474C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 */

__int64 __fastcall IsPublishedAlready(__int64 a1, int a2, struct IShellItem *a3, _QWORD *a4)
{
  struct IShellItem *v4; // rdi
  int v7; // esi
  int v8; // eax
  unsigned int v9; // r15d
  int v10; // eax
  unsigned __int16 *v11; // r8
  BOOL SecuritySet; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-10h] BYREF

  v4 = a3;
  if ( a4 )
    *a4 = 0LL;
  v18 = 0;
  v7 = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v18);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_10;
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v18);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v18);
  }
  v7 = v8;
LABEL_10:
  if ( v7 >= 0 )
  {
    v7 = 1;
    v9 = 0;
    while ( 1 )
    {
      if ( v9 >= v18 )
      {
LABEL_34:
        v4 = a3;
        goto LABEL_35;
      }
      v16 = 0LL;
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, BOOL))(*(_QWORD *)a1 + 48LL))(
                  a1,
                  v9,
                  &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                  &v16,
                  SecuritySet);
        }
        else
        {
          if ( a2 != 2 )
            goto LABEL_30;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, BOOL))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v9,
                  &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                  &v16,
                  SecuritySet);
        }
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, BOOL))(*(_QWORD *)a1 + 80LL))(
                a1,
                v9,
                &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                &v16,
                SecuritySet);
      }
      if ( v10 < 0 )
      {
LABEL_30:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        {
          SecuritySet = v7;
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xBFu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v9);
        }
        goto LABEL_33;
      }
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v16 + 40LL))(
             v16,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v17) < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        {
          SecuritySet = v7;
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xBEu,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v9);
        }
      }
      else
      {
        if ( (unsigned int)AreItemsEqualByPath(a3, v17) )
        {
          v7 = 0;
          if ( a4 )
            v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
                   v16,
                   &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                   a4);
        }
        else
        {
          v7 = 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_33:
      ++v9;
      if ( v7 != 1 )
        goto LABEL_34;
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0xC0u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      v7);
LABEL_35:
  if ( v7 >= 0 )
  {
    v11 = L" which is already published";
    if ( v7 )
      v11 = L" which is not already published";
    TraceShellItem(L"IsPublishedAlready: Checked ", v4, v11);
  }
  return (unsigned int)v7;
}
