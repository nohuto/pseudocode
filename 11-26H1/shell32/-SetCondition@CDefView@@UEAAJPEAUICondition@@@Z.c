/*
 * XREFs of ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x180344310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetCondition(CDefView *this, struct ICondition *a2)
{
  int v4; // ebx
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 77) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    v4 = CFilterCondition::s_CreateInstance(
           (__int64)&pszStart,
           (__int64)&pszStart,
           (__int64)&PKEY_Null,
           0,
           (__int64)a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 77) + 88LL))(*((_QWORD *)this + 77), v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v4;
}
