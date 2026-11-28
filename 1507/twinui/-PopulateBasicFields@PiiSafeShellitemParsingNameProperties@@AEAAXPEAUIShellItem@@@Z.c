/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180515B14
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180514FD8 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180062C78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D8890 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z @ 0x180515118 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18051532C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1805158D0 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180515A68 (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x180515ADC (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x180515E20 (details--safemake_cotaskmem_string_nothrow.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  const WCHAR **v3; // r14
  _WORD *v4; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // eax
  unsigned __int8 v7; // al
  __int64 v8; // rsi
  __int64 v9; // r15
  char LocalDiskLocation; // al
  unsigned __int64 v11; // rcx
  unsigned __int8 v12; // bl
  int v13; // r12d
  unsigned __int8 v14; // al
  unsigned __int8 v15; // dl
  PWSTR v16; // rbx
  size_t v17; // rdx
  __int64 *v18; // r13
  _QWORD *RelativeToRootPath; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r15
  const unsigned __int16 *InstanceOfChar; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  const WCHAR *v26; // rcx
  const unsigned __int16 *v27; // rax
  PWSTR v28; // rcx
  _QWORD *cotaskmem_string_nothrow; // rax
  char v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-CCh] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !*((_BYTE *)this + 60) )
  {
    v3 = (const WCHAR **)((char *)this + 32);
    v4 = (_WORD *)*((_QWORD *)this + 4);
    if ( v4 )
    {
      if ( *v4 )
      {
        lpVtbl = a2->lpVtbl;
        Buffer[0] = 0;
        v31 = 0;
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(
               a2,
               2093035528LL,
               &v31);
        if ( v6 >= 0 )
        {
          v7 = 1;
          if ( *((_DWORD *)this + 14) == 101 )
            v7 = -56;
          *(_QWORD *)this |= (unsigned __int64)v7 << 52;
          if ( *((_DWORD *)this + 14) == 10 )
          {
            v8 = -1LL;
            v9 = -1LL;
            do
              ++v9;
            while ( (*v3)[v9] );
            v30[0] = 0;
            LocalDiskLocation = PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(200LL, v3, v30);
            v11 = v31;
            v12 = LocalDiskLocation;
            if ( (v31 & 0x20000000) == 0 || (v13 = 0, v11 = v31 & 0x20400000, (_DWORD)v11 == 541065216) )
              v13 = 1;
            v14 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
                    (PiiSafeShellitemParsingNameProperties *)v11,
                    *v3,
                    v13);
            v15 = v14 - v30[0];
            *((_QWORD *)this + 1) |= (unsigned __int64)v31 << 32;
            LODWORD(pv[0]) = v15;
            *(_QWORD *)this |= v14 | ((unsigned __int64)v12 << 40) | (v15 << 8);
            wil::make_cotaskmem_string_nothrow((__int64)&pszPath, (__int64)*v3);
            v16 = pszPath;
            if ( v13 )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( pszPath[v17] );
              PathCchRemoveFileSpec(pszPath, v17);
            }
            v18 = (__int64 *)((char *)this + 40);
            RelativeToRootPath = (_QWORD *)PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
                                             (__int64)pv,
                                             &pszPath,
                                             v9,
                                             (unsigned int)pv[0]);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
              (_QWORD *)this + 5,
              RelativeToRootPath);
            if ( pv[0] )
              CoTaskMemFree(pv[0]);
            v20 = *v18;
            if ( *v18 )
            {
              v21 = -1LL;
              do
                ++v21;
              while ( *(_WORD *)(v20 + 2 * v21) );
              *(_QWORD *)this |= (unsigned __int16)v21 << 16;
              *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v20, (LPCWSTR *)this + 5) << 32;
            }
            if ( v13 )
            {
              v22 = (_QWORD *)((char *)this + 48);
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(
                                 (const unsigned __int16 *)*v3,
                                 92);
              v24 = (_QWORD *)details::safemake_cotaskmem_string_nothrow(&pszPath, InstanceOfChar);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                (_QWORD *)this + 6,
                v24);
              if ( pszPath )
                CoTaskMemFree(pszPath);
              if ( *v22 )
              {
                v25 = -1LL;
                do
                  ++v25;
                while ( *(_WORD *)(*v22 + 2 * v25) );
                v26 = *v3;
                *((_QWORD *)this + 1) |= (unsigned __int16)v25;
                v27 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar((const unsigned __int16 *)v26, 46);
                if ( v27 )
                {
                  Buffer[0] = 0;
                  do
                    ++v8;
                  while ( v27[v8] );
                  if ( (int)StringCchPrintfW(Buffer, 260LL, L"%lu:%.4s", v8, v27) >= 0 )
                  {
                    cotaskmem_string_nothrow = (_QWORD *)wil::make_cotaskmem_string_nothrow(
                                                           (__int64)&pszPath,
                                                           (__int64)Buffer);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (_QWORD *)this + 2,
                      cotaskmem_string_nothrow);
                    v28 = pszPath;
                    if ( pszPath )
                      CoTaskMemFree(pszPath);
                  }
                }
                *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(
                                           (__int64)v28,
                                           (LPCWSTR *)this + 6);
              }
            }
            if ( v16 )
              CoTaskMemFree(v16);
          }
          *((_BYTE *)this + 60) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19D,
            (__int64)"shell\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v6);
        }
      }
    }
  }
}
