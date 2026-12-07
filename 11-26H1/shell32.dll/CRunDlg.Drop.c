/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DAD_DragLeave
 *     EnableOKButtonFromID
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  unsigned int *v7; // r14
  bool DoesUserTrustTextPrompt; // si
  __int64 v9; // rcx
  unsigned int i; // r15d
  int v11; // ebx
  MaliciousTextScanning **v12; // rbx
  const unsigned __int16 *v13; // r9
  char v15; // [rsp+30h] [rbp-758h]
  __int64 v16; // [rsp+48h] [rbp-740h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-738h] BYREF
  __int128 v18; // [rsp+60h] [rbp-728h]
  STGMEDIUM v19; // [rsp+70h] [rbp-718h] BYREF
  int (*v20)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+90h] [rbp-6F8h]
  _WORD v21[4]; // [rsp+98h] [rbp-6F0h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-6E8h]
  int v23; // [rsp+A8h] [rbp-6E0h]
  int v24; // [rsp+ACh] [rbp-6DCh]
  int v25; // [rsp+B0h] [rbp-6D8h]
  int (*v26)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+B8h] [rbp-6D0h]
  __int16 v27; // [rsp+C0h] [rbp-6C8h]
  __int64 v28; // [rsp+C8h] [rbp-6C0h]
  int v29; // [rsp+D0h] [rbp-6B8h]
  int v30; // [rsp+D4h] [rbp-6B4h]
  int v31; // [rsp+D8h] [rbp-6B0h]
  int (*v32)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E0h] [rbp-6A8h]
  __int16 v33; // [rsp+E8h] [rbp-6A0h]
  __int64 v34; // [rsp+F0h] [rbp-698h]
  int v35; // [rsp+F8h] [rbp-690h]
  int v36; // [rsp+FCh] [rbp-68Ch]
  int v37; // [rsp+100h] [rbp-688h]
  int (*v38)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+108h] [rbp-680h]
  __int16 v39; // [rsp+110h] [rbp-678h]
  __int64 v40; // [rsp+118h] [rbp-670h]
  int v41; // [rsp+120h] [rbp-668h]
  int v42; // [rsp+124h] [rbp-664h]
  int v43; // [rsp+128h] [rbp-660h]
  WCHAR pszStart[264]; // [rsp+130h] [rbp-658h] BYREF
  struct HWND__ String[260]; // [rsp+340h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v7 = a5;
  DAD_DragLeave();
  pszStart[0] = 0;
  v20 = _GetHDROPFromData;
  v21[0] = 15;
  v22 = 0LL;
  DoesUserTrustTextPrompt = 1;
  v23 = 1;
  v24 = -1;
  v25 = 1;
  v26 = _GetUnicodeText;
  v27 = 13;
  v28 = 0LL;
  v29 = 1;
  v30 = -1;
  v31 = 1;
  v32 = _GetText;
  v33 = word_180723EE2;
  v34 = 0LL;
  v35 = 1;
  v36 = -1;
  v37 = 1;
  v38 = _GetText;
  v39 = 1;
  v40 = 0LL;
  v41 = 1;
  v42 = -1;
  v43 = 1;
  v16 = 0LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))a2->lpVtbl->EnumFormatEtc)(a2, 1LL, &v16) >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v18 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 24LL))(
               v16,
               1LL,
               pv,
               0LL) )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = 0LL;
      for ( i = 0; i < 4; ++i )
      {
        memset(&v19, 0, sizeof(v19));
        if ( v21[20 * i] == LOWORD(pv[0])
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v21[20 * i],
               &v19) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(STGMEDIUM *, WCHAR *, __int64))&v21[20 * i - 4])(&v19, pszStart, 260LL);
          ReleaseStgMedium(&v19);
          if ( v11 >= 0 )
          {
            goto LABEL_10;
          }
        }
      }
    }
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !pszStart[0] )
  {
    goto LABEL_24;
  }
  RunDialogLoggingTelemetry::Drop(v9);
  v12 = (MaliciousTextScanning **)(this + 2);
  GetDlgItemTextW(this[2], 12298, (LPWSTR)String, 260);
  if ( LOWORD(String[0].unused) )
  {
    StringCchCatW((unsigned __int16 *)String, 520LL, L" ");
  }
  if ( StrChrW(pszStart, 0x20u) )
  {
    PathQuoteSpacesW(pszStart);
  }
  StringCchCatW((unsigned __int16 *)String, 520LL, pszStart);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    goto LABEL_21;
  }
  v15 = 1;
  try
  {
    if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
           (MaliciousTextScanning::Scanner *)(this + 35),
           (const unsigned __int16 *)String,
           L"Microsoft Win32 Run Dialog") )
    {
      *((_BYTE *)this + 336) = 1;
      DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(*v12, String, 0LL, v13);
      v15 = DoesUserTrustTextPrompt;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x326,
      (__int64)"shell\\shell32\\rundlg.cpp",
      (const char *)v13);
    DoesUserTrustTextPrompt = v15;
    v7 = a5;
    v12 = (MaliciousTextScanning **)(this + 2);
  }
  if ( DoesUserTrustTextPrompt )
  {
LABEL_21:
    SetDlgItemTextW((HWND)*v12, 12298, (LPCWSTR)String);
    EnableOKButtonFromID((HWND)*v12, 12298);
    if ( g_hCheckNow )
    {
      SetEvent(g_hCheckNow);
    }
    *v7 &= 5u;
  }
  else
  {
LABEL_24:
    *v7 = 0;
  }
  return 0LL;
}
