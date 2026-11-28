/*
 * XREFs of ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803686E4
 * Callers:
 *     ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x180364A6C (-UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180367F50 (-_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180361E04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF_S_guid_ @ 0x18036964C (WPP_SF_S_guid_.c)
 *     WPP_SF_S_guid_d @ 0x1803696F0 (WPP_SF_S_guid_d.c)
 */

__int64 __fastcall _UnpublishInternal(
        struct IPublicationServicesPublisher *a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_S_guid_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a2);
  PublicationIdentifier = GetPublicationIdentifier(a2, a3, v13, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x49u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        PublicationIdentifier);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, const struct _GUID *, unsigned __int16 *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           v13,
           L"Explorer");
    v8 = v9;
    if ( v9 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF_S_guid_d(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), v10, v11, (_DWORD)a3, (__int64)a2, v9);
    }
  }
  return v8;
}
