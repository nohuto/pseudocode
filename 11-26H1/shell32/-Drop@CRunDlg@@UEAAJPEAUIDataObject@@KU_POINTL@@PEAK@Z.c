/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803107A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     DAD_DragLeave @ 0x1802F6270 (DAD_DragLeave.c)
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ @ 0x180310B7C (-Drop@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x180316278 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x180317120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ.c)
 *     EnableOKButtonFromID @ 0x18053AB24 (EnableOKButtonFromID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  unsigned int *v7; // r14
  bool DoesUserTrustTextPrompt; // si
  unsigned int i; // r15d
  int v10; // ebx
  MaliciousTextScanning **v11; // rbx
  const unsigned __int16 *v12; // r9
  char v14; // [rsp+30h] [rbp-758h]
  __int64 v15; // [rsp+48h] [rbp-740h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-738h] BYREF
  __int128 v17; // [rsp+60h] [rbp-728h]
  STGMEDIUM v18; // [rsp+70h] [rbp-718h] BYREF
  int (*v19)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+90h] [rbp-6F8h]
  _WORD v20[4]; // [rsp+98h] [rbp-6F0h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-6E8h]
  int v22; // [rsp+A8h] [rbp-6E0h]
  int v23; // [rsp+ACh] [rbp-6DCh]
  int v24; // [rsp+B0h] [rbp-6D8h]
  int (*v25)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+B8h] [rbp-6D0h]
  __int16 v26; // [rsp+C0h] [rbp-6C8h]
  __int64 v27; // [rsp+C8h] [rbp-6C0h]
  int v28; // [rsp+D0h] [rbp-6B8h]
  int v29; // [rsp+D4h] [rbp-6B4h]
  int v30; // [rsp+D8h] [rbp-6B0h]
  int (*v31)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E0h] [rbp-6A8h]
  __int16 v32; // [rsp+E8h] [rbp-6A0h]
  __int64 v33; // [rsp+F0h] [rbp-698h]
  int v34; // [rsp+F8h] [rbp-690h]
  int v35; // [rsp+FCh] [rbp-68Ch]
  int v36; // [rsp+100h] [rbp-688h]
  int (*v37)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+108h] [rbp-680h]
  __int16 v38; // [rsp+110h] [rbp-678h]
  __int64 v39; // [rsp+118h] [rbp-670h]
  int v40; // [rsp+120h] [rbp-668h]
  int v41; // [rsp+124h] [rbp-664h]
  int v42; // [rsp+128h] [rbp-660h]
  WCHAR pszStart[264]; // [rsp+130h] [rbp-658h] BYREF
  struct HWND__ String[260]; // [rsp+340h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v7 = a5;
  DAD_DragLeave();
  pszStart[0] = 0;
  v19 = _GetHDROPFromData;
  v20[0] = 15;
  v21 = 0LL;
  DoesUserTrustTextPrompt = 1;
  v22 = 1;
  v23 = -1;
  v24 = 1;
  v25 = _GetUnicodeText;
  v26 = 13;
  v27 = 0LL;
  v28 = 1;
  v29 = -1;
  v30 = 1;
  v31 = _GetText;
  v32 = word_180723EE2;
  v33 = 0LL;
  v34 = 1;
  v35 = -1;
  v36 = 1;
  v37 = _GetText;
  v38 = 1;
  v39 = 0LL;
  v40 = 1;
  v41 = -1;
  v42 = 1;
  v15 = 0LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))a2->lpVtbl->EnumFormatEtc)(a2, 1LL, &v15) >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v17 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 24LL))(
               v15,
               1LL,
               pv,
               0LL) )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = 0LL;
      for ( i = 0; i < 4; ++i )
      {
        memset(&v18, 0, sizeof(v18));
        if ( v20[20 * i] == LOWORD(pv[0])
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v20[20 * i],
               &v18) >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(STGMEDIUM *, WCHAR *, __int64))&v20[20 * i - 4])(&v18, pszStart, 260LL);
          ReleaseStgMedium(&v18);
          if ( v10 >= 0 )
            goto LABEL_10;
        }
      }
    }
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !pszStart[0] )
    goto LABEL_24;
  RunDialogLoggingTelemetry::Drop();
  v11 = (MaliciousTextScanning **)(this + 2);
  GetDlgItemTextW(this[2], 12298, (LPWSTR)String, 260);
  if ( LOWORD(String[0].unused) )
    StringCchCatW((unsigned __int16 *)String, 520LL, L" ");
  if ( StrChrW(pszStart, 0x20u) )
    PathQuoteSpacesW(pszStart);
  StringCchCatW((unsigned __int16 *)String, 520LL, pszStart);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
    goto LABEL_21;
  v14 = 1;
  try
  {
    if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
           (MaliciousTextScanning::Scanner *)(this + 35),
           (const unsigned __int16 *)String,
           L"Microsoft Win32 Run Dialog") )
    {
      *((_BYTE *)this + 336) = 1;
      DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(*v11, String, 0LL, v12);
      v14 = DoesUserTrustTextPrompt;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x326,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)v12);
    DoesUserTrustTextPrompt = v14;
    v7 = a5;
    v11 = (MaliciousTextScanning **)(this + 2);
  }
  if ( DoesUserTrustTextPrompt )
  {
LABEL_21:
    SetDlgItemTextW((HWND)*v11, 12298, (LPCWSTR)String);
    EnableOKButtonFromID((HWND)*v11);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *v7 &= 5u;
  }
  else
  {
LABEL_24:
    *v7 = 0;
  }
  return 0LL;
}
