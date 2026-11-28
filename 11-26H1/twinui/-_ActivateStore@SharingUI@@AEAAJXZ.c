/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803100AC
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030F320 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BAC10 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F81E8 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18030FC8C (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180311634 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int FileExtensionsQuery; // eax
  _QWORD *v9; // rdi
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // r14
  int v13; // eax
  const WCHAR *v14; // r8
  const WCHAR *v15; // r9
  int v16; // eax
  const char *v17; // r9
  int v19[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v20; // [rsp+28h] [rbp-81h]
  __int64 v21; // [rsp+30h] [rbp-79h]
  _QWORD v22[3]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  char v27; // [rsp+110h] [rbp+67h] BYREF

  v27 = 0;
  v2 = *((_QWORD *)this + 27);
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 104LL))(v2, &v27);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 374LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_26;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v19,
         (__int64)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=",
         0xFFFFFFFFFFFFFFFFuLL);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 375LL;
    goto LABEL_5;
  }
  if ( v27 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           v19,
           (char *)L"shareTargetDataFormat-Uri",
           0x19uLL,
           v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17B,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v7);
  }
  else
  {
    memset(v23, 0, sizeof(v23));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v23);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x180,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    v9 = (_QWORD *)*((_QWORD *)this + 55);
    v10 = 0LL;
    v11 = *((_QWORD *)this + 56);
    memset(v22, 0, sizeof(v22));
    v12 = &v9[v11];
    if ( v9 != v12 )
    {
      do
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v22,
                L"%s%s,",
                L"shareTargetDataFormat-",
                *v9);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A3,
            (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            (const char *)(unsigned int)v13);
        ++v9;
      }
      while ( v9 != v12 );
      v10 = (const WCHAR *)v22[0];
    }
    v14 = &pszDefault;
    v24[0] = 0LL;
    v15 = &pszDefault;
    v24[1] = 0LL;
    if ( v10 )
      v15 = v10;
    v24[2] = 0LL;
    if ( v23[0] )
      v14 = (const WCHAR *)v23[0];
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v19,
            L"%s%s",
            v14,
            v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x186,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = *(LPCWSTR *)v19;
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 616));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18C,
                  (unsigned int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v17);
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return LastError;
}
