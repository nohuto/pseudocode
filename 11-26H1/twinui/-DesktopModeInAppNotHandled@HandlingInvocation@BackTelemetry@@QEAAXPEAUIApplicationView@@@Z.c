/*
 * XREFs of ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180314B2C
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180315060 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180007BB8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800150B8 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180015954 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803159D0 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(
        BackTelemetry::HandlingInvocation *this,
        struct IApplicationView *a2)
{
  void (__fastcall *v4)(struct IApplicationView *, LPCWSTR *); // rbx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rbx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  const WCHAR *v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  if ( WindowManagementLogging::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
  {
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( a2 )
    {
      v4 = *(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v12 = -1LL;
      v13 = -1LL;
      v4(a2, &pszPath);
    }
    v5 = WindowManagementLogging::Provider();
    v6 = (__int64)v5;
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x200000000000LL) )
    {
      v7 = &pszDefault;
      if ( pszPath )
        v7 = pszPath;
      v8 = (const WCHAR *)SQM::CensorAppID(v7, (const unsigned __int16 *)pszPath);
      v9 = *((_QWORD *)this + 34);
      v14 = v8;
      v15 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        v6,
        (__int64)&unk_180482CFA,
        v9 + 8,
        v10,
        (__int64)&v15,
        &v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
