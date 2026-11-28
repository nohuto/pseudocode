/*
 * XREFs of ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18002D800
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC (-UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z.c)
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x18002D7D4 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x18002DBB0 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeOperationSink::PostDeleteItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        int a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !CHomeOperationSink::ShouldProceed(this, a4) )
    return 0LL;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath(a3, &v9) < 0 )
    goto LABEL_5;
  v5 = IsPathUnderRecycleBin(0LL, v9, &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v8 )
    {
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
      return 0LL;
    }
LABEL_5:
    UpdateAutoDestItemFolders(0, a3, 0LL);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xFB,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v5,
    v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  return v6;
}
