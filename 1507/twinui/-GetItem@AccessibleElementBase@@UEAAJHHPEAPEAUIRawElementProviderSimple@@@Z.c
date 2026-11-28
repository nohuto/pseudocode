/*
 * XREFs of ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803A0850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetItem(
        AccessibleElementBase *this,
        int a2,
        int a3,
        struct IRawElementProviderSimple **a4)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  volatile int *v8; // rdx
  int Element; // ebx
  void *v10; // r14
  volatile int *v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CMultitaskingViewElementBase *v15; // [rsp+40h] [rbp+8h] BYREF
  void *v16; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  v6 = a3;
  v7 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 64),
              &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
              &v16);
  if ( Element >= 0 )
  {
    v15 = 0LL;
    v10 = v16;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15, v8);
    Element = (*(__int64 (__fastcall **)(void *, __int64, __int64, CMultitaskingViewElementBase **))(*(_QWORD *)v10 + 72LL))(
                v10,
                v7,
                v6,
                &v15);
    if ( Element >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, struct IRawElementProviderSimple **))(*(_QWORD *)v15 + 368LL))(
              v15,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              a4);
      Element = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x23D,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15, v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)Element;
}
