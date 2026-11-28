/*
 * XREFs of ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z @ 0x180368004
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803687F0 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180361E04 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF__guid_d @ 0x1803697A8 (WPP_SF__guid_d.c)
 */

__int64 __fastcall CWSDPublisher::_RemoveMessageFromOfflineCache(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        __int64 a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v7; // ebx
  LSTATUS v8; // eax
  WCHAR pszValue[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x4Eu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      (__int64)a2);
  PublicationIdentifier = GetPublicationIdentifier(a2, this[138], pszValue, a4);
  v7 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x50u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        PublicationIdentifier);
  }
  else
  {
    v8 = SHDeleteValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           pszValue);
    v7 = v8;
    if ( v8 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF__guid_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        79LL,
        &WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        a2,
        v8);
    }
  }
  return v7;
}
