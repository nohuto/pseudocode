/*
 * XREFs of ?put_Phase@CObservableItem@@UEAAJW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x1803805D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::put_Phase(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 200) = a2;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 120))(
           *(_QWORD *)(a1 + 120),
           &GUID_a62e9400_989f_45bd_99b5_81aa07e40f24,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return 0LL;
}
