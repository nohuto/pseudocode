/*
 * XREFs of ?GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180585E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180586098 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemCommandBase::GetCustomProperty(
        CItemCommandBase *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  char *v3; // rsi
  int v7; // ebx
  __int64 (__fastcall *v8)(char *, HSTRING, __int64 *); // rbx
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  v3 = (char *)this - 64;
  *a3 = 0LL;
  v7 = CItemCommandBase::_EnsureObservableFactory((CItemCommandBase *)((char *)this - 64));
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(char *, HSTRING, __int64 *))(*((_QWORD *)this + 1) + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = v8((char *)this + 8, a2, &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64, unsigned __int64, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_QWORD **)this + 15) + 48LL))(
             *((_QWORD *)this + 15),
             a2,
             v10,
             ((unsigned __int64)this + 8) & -(__int64)(v3 != 0LL),
             0,
             a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v7;
}
