/*
 * XREFs of ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x18055948C
 * Callers:
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x180559410 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805596AC (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  unsigned int v6; // r14d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 i; // rbx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  v11 = 0LL;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v8(v7, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v11) >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a3 + 12); i = (unsigned int)(i + 1) )
    {
      if ( v6 )
        break;
      propvar1.vt = 0;
      if ( OrderItem_GetProperty(a3, a1, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24 * i), &propvar1) >= 0 )
      {
        propvar2.vt = 0;
        if ( OrderItem_GetProperty(a3, a2, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24 * i), &propvar2) >= 0 )
          v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v6;
}
