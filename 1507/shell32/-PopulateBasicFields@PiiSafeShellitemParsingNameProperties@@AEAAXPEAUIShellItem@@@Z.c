/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18027A538
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180272A94 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z @ 0x1801217E4 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180121844 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180121D64 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     sub_180121D9C @ 0x180121D9C (sub_180121D9C.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180121DC4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180276604 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1802783F8 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  int v2; // r12d
  const WCHAR **v4; // r15
  _WORD *v5; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // eax
  unsigned __int8 v8; // al
  __int64 v9; // rsi
  __int64 v10; // r14
  char LocalDiskLocation; // al
  unsigned __int64 v12; // rcx
  unsigned __int8 v13; // bl
  unsigned __int8 v14; // al
  unsigned __int8 v15; // dl
  unsigned int v16; // r13d
  PWSTR v17; // rbx
  size_t v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int v21; // r10d
  int v22; // r8d
  WCHAR *v23; // rcx
  __int64 *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // r14
  const unsigned __int16 *InstanceOfChar; // rax
  void **v29; // rax
  __int64 v30; // rax
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // rax
  PWSTR v33; // rcx
  void **cotaskmem_string_nothrow; // rax
  int v35; // [rsp+20h] [rbp-E0h]
  char v36[8]; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v38[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v39[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v2 = 0;
  if ( !*((_BYTE *)this + 60) )
  {
    v4 = (const WCHAR **)((char *)this + 32);
    v5 = (_WORD *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      if ( *v5 )
      {
        lpVtbl = a2->lpVtbl;
        v39[0] = 0;
        v38[0] = 0;
        v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _DWORD *))lpVtbl->GetAttributes)(
               a2,
               2093035528LL,
               v38);
        if ( v7 >= 0 )
        {
          v8 = 1;
          if ( *((_DWORD *)this + 14) == 101 )
            v8 = -56;
          *(_QWORD *)this |= (unsigned __int64)v8 << 52;
          if ( *((_DWORD *)this + 14) == 10 )
          {
            v9 = -1LL;
            v10 = -1LL;
            do
              ++v10;
            while ( (*v4)[v10] );
            v36[0] = 0;
            LocalDiskLocation = PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(200LL, v4, v36);
            v12 = v38[0];
            v13 = LocalDiskLocation;
            if ( (v38[0] & 0x20000000) == 0 || (v12 = v38[0] & 0x20400000, (_DWORD)v12 == 541065216) )
              v2 = 1;
            v14 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
                    (PiiSafeShellitemParsingNameProperties *)v12,
                    *v4,
                    v2);
            v15 = v14 - v36[0];
            *((_QWORD *)this + 1) |= (unsigned __int64)v38[0] << 32;
            v16 = v15;
            *(_QWORD *)this |= v14 | ((unsigned __int64)v13 << 40) | (v15 << 8);
            wil::make_cotaskmem_string_nothrow(&pszPath, *v4);
            v17 = pszPath;
            if ( v2 )
            {
              v18 = -1LL;
              do
                ++v18;
              while ( pszPath[v18] );
              PathCchRemoveFileSpec(pszPath, v18);
            }
            v19 = (unsigned int)(v10 - 1);
            v20 = 0LL;
            v21 = 0;
            v22 = v10 - 1;
            if ( (_DWORD)v10 != 1 )
            {
              v23 = &v17[v19];
              do
              {
                if ( v21 >= v16 )
                  break;
                if ( *v23 == 92 && v22 != (_DWORD)v19 )
                {
                  ++v21;
                  v20 = (__int64)v23;
                }
                --v23;
                --v22;
              }
              while ( v22 );
            }
            sub_180121D9C(&pszPath, v20);
            v24 = (__int64 *)((char *)this + 40);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
              (void **)this + 5,
              (void **)&pszPath);
            if ( pszPath )
              CoTaskMemFree(pszPath);
            v25 = *v24;
            if ( *v24 )
            {
              v26 = -1LL;
              do
                ++v26;
              while ( *(_WORD *)(v25 + 2 * v26) );
              *(_QWORD *)this |= (unsigned __int16)v26 << 16;
              *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v25, (LPCWSTR *)this + 5) << 32;
            }
            if ( v2 )
            {
              v27 = (_QWORD *)((char *)this + 48);
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 92);
              v29 = (void **)sub_180121D9C(&pszPath, (__int64)InstanceOfChar);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                (void **)this + 6,
                v29);
              if ( pszPath )
                CoTaskMemFree(pszPath);
              if ( *v27 )
              {
                v30 = -1LL;
                do
                  ++v30;
                while ( *(_WORD *)(*v27 + 2 * v30) );
                v31 = *v4;
                *((_QWORD *)this + 1) |= (unsigned __int16)v30;
                v32 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(v31, 46);
                if ( v32 )
                {
                  v39[0] = 0;
                  do
                    ++v9;
                  while ( v32[v9] );
                  if ( (int)StringCchPrintfW(v39, 260LL, L"%lu:%.4s", v9, v32) >= 0 )
                  {
                    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pszPath, v39);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (void **)this + 2,
                      cotaskmem_string_nothrow);
                    v33 = pszPath;
                    if ( pszPath )
                      CoTaskMemFree(pszPath);
                  }
                }
                *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(
                                           (__int64)v33,
                                           (LPCWSTR *)this + 6);
              }
            }
            if ( v17 )
              CoTaskMemFree(v17);
          }
          *((_BYTE *)this + 60) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19D,
            (unsigned int)"shell\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v7,
            v35);
        }
      }
    }
  }
}
