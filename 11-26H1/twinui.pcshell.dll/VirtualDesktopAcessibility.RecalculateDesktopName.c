/*
 * XREFs of ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 * Callers:
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z
 *     ?VirtualDesktopNameChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopAcessibility::RecalculateDesktopName(VirtualDesktopAcessibility *this, char a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, struct IUnknown **); // rbx
  int v6; // eax
  int v7; // ebx
  struct IUnknown *v8; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  HSTRING *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  HWND DesktopWindow; // rax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v22; // [rsp+28h] [rbp-28h] BYREF
  wchar_t *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v27; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF
  struct IUnknown *v29; // [rsp+98h] [rbp+48h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 27) + 32LL))(*((_QWORD *)this + 27), &v22);
  v29 = 0LL;
  v4 = *((_QWORD *)this + 25);
  v5 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 368LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v6 = v5(v4, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_29;
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v8 = v29;
  QueryInterface = v29->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          v8,
          &GUID_c9be252c_e386_425e_b33c_ca422112f51f,
          &v27);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      (const char *)(unsigned int)v10);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    goto LABEL_29;
  }
  string = 0LL;
  v11 = v27;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 32LL);
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
  v14 = v12(v11, v13);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 84LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      (const char *)(unsigned int)v14);
LABEL_9:
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
    goto LABEL_5;
  }
  if ( string )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v23,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 88LL;
      goto LABEL_8;
    }
  }
  else
  {
    v21 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64 *))(**((_QWORD **)this + 24) + 104LL))(
           *((_QWORD *)this + 24),
           v29,
           &v21);
    if ( v7 < 0 )
    {
      goto LABEL_9;
    }
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            &v23,
            (HMODULE)&_ImageBase,
            0x34BDu,
            v21 + 1);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 95LL;
      goto LABEL_8;
    }
  }
  if ( !SHIsSameObject(v29, *((struct IUnknown **)this + 26)) )
  {
    goto LABEL_26;
  }
  LODWORD(v17) = v24;
  if ( v24 == -1 )
  {
    if ( v23 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v23[v17] );
    }
    else
    {
      LODWORD(v17) = 0;
    }
  }
  v18 = &pvData;
  if ( v23 )
  {
    v18 = v23;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (__int64)this + 224,
         v18,
         v17) != 2 )
  {
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
      (_QWORD *)this + 28,
      (__int64 *)&v23);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 26, &v29);
    if ( a2 )
    {
      DesktopWindow = GetDesktopWindow();
      NotifyWinEvent(0x800Cu, DesktopWindow, 0, 0);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v7 = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
  return (unsigned int)v7;
}
