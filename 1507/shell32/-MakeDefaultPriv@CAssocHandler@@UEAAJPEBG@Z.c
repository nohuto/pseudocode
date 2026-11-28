/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x180255EE4 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x180256104 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180256304 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00 (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180257360 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x180257458 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802574CC (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     GenerateUserAssocChangeNotification @ 0x18025901C (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(CAssocHandler *this, const unsigned __int16 *a2)
{
  bool v4; // al
  int v5; // ecx
  unsigned int v6; // esi
  struct DefaultAssocTelemetry *v8; // rax
  int DefaultBrowserProgIdsAndAppId; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // r13d
  const unsigned __int16 **v14; // r15
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, CAssocElement **); // rcx
  HKEY v23; // rcx
  HKEY v24; // rcx
  unsigned int v25; // ecx
  const unsigned __int16 *v26; // r8
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v28; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v31; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v34[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 String1[2][39]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v36[264]; // [rsp+320h] [rbp+220h] BYREF

  v4 = IsBrowserExtension(*((LPCWCH *)this + 7));
  v5 = *((_DWORD *)this + 12);
  v6 = -2147467259;
  if ( v5 < -2 )
    return v6;
  if ( v5 >= 0 )
  {
    if ( v5 <= 0 )
      return v6;
    if ( v5 <= 2 )
    {
      if ( v5 == 2 && v4 )
      {
        v8 = DefaultAssocTelemetry::Instance();
        wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
          (struct wil::details::IFailureCallback *)v34,
          *((_QWORD *)v8 + 1),
          (__int64)"ChangeDefaultBrowser");
        *(_QWORD *)v34 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
        DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v34);
        if ( CAssocHandler::IsBrowser((CAssocHandler *)((char *)this - 40)) )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                            (unsigned __int16 (*)[2][39])String1,
                                            (unsigned __int16 **)&pv);
          v11 = 0LL;
          v6 = 0;
          v12 = 0;
          v13 = DefaultBrowserProgIdsAndAppId;
          v14 = (const unsigned __int16 **)&c_rgszBrowserExts;
          do
          {
            v15 = v11;
            v16 = (const unsigned __int16 *)((char *)this + v15 * 78 + 228);
            DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
              (DefaultAssocTelemetry::ChangeDefaultBrowser *)v34,
              v10,
              *v14,
              String1[v15],
              v16);
            UserAssocSet(2u, (unsigned __int16 *)*v14, v16);
            ++v12;
            ++v14;
            v11 = v12;
          }
          while ( (unsigned __int64)v12 < 2 );
          if ( v13 >= 0 && CompareStringOrdinal(String1[0], -1, (LPCWCH)this + 114, -1, 1) == 2 )
            SetShouldRestoreDefaultBrowserContractRegistration(0);
          else
            OnDefaultBrowserChanged((const unsigned __int16 *)this + 114, (const unsigned __int16 *)pv);
          DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v34);
          CoTaskMemFree(pv);
        }
        else
        {
          v6 = -2147024894;
        }
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v34, v6);
        *(_QWORD *)v34 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
        wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v34);
        wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v34);
      }
      else
      {
        UserAssocSet(2u, *((unsigned __int16 **)this + 7), *((LPCVOID *)this + 10));
        v6 = 0;
      }
      goto LABEL_33;
    }
    if ( v5 != 3 )
      return v6;
  }
  if ( v4 )
    return v6;
  if ( SHGetValueW(HKEY_CLASSES_ROOT, *((LPCWSTR *)this + 7), 0LL, 0LL, 0LL, 0LL) )
  {
    StringCchCopyW((char *)v34, 259LL, *((char **)this + 7));
    v17 = -1LL;
    do
      ++v17;
    while ( v34[v17] );
    v18 = 2 * v17 + 2;
    if ( v18 >= 0x208 )
      _report_rangecheckfailure();
    v19 = *((_QWORD *)this + 7);
    *(unsigned __int16 *)((char *)v34 + v18) = 0;
    StringCchPrintfW(v36, 260LL, L"%s%s", v19 + 2, L"_auto_file");
    v20 = *((_QWORD *)this + 10);
    v28 = v36;
    pv = 0LL;
    v31 = v34;
    v27 = 48;
    v29 = a2;
    v30 = 0LL;
    if ( (int)AssocMakeProgid(0LL, v20, &v27, &pv) >= 0 )
    {
      v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))*((_QWORD *)this + 5);
      hKey = 0LL;
      if ( (int)AssocKeyFromElement(v22, v21, (__int64)&hKey) >= 0 )
      {
        v6 = AssocCopyVerbs(hKey, pv);
        UserAssocSet(1u, *((unsigned __int16 **)this + 7), *((LPCVOID *)this + 10));
      }
      v23 = hKey;
      hKey = 0LL;
      if ( v23 )
        RegCloseKey(v23);
    }
    v24 = (HKEY)pv;
    pv = 0LL;
    if ( v24 )
      RegCloseKey(v24);
LABEL_33:
    if ( (v6 & 0x80000000) != 0 )
      return v6;
    goto LABEL_34;
  }
  UserAssocSet(1u, *((unsigned __int16 **)this + 7), *((LPCVOID *)this + 10));
  v6 = 0;
LABEL_34:
  GenerateUserAssocChangeNotification(*((unsigned __int16 **)this + 7));
  if ( !*((_DWORD *)this + 32) )
  {
    OpenWithListRegister(v25, *((const unsigned __int16 **)this + 7), v26, *((struct IAssociationElement **)this + 5));
    *((_DWORD *)this + 32) = 1;
  }
  return v6;
}
