/*
 * XREFs of SHSetUserPicturePath @ 0x18035DC70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18035CED8 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x18035D1E8 (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     PathIsDefaultPictures @ 0x18035D6B8 (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x18054208C (SHConvertImageToUserTile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHSetUserPicturePath(unsigned __int16 *a1, int a2, WCHAR *a3)
{
  int Error; // ebx
  unsigned __int16 *v8; // rsi
  __int64 v9; // rax
  DWORD v10; // edi
  DWORD TempPathW; // eax
  signed int v12; // eax
  LPVOID v13; // rsi
  __int64 (__fastcall *v14)(LPVOID, WCHAR *, int *, void **, void **); // rdi
  void **v15; // rbx
  void **v16; // rax
  WCHAR *p_Buffer; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdi
  ULONG nSize; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  void *v23; // [rsp+48h] [rbp-B8h] BYREF
  void *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[526]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int16 v27; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v28[526]; // [rsp+272h] [rbp+172h] BYREF
  WCHAR NameBuffer[520]; // [rsp+480h] [rbp+380h] BYREF
  char v30; // [rsp+890h] [rbp+790h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  Buffer = 0;
  memset_0(v26, 0, 0x206uLL);
  nSize = 0;
  if ( a2 )
    return 2147942487LL;
  if ( a1 )
  {
    v8 = NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      Error = ResultFromLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    a1 = NameBuffer;
    v8 = (unsigned __int16 *)&v30;
  }
  Error = _AccountName2PictureName(a1, v8, 0x201u);
  if ( Error >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = 252 - v9;
    TempPathW = GetTempPathW(252 - v9, &Buffer);
    if ( !TempPathW || TempPathW > v10 )
      return (unsigned int)-2147024894;
    if ( !Error )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
        {
          PathCchAppend(&Buffer, 0x104uLL, v8);
          Error = StringCchCatW(&Buffer, 260LL, L".tmp");
          if ( Error < 0 )
            goto LABEL_26;
          Error = StringCchCatW(&Buffer, 260LL, L".bmp");
          if ( Error < 0 )
            goto LABEL_26;
          if ( !lstrcmpiW(a3, &Buffer) )
            return 1;
          v12 = SHConvertImageToUserTile(a3, &Buffer);
        }
        else
        {
          v12 = ResultFromLastError();
        }
        Error = v12;
      }
      else
      {
        Error = 0;
      }
LABEL_26:
      if ( !Error )
      {
        v27 = 0;
        memset_0(v28, 0, 0x206uLL);
        if ( a3 )
        {
          if ( PathIsUNCW(a3) || (unsigned int)PathIsDefaultPictures((__int64)a3) )
          {
            Error = StringCchCopyW(&v27, 0x104uLL, a3);
          }
          else
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
              goto LABEL_34;
            v13 = ppv;
            v24[0] = 0LL;
            v23 = 0LL;
            v22 = 1179817;
            v14 = *(__int64 (__fastcall **)(LPVOID, WCHAR *, int *, void **, void **))(*(_QWORD *)ppv + 72LL);
            v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
            v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v24);
            Error = v14(v13, a3, &v22, v16, v15);
            if ( Error >= 0 )
              Error = StringCchPrintfW(&v27, 0x104uLL, L"\\\\%s\\%s", v24[0], v23);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v24);
            if ( Error < 0 )
LABEL_34:
              Error = StringCchCopyW(&v27, 0x104uLL, a3);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          if ( Error < 0 )
            goto LABEL_45;
        }
        p_Buffer = &Buffer;
        if ( !a3 )
          p_Buffer = 0LL;
        Error = NetSetUserPicture(a1, p_Buffer, &v27);
        if ( Error >= 0 )
        {
          v18 = (unsigned __int16 *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
          v19 = v18;
          if ( v18 )
          {
            StringCchCopyW(v18, 0x104uLL, a1);
            if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CNotifyUserPictureChangeTask::s_Notify, v19, 0x28u, 0LL) )
              operator delete(v19, (const struct std::nothrow_t *)0x208);
          }
        }
        if ( a3 )
LABEL_45:
          DeleteFileW(&Buffer);
      }
    }
  }
  return (unsigned int)Error;
}
