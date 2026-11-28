/*
 * XREFs of ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0
 * Callers:
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180364180 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180364400 (-SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18036782C (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180368490 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800B92D4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18036103C (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x180364A6C (-UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803675B4 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180367710 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z @ 0x180368004 (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUsersFilesDescription@@@Z @ 0x180368120 (-_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUser.c)
 */

__int64 __fastcall CWSDPublisher::_UpdatePublishedMessage(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        struct IObjectCollection *a4)
{
  int MessagePayload; // eax
  int v9; // ebx
  CWSDPublisher *v10; // rcx
  int v11; // eax
  void *v12; // r9
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v15; // r8
  void *v16; // r9
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  BOOL v19; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+3Ch] [rbp-4Ch] BYREF
  int v21; // [rsp+40h] [rbp-48h] BYREF

  MessagePayload = ((__int64 (__fastcall *)(struct IUnknown *, int *))a3->lpVtbl[3].QueryInterface)(a3, &v20);
  v9 = MessagePayload;
  if ( MessagePayload < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      v14 = 88;
      goto LABEL_37;
    }
  }
  else
  {
    MessagePayload = ((__int64 (__fastcall *)(struct IUnknown *, BOOL *))a3->lpVtbl[4].AddRef)(a3, &v19);
    v9 = MessagePayload;
    if ( MessagePayload < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      {
        v14 = 87;
        goto LABEL_37;
      }
    }
    else
    {
      v10 = (CWSDPublisher *)WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
        WPP_SF_dD(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x51u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          v20);
      if ( !v20 && !v19 )
      {
        v11 = CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(v10, a4, a3);
        v9 = v11;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x52u,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            v11);
      }
      if ( v9 >= 0 )
      {
        MessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a4->lpVtbl->GetCount)(a4, &v21);
        v9 = MessagePayload;
        if ( MessagePayload < 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            v14 = 86;
            goto LABEL_37;
          }
        }
        else if ( v21 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
          {
            WPP_SF_(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x53u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
          }
          MessagePayload = GetMessagePayload((__int64)a2, (__int64)a4, 1, &hMem);
          v9 = MessagePayload;
          if ( MessagePayload >= 0 )
          {
            CWSDPublisher::_PublishMessageToOfflineCache(this, a2, (const unsigned __int16 *)hMem, v12);
            CWSDPublisher::_PublishMessageAsync(this, a2, a4);
            LocalFree(hMem);
            return (unsigned int)v9;
          }
          v13 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            v14 = 84;
LABEL_37:
            WPP_SF_d(
              *(_QWORD *)(v13 + 96),
              v14,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              MessagePayload);
          }
        }
        else
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
          {
            WPP_SF_(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x55u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
          }
          if ( (int)UnpublishFromPublicationServices(a2, this[138]) >= 0 )
            _TrayLoadInProc((__int128 *)&CLSID_PublishedItemsSSO, 2);
          CWSDPublisher::_RemoveMessageFromOfflineCache(this, a2, v15, v16);
        }
      }
    }
  }
  return (unsigned int)v9;
}
