/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@QEAA_NXZ
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetUrlSchemeW
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, unsigned __int16 *pszStr2, int a3)
{
  int v3; // ebx
  unsigned __int16 *v6; // rsi
  signed int v7; // edi
  int UrlSchemeW; // eax
  int v9; // r15d
  int v10; // ecx
  signed int v11; // eax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdx
  DWORD v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  HWND v17; // rdx
  unsigned __int16 *v18; // r13
  char v19; // r8
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  int v25; // [rsp+40h] [rbp-C0h]
  int v26; // [rsp+44h] [rbp-BCh]
  WCHAR *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[4]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v33; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v34[264]; // [rsp+80h] [rbp-80h] BYREF

  ppv = pszStr2;
  v31 = 0;
  v3 = a3;
  if ( (a3 & 0x80u) != 0 || (v25 = 1, !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoRun)) )
  {
    v25 = 0;
  }
  *((_DWORD *)this + 15) = v3;
  v6 = (unsigned __int16 *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v6 )
  {
    return (unsigned int)-2147024882;
  }
  v7 = -2147467259;
  if ( *pszStr2 )
  {
    v33 = 0;
    v26 = 0;
    CShellUrl::Reset(this);
    if ( StrCmpNICW(L"vnd.ms.radio:", pszStr2, 13) )
    {
      SHExpandEnvironmentStringsW((__int64)pszStr2, (__int64)v6, 2084LL);
    }
    else
    {
      StringCchCopyW(v6, 0x824uLL, pszStr2 + 13);
    }
    PathRemoveBlanksW(v6);
    Str_SetPtrW((LPWSTR *)this + 3, v6);
    UrlSchemeW = GetUrlSchemeW(v6);
    v9 = UrlSchemeW;
    if ( UrlSchemeW != 9 || !v25 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
      {
        UrlFixupW(v6, v6, 0x824u);
      }
      if ( v9 != 9 || (v7 = CShellUrl::_ParseQuickParse((LPITEMIDLIST *)this, v6, v3), v7 < 0) )
      {
        v7 = CShellUrl::_ParseDrive(this, v6);
        if ( v7 < 0 )
        {
          if ( (unsigned int)(v9 + 1) <= 0x1B
            && (v10 = 134225923, _bittest(&v10, v9 + 1))
            && (v3 & 2) == 0
            && CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
          {
            v31 = 1;
            if ( PathIsUNCW(v6) )
            {
              v7 = CShellUrl::_ParseUNC(this, v6, (ITEMIDLIST *)&v31);
              v31 = 0;
              goto LABEL_36;
            }
            v7 = CShellUrl::_ParseDesktop((LPCWSTR *)this, v6);
            if ( v7 < 0 )
            {
              if ( *v6 == 92 )
              {
                v31 = 0;
                v11 = CShellUrl::_ParseCurrentDriveRoot(this, v6);
LABEL_31:
                v7 = v11;
                goto LABEL_36;
              }
              v7 = CShellUrl::_ParseCurrentDir((const struct _ITEMIDLIST_ABSOLUTE **)this, v6, (ITEMIDLIST *)&v31);
              if ( v7 < 0 )
              {
                v7 = CShellUrl::_ParseShellPath((HDPA *)this, v6, (ITEMIDLIST *)&v31);
                if ( v7 < 0 )
                {
                  v7 = CShellUrl::_ParseVirtualNamespace(this, v6, v3);
                  if ( v7 < 0 )
                  {
                    v11 = CShellUrl::_ParseDosAppPath(this, v6, v3);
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
            v31 = 1;
          }
        }
      }
    }
LABEL_36:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v7 < 0 )
      {
        if ( !(v25 | v31) )
        {
          if ( (v3 & 1) == 0 )
          {
            ppv = 0LL;
            if ( CoCreateInstance(
                   &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                   0LL,
                   1u,
                   &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                   &ppv) >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
                      ppv,
                      (unsigned int)v7,
                      v6) )
              {
                if ( (int)PathGetComputerName(v6, v13, v34, 0x104u) < 0 )
                {
                  *(_QWORD *)Buffer = 0LL;
                  v14 = FormatMessageW(0x1300u, 0LL, v7, 0x400u, Buffer, 0, 0LL);
                  v17 = (HWND)*((_QWORD *)this + 11);
                  if ( v14 )
                  {
                    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0(v15, v17, v16);
                    v26 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v26 = 1;
                    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(v15, v17, (const WCHAR *)0x3041);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *, unsigned __int16 *, signed int))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    *((_QWORD *)this + 11),
                    v34,
                    v6,
                    v7);
                  v26 = 1;
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          goto LABEL_61;
        }
LABEL_49:
        if ( (v3 & 4) == 0 )
        {
          *(_QWORD *)Buffer = 0LL;
          v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v12, 64, 0x824uLL, Buffer);
          if ( v7 >= 0 )
          {
            SHExpandEnvironmentStringsW((__int64)ppv, (__int64)v6, 2084LL);
            PathRemoveBlanksW(v6);
            v18 = *(unsigned __int16 **)Buffer;
            v33 = 2084;
            **(_WORD **)Buffer = 0;
            v19 = 0;
            if ( (v3 & 0x40) != 0 )
            {
              if ( v9 == 2 || (v19 = 1, v9 == -1) )
              {
                v19 = 3;
              }
            }
            v7 = CShellUrl::_ParseURLFromOutsideSource((__int64)this, (v3 & 0x10) != 0 ? 19 : 3, v19, v6, v18, &v33);
            v33 = v7 == -2147023673;
            if ( v25 )
            {
              if ( v7 >= 0 )
              {
                v9 = GetUrlSchemeW(v18);
                if ( (unsigned int)(v9 + 1) > 0x1B || (v20 = 134226947, !_bittest(&v20, v9 + 1)) )
                {
                  v25 = 0;
                }
              }
            }
            LocalFree(v18);
          }
        }
        goto LABEL_61;
      }
      if ( v7 )
      {
        goto LABEL_49;
      }
    }
LABEL_61:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 )
    {
      if ( v25 && (v9 == 9 || (unsigned int)(v9 + 1) <= 1) )
      {
        if ( (v3 & 1) == 0 )
        {
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
            v21,
            *((HWND *)this + 11),
            (const WCHAR *)0x3042);
        }
        v7 = -2147024891;
        CShellUrl::Reset(this);
      }
      else if ( v7 < 0 && !(v3 & 1 | v26) && v7 != -2147021872 && !v33 )
      {
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
          v21,
          *((HWND *)this + 11),
          (const WCHAR *)0x3041);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62867143>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62867143>::GetImpl'::`2'::impl) )
    {
      if ( v7 >= 0 )
      {
        v22 = *((_QWORD *)this + 6);
        if ( v22 )
        {
          if ( (v3 & 0x100) != 0 )
          {
            *(_QWORD *)Buffer = 0LL;
            v27 = Buffer;
            v28 = 0LL;
            v29 = 1;
            v23 = SHILAliasTranslate(v22, (__int64)&GUID_NULL, 2LL, (__int64)&v28);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v27);
            if ( v23 >= 0 )
            {
              CShellUrl::SetPidl(this, *(const ITEMIDLIST **)Buffer);
            }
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
