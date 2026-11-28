/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1801B36A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1800557FC (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        char *a3,
        const char *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v7; // eax
  LPCWSTR *v9; // rdi
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  HANDLE FirstFileW; // rax
  unsigned __int16 *FileNameW; // rax
  int v14; // eax
  unsigned __int16 *v15; // r10
  bool v16; // zf
  int Error; // eax
  int v18; // ecx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v21[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF

  if ( a6 && a3 && *(_WORD *)a3 )
  {
    *((_QWORD *)this + 9) = a6;
    v7 = a2 & 0x7F;
    *((_DWORD *)this + 3) = v7;
    if ( (a2 & 4) != 0 )
      *((_DWORD *)this + 3) = v7 | 1;
    *((_QWORD *)this + 8) = a4;
    if ( (a2 & 2) == 0 )
      a5 = 256;
    *((_DWORD *)this + 4) = a5;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a3,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    v9 = (LPCWSTR *)((char *)this + 56);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 7,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    v10 = (WCHAR *)*v9;
    if ( *v9 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      PathCchRemoveBackslash(v10, v11 + 1);
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      FirstFileW = FindFirstFileW(*v9, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( GetFileAttributesExW(*v9, GetFileExInfoStandard, &FindFileData) )
        {
          FileNameW = PathFindFileNameW(*v9);
          v14 = StringCchCopyW(FindFileData.cFileName, 0x104uLL, FileNameW);
          v16 = v14 == 0;
          if ( v14 < 0 )
          {
LABEL_22:
            if ( v16 && !(unsigned int)CShellTreeWalker::_WalkCurrentFolder(this) )
            {
              v21[0] = *((_DWORD *)this + 6);
              v21[1] = *((_DWORD *)this + 7);
              v18 = *((_DWORD *)this + 5);
              v21[2] = v18;
              v22 = *((_QWORD *)this + 5);
              v23 = *((_QWORD *)this + 6);
              v21[3] = *((_DWORD *)this + 8);
              if ( (*((_BYTE *)this + 12) & 0x10) != 0 && (v18 || (*((_BYTE *)this + 12) & 0x40) == 0) )
                (*(void (__fastcall **)(_QWORD, LPCWSTR, _DWORD *))(**((_QWORD **)this + 9) + 40LL))(
                  *((_QWORD *)this + 9),
                  *v9,
                  v21);
            }
            return 0LL;
          }
          StringCchCopyW(FindFileData.cAlternateFileName, 0xEuLL, v15);
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            goto LABEL_21;
        }
      }
      else
      {
        FindClose(FirstFileW);
      }
      Error = CShellTreeWalker::_CallCallBacks(this, 2, &FindFileData, 0LL);
LABEL_21:
      v16 = Error == 0;
      goto LABEL_22;
    }
  }
  return 0LL;
}
