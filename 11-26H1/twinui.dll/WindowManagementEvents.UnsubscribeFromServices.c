/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rdx
  HWND v4; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v3, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  v4 = (HWND)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  DestroyWindow(v4);
  return 0LL;
}
