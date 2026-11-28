/*
 * XREFs of ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1804D8B94
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(Settings::Internal *this)
{
  char v1; // bl
  HRESULT v2; // eax
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  int v9; // r8d
  int v10; // edx
  __int16 v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C,
      (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v12 = 0;
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, &v12);
    v5 = (unsigned int)v3;
    if ( v3 < 0 )
    {
      v12 = 0;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C,
        (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
        (const char *)(unsigned int)v3);
    }
    if ( v12 == -1 )
    {
      v14 = 0LL;
      v6 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **, __int64, __int64))(*(_QWORD *)ppv + 80LL))(
             ppv,
             &v14,
             v4,
             v5);
      v7 = (const char *)(unsigned int)v6;
      if ( v6 < 0 )
        goto LABEL_10;
      v8 = v14;
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + (char *)L"ReleasePreview" - (char *)v14);
        v10 = *v8 - v9;
        if ( v10 )
          break;
        ++v8;
      }
      while ( v9 );
      if ( v10 )
LABEL_10:
        v1 = 1;
      if ( (int)v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x97,
          (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
          v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v14);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v1;
}
