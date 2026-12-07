/*
 * XREFs of ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@AEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvider@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetWindow(wil::ShellBindContextHelper *this, __int64 a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  volatile int *v5; // rcx
  volatile int *v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,HWND__ * &>(
         (__int64 *)&v7,
         &GUID_NULL,
         &v8);
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)this )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, volatile int *))(**(_QWORD **)this + 72LL))(
             *(_QWORD *)this,
             L"UI During Binding",
             v7);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IThumbnailProvider,IInitializeWithItem>::Release(
      (__int64)v5,
      v3);
  }
  return (unsigned int)v4;
}
