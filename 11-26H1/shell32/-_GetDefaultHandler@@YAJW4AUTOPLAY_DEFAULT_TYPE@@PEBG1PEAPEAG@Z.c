/*
 * XREFs of ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x180423FD0
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180421380 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x180421550 (-GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1804215E0 (-GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetDefaultHandler(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const wchar_t *v6; // r9
  int v7; // eax
  int v8; // ebx
  __int64 v10[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v6 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v7 = StringCchPrintfW(
           v11,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v6,
           a3);
  else
    v7 = StringCchPrintfW(
           v11,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10[0] = 0LL;
    v8 = QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10[0] + 32LL))(
             v10[0],
             a2,
             0LL,
             a4);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v10);
  }
  return (unsigned int)v8;
}
