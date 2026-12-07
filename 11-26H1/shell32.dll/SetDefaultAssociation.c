/*
 * XREFs of SetDefaultAssociation
 * Callers:
 *     SetDefaultAssociationForAssocHandler
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GenerateUserAssocChangeNotification
 *     UserAssocSet
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDefaultAssociation(unsigned __int16 *a1, WCHAR *a2, __int64 a3, char a4)
{
  int v7; // ebx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, unsigned __int16 *, WCHAR *, void **, void **); // rdi
  void **v13; // rbx
  void **v14; // rax
  int v15; // eax
  unsigned int v16; // eax
  char v17; // si
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  bool v21; // si
  int v23; // eax
  WCHAR *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v27; // [rsp+48h] [rbp-B8h] BYREF
  void *v28; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v29[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( IsBrowserExtension(a1) && (a4 & 0x40) != 0 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
    v29[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v29);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &CLSID_ApplicationAssociationRegistration,
           0LL,
           3u,
           &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
           &ppv);
    if ( v7 < 0 )
    {
LABEL_30:
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v29);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v29,
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(v29);
LABEL_31:
      if ( v7 >= 0 && HasProtectedUserChoice() )
      {
        GenerateUserAssocChangeNotification(a1);
      }
      return (unsigned int)v7;
    }
    v25 = 0LL;
    v8 = ppv;
    v9 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
    v10 = v9(v8, &GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &v25);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        701LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(v29);
      return (unsigned int)v7;
    }
    v27 = 0LL;
    v24 = 0LL;
    v11 = v25;
    v12 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, WCHAR *, void **, void **))(*(_QWORD *)v25 + 128LL);
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
    v15 = v12(v11, a1, a2, v14, v13);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        705LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
      goto LABEL_8;
    }
    v28 = 0LL;
    if ( v27 && v24 )
    {
      v16 = UserAssocSet(2, (WCHAR *)L"http", v27, 0);
      v17 = 1;
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024891 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          726LL,
          (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
          (const char *)v16);
      }
      v7 = UserAssocSet(2, (WCHAR *)L"https", v24, 0);
      if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024891 )
      {
        v17 = 0;
      }
      v19 = retaddr;
      if ( !v17 )
      {
        goto LABEL_29;
      }
      v20 = 729LL;
    }
    else
    {
      v7 = UserAssocSet(2, a1, a2, 0);
      v21 = (int)(v7 + 0x80000000) >= 0 && v7 != -2147024891;
      v19 = retaddr;
      if ( !v21 )
      {
        goto LABEL_29;
      }
      v20 = 741LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v19,
      v20,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v7);
LABEL_29:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v28);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
    goto LABEL_30;
  }
  v23 = UserAssocSet(2, a1, a2, 0);
  v7 = v23;
  if ( v23 >= 0 )
  {
    goto LABEL_31;
  }
  if ( v23 != -2147024891 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      751LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v23);
  }
  return (unsigned int)v7;
}
