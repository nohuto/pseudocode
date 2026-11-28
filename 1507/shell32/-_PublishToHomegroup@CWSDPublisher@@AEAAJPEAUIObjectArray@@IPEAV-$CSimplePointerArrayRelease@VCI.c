/*
 * XREFs of ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18036782C
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180363370 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180361E04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180361EE0 (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180365268 (-_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x1803659B0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x180365DB4 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180366FD0 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180367338 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 */

__int64 __fastcall CWSDPublisher::_PublishToHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  int HomegroupID; // esi
  void *v8; // r9
  int PublicationIdentifier; // eax
  const struct _GUID *v10; // r9
  int UsersFilesDescription; // eax
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdi
  struct CItemSidMapping *v14; // rax
  int v15; // ebx
  int v16; // eax
  int updated; // eax
  __int64 v18; // rcx
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  struct CItemSidMapping *v24; // [rsp+38h] [rbp-C8h]
  BOOL v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IObjectCollection *v26; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v27; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v28[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a4;
  HomegroupID = CWSDPublisher::_GetHomegroupID(this, a2, a3, &v27);
  if ( HomegroupID < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x3Eu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        a3);
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x38u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        (__int64)&v27);
    PublicationIdentifier = GetPublicationIdentifier(&v27, *((const unsigned __int16 **)this + 138), v28, v8);
    HomegroupID = PublicationIdentifier;
    if ( PublicationIdentifier < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
      {
        v21 = 61;
        goto LABEL_38;
      }
    }
    else
    {
      PublicationIdentifier = CWSDPublisher::_GetPublishedItemCollection(
                                (const unsigned __int16 **)this,
                                &v27,
                                v28,
                                0LL,
                                &v26);
      HomegroupID = PublicationIdentifier;
      if ( PublicationIdentifier >= 0 )
      {
        if ( (int)GetUsersFilesDescription(
                    (LPCWCH)this + 536,
                    v28,
                    v26,
                    &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                    (void **)v25) < 0 )
        {
          UsersFilesDescription = CWSDPublisher::_CreateUsersFilesDescription(this, v28, v26, v10, (void **)v25);
          HomegroupID = UsersFilesDescription;
          if ( UsersFilesDescription < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0x3Bu,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                UsersFilesDescription);
            }
            goto LABEL_31;
          }
        }
        v12 = v4[1];
        v13 = 0LL;
        HomegroupID = -2147467259;
        if ( v12 )
        {
          do
          {
            if ( v13 < v4[1] )
            {
              v14 = *(struct CItemSidMapping **)(*v4 + 8 * v13);
              v24 = v14;
              if ( v14 )
              {
                v15 = CWSDPublisher::_PublishHomegroupShareItem(this, &v27, v14, *(struct IUsersFilesDescription **)v25);
                v16 = CWSDPublisher::_PublishDiscretionaryShareItems(this, v24, *(struct IUsersFilesDescription **)v25);
                if ( v15 >= 0 || v16 >= 0 )
                  HomegroupID = 0;
                v4 = a4;
              }
            }
            ++v13;
          }
          while ( v13 < v12 );
          if ( HomegroupID >= 0 )
          {
            updated = (*(__int64 (__fastcall **)(_QWORD, char *, char *, WCHAR *, _QWORD, char *))(**(_QWORD **)v25
                                                                                                 + 32LL))(
                        *(_QWORD *)v25,
                        (char *)this + 558,
                        (char *)this + 44,
                        v28,
                        *((_QWORD *)this + 139),
                        (char *)this + 1072);
            HomegroupID = updated;
            if ( updated < 0 )
            {
              v18 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v19 = 58;
            }
            else
            {
              updated = CWSDPublisher::_UpdatePublishedMessage(this, &v27, *(struct IUsersFilesDescription **)v25, v26);
              HomegroupID = updated;
              if ( updated >= 0 )
                goto LABEL_30;
              v18 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) == 0 )
              {
                goto LABEL_30;
              }
              v19 = 57;
            }
            WPP_SF_d(*(_QWORD *)(v18 + 96), v19, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, updated);
          }
        }
LABEL_30:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
LABEL_31:
        ((void (__fastcall *)(struct IObjectCollection *))v26->lpVtbl->Release)(v26);
        return (unsigned int)HomegroupID;
      }
      v20 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
      {
        v21 = 60;
LABEL_38:
        WPP_SF_d(
          *(_QWORD *)(v20 + 96),
          v21,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          PublicationIdentifier);
      }
    }
  }
  return (unsigned int)HomegroupID;
}
