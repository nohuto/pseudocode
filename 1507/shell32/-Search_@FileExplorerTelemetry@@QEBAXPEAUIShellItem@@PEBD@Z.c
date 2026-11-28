/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18027AD2C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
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

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *punk, LPCSTR psz)
{
  unsigned __int16 *v5; // rdx
  unsigned __int16 **v6; // rbx
  struct FileExplorerTelemetry *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const WCHAR *v9; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerTelemetry *v11; // rax
  const struct _TlgProvider_t *v12; // rbx
  const WCHAR *v13; // rax
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-C8h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  _BYTE v21[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v23[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v24[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v25[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v26[16]; // [rsp+120h] [rbp+20h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, v5);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v17 = 0;
    v6 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pwsz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    if ( (int)FileExplorerTelemetryDesktop::GetRawPath(this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, &v18, v6) >= 0 )
    {
      PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent((PiiSafeShellitemParsingNameEvent *)v21, &pwsz);
      v7 = FileExplorerTelemetry::Instance();
      v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
      if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, psz);
        v9 = PiiSafeShellitemParsingName::Get(&pwsz);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v9);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, pwsz);
        CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v21);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, CorrelationId);
        TlgWrite(v8, &unk_180652F8C, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v21[1] )
      {
        v11 = FileExplorerTelemetry::Instance();
        v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
        if ( *(_DWORD *)v12 > 5u )
        {
          if ( TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, pwsz);
            v13 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v21);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v13);
            TlgWrite(v12, &unk_180652FD9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    if ( pwsz )
      CoTaskMemFree((LPVOID)pwsz);
  }
  v14 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v14);
}
