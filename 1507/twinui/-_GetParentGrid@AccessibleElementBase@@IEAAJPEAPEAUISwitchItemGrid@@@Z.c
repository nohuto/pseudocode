/*
 * XREFs of ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1803A10CC
 * Callers:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x1803A0FD8 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803A13C0 (-get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::_GetParentGrid(AccessibleElementBase *this, struct ISwitchItemGrid **a2)
{
  volatile int *v4; // rdx
  int Element; // ebx
  bool v6; // bl
  volatile int *v7; // rdx
  _QWORD *v8; // rbx
  volatile int *v9; // rdx
  struct ISwitchItemGrid *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct ISwitchItemGrid *v13; // [rsp+48h] [rbp+28h] BYREF
  void *v14; // [rsp+50h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v15; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(
    (CMultitaskingViewElementBase **)&v14,
    (volatile int *)a2);
  Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v14);
  if ( Element >= 0 )
  {
    v6 = *(_QWORD *)(*(__int64 (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v14 + 24LL))(
                      v14,
                      &v15) == 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15, v7);
    if ( v6 )
    {
      Element = -2147220991;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2C9,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)0x80040201LL);
    }
    else
    {
      v13 = 0LL;
      v8 = (_QWORD *)(*(__int64 (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       &v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      Element = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8)(
                  *v8,
                  &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
                  (__int64 *)&v13);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15, v9);
      if ( Element >= 0 )
      {
        v10 = v13;
        v13 = 0LL;
        Element = 0;
        *a2 = v10;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2CD,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)Element);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v14, v4);
  return (unsigned int)Element;
}
