/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1804702EC
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ??$SetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBGK@Z @ 0x18046F260 (--$SetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBGK@Z.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1804701EC (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **a2, unsigned int *a3)
{
  int v6; // ebx
  int v7; // r9d
  int v8; // r9d
  __int16 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  ppv = 0LL;
  v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *((_QWORD *)this + 5);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"appId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *((_QWORD *)this + 7);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"acId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *((_QWORD *)this + 6);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"packageId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *((_QWORD *)this + 1);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"Title", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_QWORD *)this + 2) )
  {
    v11 = *((_QWORD *)this + 2);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"Application",
           &v10);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *((_QWORD *)this + 3);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         L"IconReference",
         &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *((_QWORD *)this + 4) )
  {
    v11 = *((_QWORD *)this + 4);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"targetId", &v10);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  v7 = *((_DWORD *)this + 16);
  if ( v7 )
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SetStringVector<unsigned short const *>(
           (__int64 *)&ppv,
           (__int64)L"dataPackageFormats",
           *((_QWORD *)this + 9),
           v7);
  if ( v6 < 0 )
    goto LABEL_23;
  v8 = *((_DWORD *)this + 17);
  if ( v8 )
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SetStringVector<unsigned short const *>(
           (__int64 *)&ppv,
           (__int64)L"fileExtensions",
           *((_QWORD *)this + 10),
           v8);
  if ( v6 < 0
    || (v10 = 19,
        LODWORD(v11) = *((_DWORD *)this + 22),
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"activationCount",
               &v10),
        v6 < 0) )
  {
LABEL_23:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
        v6);
    }
  }
  else
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(&ppv, a2, a3);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&ppv);
  return (unsigned int)v6;
}
