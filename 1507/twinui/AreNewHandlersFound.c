/*
 * XREFs of AreNewHandlersFound @ 0x180513990
 * Callers:
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C374C (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C2124 (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18051396C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 */

char __fastcall AreNewHandlersFound(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v6; // si
  __int64 v7; // rdi
  bool v8; // bl
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  a5 = 0LL;
  v15 = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  if ( (int)SHAssocEnumHandlersForProtocolByApplicationInternal(
              a2,
              4096LL,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &a5) >= 0 )
  {
    do
    {
      v7 = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &v15) )
        break;
      pv = 0LL;
      v13 = 0LL;
      p_pv = &pv;
      v14 = 1;
      v8 = (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v13) >= 0;
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
      if ( v8 )
      {
        v6 = 1;
      }
      else
      {
        v10 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(&v15, &v10) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( !v6 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  return v6;
}
