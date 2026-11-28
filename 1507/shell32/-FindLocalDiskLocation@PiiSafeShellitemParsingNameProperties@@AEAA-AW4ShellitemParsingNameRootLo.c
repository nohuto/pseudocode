/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180121844
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18027A538 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z @ 0x1801217E4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z.c)
 *     sub_180121D9C @ 0x180121D9C (sub_180121D9C.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(__int64 a1, const WCHAR **a2, char *a3)
{
  PWSTR *v5; // rax
  const WCHAR *v6; // r8
  int NLSString; // ecx
  PiiSafeShellitemParsingNameProperties *v8; // rcx
  char v9; // al
  wchar_t *v10; // rbx
  const wchar_t **v11; // rsi
  char v12; // di
  const wchar_t *v13; // r15
  __int64 v14; // rax
  int pcchFound; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpStringValue; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *Str; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v19; // [rsp+70h] [rbp-90h] BYREF
  __int16 v20; // [rsp+78h] [rbp-88h]
  const wchar_t *v21; // [rsp+80h] [rbp-80h]
  __int16 v22; // [rsp+88h] [rbp-78h]
  const wchar_t *v23; // [rsp+90h] [rbp-70h]
  __int16 v24; // [rsp+98h] [rbp-68h]
  const wchar_t *v25; // [rsp+A0h] [rbp-60h]
  __int16 v26; // [rsp+A8h] [rbp-58h]
  const wchar_t *v27; // [rsp+B0h] [rbp-50h]
  __int16 v28; // [rsp+B8h] [rbp-48h]
  const wchar_t *v29; // [rsp+C0h] [rbp-40h]
  __int16 v30; // [rsp+C8h] [rbp-38h]
  const wchar_t *v31; // [rsp+D0h] [rbp-30h]
  __int16 v32; // [rsp+D8h] [rbp-28h]
  const wchar_t *v33; // [rsp+E0h] [rbp-20h]
  __int16 v34; // [rsp+E8h] [rbp-18h]
  const wchar_t *v35; // [rsp+F0h] [rbp-10h]
  __int16 v36; // [rsp+F8h] [rbp-8h]
  const wchar_t *v37; // [rsp+100h] [rbp+0h]
  __int16 v38; // [rsp+108h] [rbp+8h]
  const wchar_t *v39; // [rsp+110h] [rbp+10h]
  __int16 v40; // [rsp+118h] [rbp+18h]
  const wchar_t *v41; // [rsp+120h] [rbp+20h]
  __int16 v42; // [rsp+128h] [rbp+28h]
  const wchar_t *v43; // [rsp+130h] [rbp+30h]
  __int16 v44; // [rsp+138h] [rbp+38h]
  const wchar_t *v45; // [rsp+140h] [rbp+40h]
  __int16 v46; // [rsp+148h] [rbp+48h]
  const wchar_t *v47; // [rsp+150h] [rbp+50h]
  __int16 v48; // [rsp+158h] [rbp+58h]
  const wchar_t *v49; // [rsp+160h] [rbp+60h]
  __int16 v50; // [rsp+168h] [rbp+68h]
  const wchar_t *v51; // [rsp+170h] [rbp+70h]
  __int16 v52; // [rsp+178h] [rbp+78h]
  const wchar_t *v53; // [rsp+180h] [rbp+80h]
  __int16 v54; // [rsp+188h] [rbp+88h]
  const wchar_t *v55; // [rsp+190h] [rbp+90h]
  __int16 v56; // [rsp+198h] [rbp+98h]
  const wchar_t *v57; // [rsp+1A0h] [rbp+A0h]
  __int16 v58; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v59; // [rsp+1B0h] [rbp+B0h]
  __int16 v60; // [rsp+1B8h] [rbp+B8h]
  __int64 v61; // [rsp+1C0h] [rbp+C0h] BYREF

  *a3 = 0;
  lpStringValue = 0LL;
  v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpStringValue);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0, 0LL, v5) < 0 )
  {
    v12 = 0;
  }
  else
  {
    v6 = *a2;
    pcchFound = 0;
    NLSString = FindNLSStringEx(
                  L"!x-sys-default-locale",
                  0x100000u,
                  v6,
                  -1,
                  lpStringValue,
                  -1,
                  &pcchFound,
                  0LL,
                  0LL,
                  0LL);
    if ( NLSString == -1 )
    {
      v12 = 1;
    }
    else
    {
      sub_180121D9C(&Str, &(*a2)[pcchFound + NLSString]);
      v9 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v8, lpStringValue, 0);
      v10 = Str;
      *a3 = v9;
      if ( v10 )
      {
        v20 = 3073;
        v19 = L"\\Desktop";
        v11 = &v19;
        v22 = 3585;
        v21 = L"\\Downloads";
        v12 = 11;
        v24 = 3329;
        v23 = L"\\Documents";
        v25 = L"\\Pictures\\Camera Roll";
        v27 = L"\\Pictures";
        v29 = L"\\Videos";
        v31 = L"\\Music";
        v33 = L"\\Skydrive\\Documents";
        v35 = L"\\Onedrive\\Documents";
        v37 = L"\\Skydrive\\Pictures\\Camera Roll";
        v39 = L"\\Onedrive\\Pictures\\Camera Roll";
        v41 = L"\\Skydrive\\Pictures";
        v43 = L"\\Onedrive\\Pictures";
        v45 = L"\\Skydrive\\Music";
        v47 = L"\\Onedrive\\Music";
        v49 = L"\\Onedrive -";
        v51 = L"\\Skydrive";
        v53 = L"\\Onedrive";
        v55 = L"\\Google Drive";
        v57 = L"\\Dropbox";
        v59 = L"\\Sharepoint";
        v26 = 3842;
        v28 = 4097;
        v30 = 4609;
        v32 = 4353;
        v34 = 13058;
        v36 = 13058;
        v38 = 13315;
        v40 = 13315;
        v42 = 13570;
        v44 = 13570;
        v46 = 13826;
        v48 = 13826;
        v50 = 17921;
        v52 = 12801;
        v54 = 12801;
        v56 = 23041;
        v58 = 20481;
        v60 = 25601;
        while ( 1 )
        {
          v13 = *v11;
          if ( wcsstr(v10, *v11) )
          {
            v14 = -1LL;
            do
              ++v14;
            while ( v13[v14] );
            if ( !v10[v14] || v10[v14] == 92 || *((_BYTE *)v11 + 9) == 70 )
              break;
          }
          v11 += 2;
          if ( v11 == (const wchar_t **)&v61 )
            goto LABEL_10;
        }
        *a3 += *((_BYTE *)v11 + 8);
        v12 = *((_BYTE *)v11 + 9);
LABEL_10:
        CoTaskMemFree(v10);
      }
      else
      {
        v12 = 11;
      }
    }
  }
  if ( lpStringValue )
    CoTaskMemFree((LPVOID)lpStringValue);
  return v12;
}
