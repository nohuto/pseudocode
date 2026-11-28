/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801C75E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PiiSafeShellitemParsingName@@QEAA@XZ @ 0x1800624C4 (--1PiiSafeShellitemParsingName@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801C75B4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x1801C80AC (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180513AE8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  enum PackageOrigin v12; // r12d
  __int64 v13; // rsi
  void **v14; // rdi
  int v15; // eax
  int v16; // ecx
  enum PackageOrigin bIgnoreCase; // [rsp+20h] [rbp-30h]
  enum PackageOrigin v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v25; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 **))a4->QueryService)(
         a4,
         &IID_IAppActivationRemediationInfo,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v22);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v20 = 0;
    v23 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v22 + 24))(v22, &v25);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64 *, enum PackageOrigin *))(*v22 + 32))(v22, &v19);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v11 = (__int64)v22;
        v12 = v19;
        v13 = *v22;
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v23);
        v9 = (*(__int64 (__fastcall **)(__int64, void **))(v13 + 40))(v11, v14);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v22 + 48))(v22, &v21);
          v8 = v9;
          if ( v9 >= 0 )
          {
            if ( (v25 & 0x10003) != 0
              || (v25 & 0x80000) != 0
              || CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2 )
            {
              v8 = a2;
            }
            else
            {
              v15 = MaybeShowActivationErrorPopupIfCritical(a2, v12, a3, (enum ACTIVATIONERROR_DISMISS_METHOD *)&v20);
              v8 = v15;
              if ( v15 < 0 && ShouldLaunchStoreForError(v15) )
                v8 = LaunchStoreForError(v16, v23, a3, v21, bIgnoreCase);
            }
            goto LABEL_19;
          }
          v10 = 226LL;
        }
        else
        {
          v10 = 225LL;
        }
      }
      else
      {
        v10 = 223LL;
      }
    }
    else
    {
      v10 = 222LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    PiiSafeShellitemParsingName::~PiiSafeShellitemParsingName((void **)&v23);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xD4,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v22);
  return v8;
}
