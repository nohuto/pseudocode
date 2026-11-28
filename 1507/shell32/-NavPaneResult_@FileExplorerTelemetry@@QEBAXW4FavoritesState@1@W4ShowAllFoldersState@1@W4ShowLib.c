/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E4AF8
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x1803E3E7C (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x180121BBC (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ @ 0x180121CD8 (-Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180121D04 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x180272A4C (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetRawPath@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG1@Z @ 0x180276868 (-GetRawPath@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG1@Z.c)
 */

void __fastcall FileExplorerTelemetry::NavPaneResult_(
        FileExplorerTelemetryDesktop *a1,
        unsigned __int16 *a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        struct _ITEMIDLIST_ABSOLUTE *a8)
{
  struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  char v12; // r12
  unsigned __int16 **v13; // rbx
  struct FileExplorerTelemetry *v14; // rax
  const struct _TlgProvider_t *v15; // rbx
  char DriveTypeW; // di
  const WCHAR *v17; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerTelemetry *v19; // rax
  const struct _TlgProvider_t *v20; // rbx
  const WCHAR *v21; // rax
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  char v23; // [rsp+39h] [rbp-CFh] BYREF
  char v24; // [rsp+3Ah] [rbp-CEh] BYREF
  char v25; // [rsp+3Bh] [rbp-CDh] BYREF
  char v26; // [rsp+3Ch] [rbp-CCh] BYREF
  char v27; // [rsp+3Dh] [rbp-CBh] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h]
  LPCWSTR v30; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h]
  _BYTE v33[112]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  char *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  char *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  char *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  char *v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  char *v43; // [rsp+138h] [rbp+30h]
  __int64 v44; // [rsp+140h] [rbp+38h]
  char *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  char *v47; // [rsp+158h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+58h]
  _BYTE v49[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v50[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v51[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v52[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v53[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v54[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v55[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR pszPath[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  v8 = a8;
  v12 = (char)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, a2);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  LOBYTE(v29) = 0;
  v13 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pwsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  v31 = -1LL;
  v32 = -1LL;
  if ( (int)FileExplorerTelemetryDesktop::GetRawPath(a1, v8, (unsigned __int16 **)&v30, v13) >= 0 )
  {
    PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v33, &pwsz);
    v14 = FileExplorerTelemetry::Instance();
    v15 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
    if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x200000000000uLL) )
    {
      v35 = &v27;
      v27 = v12;
      v37 = &v24;
      v36 = 1LL;
      v39 = &v26;
      DriveTypeW = 0;
      v23 = a5;
      v41 = &v23;
      v25 = a6;
      v43 = &v25;
      v24 = a3;
      v38 = 1LL;
      v26 = a4;
      v40 = 1LL;
      v42 = 1LL;
      v44 = 1LL;
      pszPath[0] = 0;
      if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pwsz) >= 0 && PathStripToRootW(pszPath) )
        DriveTypeW = GetDriveTypeW(pszPath);
      v22 = DriveTypeW;
      v45 = &v22;
      v46 = 1LL;
      v47 = &a7;
      v48 = 4LL;
      v17 = PiiSafeShellitemParsingName::Get(&pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v30);
      CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v33);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, CorrelationId);
      TlgWrite(v15, &unk_1806544E2, 0LL, 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v33[1] )
    {
      v19 = FileExplorerTelemetry::Instance();
      v20 = (const struct _TlgProvider_t *)*((_QWORD *)v19 + 1);
      if ( *(_DWORD *)v20 > 5u )
      {
        if ( TlgKeywordOn(*((TraceLoggingHProvider *)v19 + 1), 0x200000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, pwsz);
          v21 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v33);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v21);
          TlgWrite(v20, &unk_1806545D3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v53);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  if ( pwsz )
    CoTaskMemFree((LPVOID)pwsz);
}
