/*
 * XREFs of ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x180364A6C
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803686E4 (-_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall UnpublishFromPublicationServices(const struct _GUID *a1, const unsigned __int16 *a2)
{
  HRESULT Instance; // esi
  struct IPublicationServicesPublisher *v6; // [rsp+30h] [rbp-18h] BYREF

  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)&v6);
  if ( Instance < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x4Au,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        Instance);
  }
  else
  {
    _UnpublishInternal(v6, a1, a2);
    (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Instance;
}
