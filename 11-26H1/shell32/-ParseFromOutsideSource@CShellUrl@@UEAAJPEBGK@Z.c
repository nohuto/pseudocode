/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180465900 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18046CA60 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180097D34 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x180099068 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18035B3F4 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2 @ 0x180469CC0 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____2.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0 @ 0x180469D9C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18046B1C0 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B2C0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x18046B6CC (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x18046BE84 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18046BEEC (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18046BFF8 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C0F4 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x18046C154 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C2A0 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18046C39C (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C454 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ @ 0x18046CB78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, unsigned __int16 *pszStr2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v6; // rsi
  signed int v7; // edi
  int UrlSchemeW; // eax
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rdx
  DWORD v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  HWND v21; // rdx
  unsigned __int16 *v22; // r13
  char v23; // r8
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // ebx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+44h] [rbp-BCh]
  WCHAR *v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+58h] [rbp-A8h]
  LPVOID v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v39[264]; // [rsp+80h] [rbp-80h] BYREF

  v35 = pszStr2;
  v36 = 0;
  v3 = a3;
  if ( (a3 & 0x80u) != 0 || (v30 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v30 = 0;
  *((_DWORD *)this + 15) = v3;
  v6 = (unsigned __int16 *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v6 )
    return (unsigned int)-2147024882;
  v7 = -2147467259;
  if ( *pszStr2 )
  {
    v38 = 0;
    v31 = 0;
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v6, 2084LL);
    else
      StringCchCopyW(v6, 0x824uLL, pszStr2 + 13);
    PathRemoveBlanksW(v6);
    Str_SetPtrW((LPWSTR *)this + 3, v6);
    UrlSchemeW = GetUrlSchemeW(v6);
    v9 = UrlSchemeW;
    if ( UrlSchemeW != 9 || !v30 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
        UrlFixupW(v6, v6, 0x824u);
      if ( v9 != 9 || (v7 = CShellUrl::_ParseQuickParse(this, v6, v3), v7 < 0) )
      {
        v7 = CShellUrl::_ParseDrive(this, v6);
        if ( v7 < 0 )
        {
          if ( (unsigned int)(v9 + 1) <= 0x1B
            && (v10 = 134225923, _bittest(&v10, v9 + 1))
            && (v3 & 2) == 0
            && (unsigned int)CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
          {
            v36 = 1;
            if ( PathIsUNCW(v6) )
            {
              v7 = CShellUrl::_ParseUNC(this, v6, &v36, v12, ppv);
              v36 = 0;
              goto LABEL_36;
            }
            v7 = CShellUrl::_ParseDesktop(this, v6, v11);
            if ( v7 < 0 )
            {
              if ( *v6 == 92 )
              {
                v36 = 0;
                v15 = CShellUrl::_ParseCurrentDriveRoot(this, v6, v13);
LABEL_31:
                v7 = v15;
                goto LABEL_36;
              }
              v7 = CShellUrl::_ParseCurrentDir(this, v6, &v36, v14);
              if ( v7 < 0 )
              {
                v7 = CShellUrl::_ParseShellPath((HDPA *)this, v6, &v36);
                if ( v7 < 0 )
                {
                  v7 = CShellUrl::_ParseVirtualNamespace(this, v6, v3);
                  if ( v7 < 0 )
                  {
                    v15 = CShellUrl::_ParseDosAppPath(this, v6, v3);
                    goto LABEL_31;
                  }
                }
              }
            }
          }
          else if ( (unsigned int)(v9 - 24) <= 1 )
          {
            LOWORD(v3) = v3 | 0x40;
            v7 = 1;
          }
          else if ( v9 != 9 )
          {
            v36 = 1;
          }
        }
      }
    }
LABEL_36:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v7 < 0 )
      {
        if ( !(v30 | v36) )
        {
          if ( (v3 & 1) == 0 )
          {
            v35 = 0LL;
            if ( CoCreateInstance(
                   &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                   0LL,
                   1u,
                   &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                   &v35) >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *))(*(_QWORD *)v35 + 32LL))(
                      v35,
                      (unsigned int)v7,
                      v6) )
              {
                if ( (int)PathGetComputerName(v6, v17, v39, 0x104u) < 0 )
                {
                  *(_QWORD *)Buffer = 0LL;
                  v18 = FormatMessageW(0x1300u, 0LL, v7, 0x400u, Buffer, 0, 0LL);
                  v21 = (HWND)*((_QWORD *)this + 11);
                  if ( v18 )
                  {
                    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(v19, v21, v20);
                    v31 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v31 = 1;
                    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(v19, v21, (const WCHAR *)0x3041);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *, unsigned __int16 *, signed int))(*(_QWORD *)v35 + 24LL))(
                    v35,
                    *((_QWORD *)this + 11),
                    v39,
                    v6,
                    v7);
                  v31 = 1;
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35 + 16LL))(v35);
            }
          }
          goto LABEL_61;
        }
LABEL_49:
        if ( (v3 & 4) == 0 )
        {
          *(_QWORD *)Buffer = 0LL;
          v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 64, 0x824uLL, Buffer);
          if ( v7 >= 0 )
          {
            SHExpandEnvironmentStringsW(v35, v6, 2084LL);
            PathRemoveBlanksW(v6);
            v22 = *(unsigned __int16 **)Buffer;
            v38 = 2084;
            **(_WORD **)Buffer = 0;
            v23 = 0;
            if ( (v3 & 0x40) != 0 )
            {
              if ( v9 == 2 || (v23 = 1, v9 == -1) )
                v23 = 3;
            }
            v7 = CShellUrl::_ParseURLFromOutsideSource((__int64)this, (v3 & 0x10) != 0 ? 19 : 3, v23, v6, v22, &v38);
            v38 = v7 == -2147023673;
            if ( v30 )
            {
              if ( v7 >= 0 )
              {
                v9 = GetUrlSchemeW(v22);
                if ( (unsigned int)(v9 + 1) > 0x1B || (v24 = 134226947, !_bittest(&v24, v9 + 1)) )
                  v30 = 0;
              }
            }
            LocalFree(v22);
          }
        }
        goto LABEL_61;
      }
      if ( v7 )
        goto LABEL_49;
    }
LABEL_61:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v30 && (v9 == 9 || (unsigned int)(v9 + 1) <= 1) )
      {
        if ( (v3 & 1) == 0 )
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
            v25,
            *((HWND *)this + 11),
            (const WCHAR *)0x3042);
        v7 = -2147024891;
        CShellUrl::Reset(this);
      }
      else if ( v7 < 0 && !(v3 & 1 | v31) && v7 != -2147021872 && !v38 )
      {
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
          v25,
          *((HWND *)this + 11),
          (const WCHAR *)0x3041);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62867143>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62867143>::GetImpl'::`2'::impl) )
    {
      if ( v7 >= 0 )
      {
        v26 = *((_QWORD *)this + 6);
        if ( v26 )
        {
          if ( (v3 & 0x100) != 0 )
          {
            *(_QWORD *)Buffer = 0LL;
            v32 = Buffer;
            v33 = 0LL;
            v34 = 1;
            v27 = SHILAliasTranslate(v26, &GUID_NULL, 2LL, &v33);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v32);
            if ( v27 >= 0 )
              CShellUrl::SetPidl(this, *(const struct _ITEMIDLIST_ABSOLUTE **)Buffer);
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)Buffer,
              0LL);
          }
        }
      }
    }
  }
  LocalFree(v6);
  return (unsigned int)v7;
}
