/*
 * XREFs of ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180094120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadGestureComponent::UnsubscribeFromServices(
        TouchpadGestureComponent *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 11);
  if ( v3 )
    (*(void (__fastcall **)(__int64, struct IServiceProvider *))(*(_QWORD *)v3 + 24LL))(v3, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  return 0LL;
}
