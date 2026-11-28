/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x1801E5BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC228 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rbx
  volatile int *v4; // rdx
  Microsoft::WRL::Details::WeakReferenceImpl *v6[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // [rsp+40h] [rbp+10h] BYREF
  struct IInspectable *v8; // [rsp+58h] [rbp+28h] BYREF

  v6[1] = (Microsoft::WRL::Details::WeakReferenceImpl *)-2LL;
  v8 = 0LL;
  v3 = this + 8;
  Microsoft::WRL::WeakRef::As<IInspectable>(this + 8, &v8);
  v7 = 0LL;
  v6[0] = *v3;
  *v3 = 0LL;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v7);
  if ( v8 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    ((void (__fastcall *)(struct IInspectable *, GUID *, Microsoft::WRL::Details::WeakReferenceImpl **))v8->lpVtbl->QueryInterface)(
      v8,
      &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0,
      &v7);
    if ( v7 )
      (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v7 + 24LL))(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v8, v4);
  return 0LL;
}
