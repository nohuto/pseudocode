/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800030F4
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180002D50 (--1CEnumHandlers@@AEAA@XZ.c)
 *     sub_1805E0C1D @ 0x1805E0C1D (sub_1805E0C1D.c)
 *     sub_1805E0D13 @ 0x1805E0D13 (sub_1805E0D13.c)
 *     sub_1805E0E8C @ 0x1805E0E8C (sub_1805E0E8C.c)
 *     sub_1805E0F5D @ 0x1805E0F5D (sub_1805E0F5D.c)
 *     sub_1805E1011 @ 0x1805E1011 (sub_1805E1011.c)
 *     sub_1805E151F @ 0x1805E151F (sub_1805E151F.c)
 *     unknown_libname_18 @ 0x1805E1603 (unknown_libname_18.c)
 *     sub_1805E19E2 @ 0x1805E19E2 (sub_1805E19E2.c)
 *     sub_1805E1E25 @ 0x1805E1E25 (sub_1805E1E25.c)
 *     unknown_libname_19 @ 0x1805E1F26 (unknown_libname_19.c)
 *     sub_1805E23A9 @ 0x1805E23A9 (sub_1805E23A9.c)
 *     sub_1805E2498 @ 0x1805E2498 (sub_1805E2498.c)
 *     sub_1805E2637 @ 0x1805E2637 (sub_1805E2637.c)
 *     sub_1805E2835 @ 0x1805E2835 (sub_1805E2835.c)
 *     sub_1805E284D @ 0x1805E284D (sub_1805E284D.c)
 *     sub_1805E2BB1 @ 0x1805E2BB1 (sub_1805E2BB1.c)
 *     sub_1805E2E28 @ 0x1805E2E28 (sub_1805E2E28.c)
 *     sub_1805E2EC4 @ 0x1805E2EC4 (sub_1805E2EC4.c)
 *     sub_1805E2F64 @ 0x1805E2F64 (sub_1805E2F64.c)
 *     sub_1805E3054 @ 0x1805E3054 (sub_1805E3054.c)
 *     sub_1805E30F4 @ 0x1805E30F4 (sub_1805E30F4.c)
 *     sub_1805E3198 @ 0x1805E3198 (sub_1805E3198.c)
 *     unknown_libname_20 @ 0x1805E32CC (unknown_libname_20.c)
 *     sub_1805E3364 @ 0x1805E3364 (sub_1805E3364.c)
 *     sub_1805E3466 @ 0x1805E3466 (sub_1805E3466.c)
 *     sub_1805E361F @ 0x1805E361F (sub_1805E361F.c)
 *     sub_1805E3846 @ 0x1805E3846 (sub_1805E3846.c)
 *     sub_1805E3BF4 @ 0x1805E3BF4 (sub_1805E3BF4.c)
 *     unknown_libname_21 @ 0x1805E3F0C (unknown_libname_21.c)
 *     sub_1805E3F18 @ 0x1805E3F18 (sub_1805E3F18.c)
 *     sub_1805E4217 @ 0x1805E4217 (sub_1805E4217.c)
 *     sub_1805E5359 @ 0x1805E5359 (sub_1805E5359.c)
 *     unknown_libname_22 @ 0x1805E5365 (unknown_libname_22.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
