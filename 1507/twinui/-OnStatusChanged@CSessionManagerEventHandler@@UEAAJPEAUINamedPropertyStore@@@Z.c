/*
 * XREFs of ?OnStatusChanged@CSessionManagerEventHandler@@UEAAJPEAUINamedPropertyStore@@@Z @ 0x180512670
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnStatusChanged(HWND *this, struct INamedPropertyStore *a2)
{
  HRESULT Error; // edi
  void *v5; // rsi
  PROPVARIANT v7; // [rsp+20h] [rbp-A9h] BYREF
  PROPVARIANT v8; // [rsp+38h] [rbp-91h] BYREF
  PROPVARIANT v9; // [rsp+50h] [rbp-79h] BYREF
  PROPVARIANT v10; // [rsp+68h] [rbp-61h] BYREF
  PROPVARIANT v11; // [rsp+80h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-31h] BYREF
  PROPVARIANT v13; // [rsp+B0h] [rbp-19h] BYREF
  PROPVARIANT v14; // [rsp+C8h] [rbp-1h] BYREF
  PROPVARIANT v15; // [rsp+E0h] [rbp+17h] BYREF
  void *ppv; // [rsp+138h] [rbp+6Fh] BYREF
  struct INamedPropertyStore *v17; // [rsp+140h] [rbp+77h] BYREF

  v17 = a2;
  ppv = 0LL;
  if ( a2 )
    ((void (__fastcall *)(struct INamedPropertyStore *))a2->lpVtbl->AddRef)(a2);
  Error = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( Error >= 0 )
  {
    v15.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCCapabilities",
           &v15) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCCapabilities",
        &v15);
    v13.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCTitle",
           &v13) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCTitle", &v13);
    v11.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCArtist",
           &v11) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCArtist", &v11);
    v9.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCSessionType",
           &v9) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCSessionType",
        &v9);
    v7.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCThumbnailStatus",
           &v7) >= 0
      && (!v7.vt || v7.vt == 11 && v7.iVal == -1) )
    {
      pvar.vt = 0;
      if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2,
             L"MTCThumbnail",
             &pvar) >= 0 )
        (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
          ppv,
          L"MTCThumbnail",
          &pvar);
      PropVariantClear(&pvar);
    }
    v8.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCSessionCount",
           &v8) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCSessionCount",
        &v8);
    v14.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCType",
           &v14) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCType", &v14);
    v10.vt = 0;
    if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
           a2,
           L"MTCAppId",
           &v10) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCAppId", &v10);
    v5 = ppv;
    if ( ppv )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
      if ( PostMessageW(this[6], 0x41Eu, 0LL, (LPARAM)v5) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      Error = -2147467259;
    }
    PropVariantClear(&v10);
    PropVariantClear(&v14);
    PropVariantClear(&v8);
    PropVariantClear(&v7);
    PropVariantClear(&v9);
    PropVariantClear(&v11);
    PropVariantClear(&v13);
    PropVariantClear(&v15);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&ppv);
  return (unsigned int)Error;
}
