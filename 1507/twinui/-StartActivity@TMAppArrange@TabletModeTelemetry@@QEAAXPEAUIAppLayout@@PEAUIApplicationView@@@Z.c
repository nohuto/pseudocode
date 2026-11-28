/*
 * XREFs of ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@@Z @ 0x1804CFF1C
 * Callers:
 *     ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@@Z @ 0x1804CE434 (--$Start@PEAUIAppLayout@@PEAUIApplicationView@@@TMAppArrange@TabletModeTelemetry@@SA-AV01@$$QEAP.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x18052BD70 (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 */

void __fastcall TabletModeTelemetry::TMAppArrange::StartActivity(
        TabletModeTelemetry::TMAppArrange *this,
        struct IAppLayout *a2,
        struct IApplicationView *a3)
{
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  const struct _TlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+38h] [rbp-51h] BYREF
  int v16; // [rsp+3Ch] [rbp-4Dh] BYREF
  DWORD v17; // [rsp+40h] [rbp-49h] BYREF
  char v18[4]; // [rsp+44h] [rbp-45h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-29h] BYREF
  DWORD *v21; // [rsp+80h] [rbp-9h]
  int v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+8Ch] [rbp+3h]
  int *v24; // [rsp+90h] [rbp+7h]
  int v25; // [rsp+98h] [rbp+Fh]
  int v26; // [rsp+9Ch] [rbp+13h]
  int *v27; // [rsp+A0h] [rbp+17h]
  int v28; // [rsp+A8h] [rbp+1Fh]
  int v29; // [rsp+ACh] [rbp+23h]

  v6 = 0;
  v16 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  if ( (*(int (__fastcall **)(struct IAppLayout *, struct IApplicationView *, __int64 *, char *))(*(_QWORD *)a2 + 136LL))(
         a2,
         a3,
         &v14,
         v18) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v14 + 48LL))(v14, 0LL, v19);
    (*(void (__fastcall **)(struct IAppLayout *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, pData);
    v6 = ImmersiveApplicationLayout::ComputeRectAlignment(pData, v19, v19);
  }
  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v10 = *((_QWORD *)this + 6);
  v11 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v17 = CurrentThreadId;
    v21 = &v17;
    v24 = &v15;
    v27 = &v16;
    v22 = 4;
    v15 = v6;
    v25 = 4;
    v28 = 4;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_18062C2D8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v7, v8, v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
}
