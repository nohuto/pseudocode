/*
 * XREFs of ?SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180364400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x180365F0C (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 */

__int64 __fastcall CWSDPublisher::SetName(CWSDPublisher *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  CWSDPublisher *v3; // r14
  int UserFileDescriptionForHomegroup; // esi
  struct IUsersFilesDescription *v8; // [rsp+30h] [rbp-48h] BYREF
  struct IObjectCollection *v9; // [rsp+38h] [rbp-40h] BYREF

  v3 = (CWSDPublisher *)((char *)this - 32);
  UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                      (CWSDPublisher *)((char *)this - 32),
                                      a2,
                                      0,
                                      &v8,
                                      &v9);
  if ( UserFileDescriptionForHomegroup >= 0 )
  {
    UserFileDescriptionForHomegroup = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                        v8,
                                        a3,
                                        0LL,
                                        0LL,
                                        0LL,
                                        0LL);
    if ( UserFileDescriptionForHomegroup < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x7Eu,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          UserFileDescriptionForHomegroup);
    }
    else
    {
      UserFileDescriptionForHomegroup = CWSDPublisher::_UpdatePublishedMessage(v3, a2, v8, v9);
    }
    (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)UserFileDescriptionForHomegroup;
}
