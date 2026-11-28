/*
 * XREFs of ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803636B0
 * Callers:
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180363D30 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180367DE0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x180368AA0 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18036103C (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180361E04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 */

__int64 __fastcall PublishToAllPublishers(
        struct IPublicationServicesPublisher *a1,
        const struct _GUID *a2,
        struct IObjectCollection *a3,
        unsigned __int16 *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int MessagePayload; // eax
  HLOCAL v10; // rbp
  int v11; // eax
  HLOCAL v12; // rbp
  int v13; // eax
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  HLOCAL hMem[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-258h] BYREF

  PublicationIdentifier = GetPublicationIdentifier(a2, a4, v18, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
      return v8;
    v15 = 112;
    goto LABEL_29;
  }
  MessagePayload = GetMessagePayload((__int64)a2, (__int64)a3, 1, hMem);
  v8 = MessagePayload;
  if ( MessagePayload < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x6Du,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        MessagePayload);
  }
  else
  {
    v10 = hMem[0];
    v11 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, const struct _GUID *, __int64, unsigned __int16 *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
            a1,
            a2,
            1LL,
            v18,
            L"ShellPublishing",
            hMem[0],
            L"Explorer");
    v8 = v11;
    if ( v11 == -2147483638 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x6Bu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
      v8 = 0;
    }
    else if ( v11 < 0
           && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x6Cu,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v11);
    }
    LocalFree(v10);
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    PublicationIdentifier = GetMessagePayload((__int64)a2, (__int64)a3, 0, hMem);
    v8 = PublicationIdentifier;
    if ( PublicationIdentifier >= 0 )
    {
      v12 = hMem[0];
      v13 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, const struct _GUID *, _QWORD, unsigned __int16 *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
              a1,
              a2,
              0LL,
              v18,
              L"ShellPublishing",
              hMem[0],
              L"Explorer");
      v8 = v13;
      if ( v13 < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
      {
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x6Eu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          v13);
      }
      LocalFree(v12);
      return v8;
    }
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
      return v8;
    v15 = 111;
LABEL_29:
    WPP_SF_d(
      *(_QWORD *)(v14 + 96),
      v15,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      PublicationIdentifier);
  }
  return v8;
}
