/*
 * XREFs of ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400930C4
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003B960 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??$?0V_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@@Z @ 0x140091F04 (--$-0V_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@X@-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140091F2C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_po_ea_140091F2C.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x140092150 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??0_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x14009229C (--0_lambda_f0a388224156f5011d7c7aa5d0ea1530_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall wil::details::GetCurrentProcessExecutionOptionNoThrow(
        wil::details *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wchar_t *v8; // rax
  wchar_t *v9; // r8
  const char *v10; // r9
  int v11; // eax
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *Str; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[128]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *v19; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  *a3 = 0;
  Str = 0LL;
  lpSubKey = 0LL;
  *(_QWORD *)pcbData = 0LL;
  _lambda_f0a388224156f5011d7c7aa5d0ea1530_::_lambda_f0a388224156f5011d7c7aa5d0ea1530_(
    (_lambda_f0a388224156f5011d7c7aa5d0ea1530_ *)&v18,
    (void **)pcbData,
    (HINSTANCE *)&lpSubKey);
  v5 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         (__int64)v17,
         &v18);
  v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
         (void **)&Str,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = wcsrchr(Str, 0x5Cu);
    if ( v8 )
    {
      lpSubKey = 0LL;
      *((_QWORD *)&v18 + 1) = L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\";
      *(_QWORD *)&v18 = 0LL;
      v19 = v8 + 1;
      v11 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)&lpSubKey,
              (const unsigned __int16 **)&v18,
              v9,
              v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AA,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
          (const char *)(unsigned int)v11);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpSubKey);
        goto LABEL_10;
      }
      pvData = 0;
      pcbData[0] = 4;
      if ( !RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"WaitForDebuggerPresent", 0x10010u, 0LL, &pvData, pcbData) )
        *a3 = pvData;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpSubKey);
    }
    v7 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A4,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v6);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&Str);
  return v7;
}
