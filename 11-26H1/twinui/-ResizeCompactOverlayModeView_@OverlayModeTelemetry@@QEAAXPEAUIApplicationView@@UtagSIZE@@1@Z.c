/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180173F70
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801743B0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000342C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800150B8 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  LONG v5; // edi
  int (__fastcall *v7)(struct IApplicationView *, const WCHAR **); // rsi
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  LONG cy; // [rsp+50h] [rbp-30h] BYREF
  LONG v12; // [rsp+54h] [rbp-2Ch] BYREF
  struct IApplicationView *v13; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v14; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]
  OverlayModeTelemetry *v18; // [rsp+B0h] [rbp+30h] BYREF
  LONG v19; // [rsp+B8h] [rbp+38h] BYREF
  struct tagSIZE v20; // [rsp+C0h] [rbp+40h]
  struct tagSIZE v21; // [rsp+C8h] [rbp+48h]

  v21 = a4;
  v20 = a3;
  v18 = this;
  cx = a4.cx;
  v5 = a3.cx;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = *(int (__fastcall **)(struct IApplicationView *, const WCHAR **))(*(_QWORD *)a2 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  if ( v7(a2, &v15) >= 0 )
  {
    v8 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      if ( tlgKeywordOn((__int64)v8, 0x400000000000LL) )
      {
        v13 = a2;
        LODWORD(v18) = v21.cy;
        v19 = cx;
        cy = v20.cy;
        v12 = v5;
        v14 = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v10,
          (__int64)&unk_18046D9C6,
          v9,
          v10,
          &v14,
          (__int64)&v12,
          (__int64)&cy,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v13);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
