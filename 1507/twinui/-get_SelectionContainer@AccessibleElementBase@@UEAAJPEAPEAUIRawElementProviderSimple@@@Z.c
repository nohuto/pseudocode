/*
 * XREFs of ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803A1820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_SelectionContainer(
        AccessibleElementBase *this,
        struct IRawElementProviderSimple **a2)
{
  volatile int *v4; // rdx
  int Element; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  volatile int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v12; // [rsp+30h] [rbp+8h] BYREF
  CMultitaskingViewElementBase *v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(
    (CMultitaskingViewElementBase **)&v12,
    (volatile int *)a2);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 40),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v12);
  if ( Element >= 0 )
  {
    (*(void (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v12 + 24LL))(v12, &v13);
    if ( v13 )
    {
      v8 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, struct IRawElementProviderSimple **))(*(_QWORD *)v13 + 368LL))(
             v13,
             &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
             a2);
      Element = v8;
      if ( v8 >= 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13, v9);
        goto LABEL_8;
      }
      v7 = (unsigned int)v8;
      v6 = 405LL;
    }
    else
    {
      Element = -2147220991;
      v6 = 403LL;
      v7 = 2147746305LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)v7);
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v12, v4);
  return (unsigned int)Element;
}
