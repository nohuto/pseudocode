/*
 * XREFs of ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z
 * Callers:
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAU_FILETIME@@PEAPEAG@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetDefaultHandlerLastWriteTime(
        int a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct _FILETIME *a4,
        __int64 a5)
{
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // ebx
  struct IQuerySource *v11; // [rsp+30h] [rbp-248h] BYREF
  struct _FILETIME v12; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v7 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
  {
    v7 = L"EventHandlersDefaultSelection";
  }
  if ( a3 )
  {
    v8 = StringCchPrintfW(
           v13,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v7,
           a3);
  }
  else
  {
    v8 = StringCchPrintfW(
           v13,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v7);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v9 = QuerySourceCreateFromKey(
           -2147483647LL,
           (__int64)v13,
           0LL,
           (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           (__int64)&v11);
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      v9 = _GetRegKeyLastWriteTime(v11, a2, &v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(
               v11,
               a2,
               0LL,
               a5);
        if ( v9 >= 0 )
        {
          *a4 = v12;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  return (unsigned int)v9;
}
