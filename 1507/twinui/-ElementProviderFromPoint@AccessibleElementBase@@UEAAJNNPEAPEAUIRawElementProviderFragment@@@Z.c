/*
 * XREFs of ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x1803A06D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAccessibleAncestor@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800A728C (-GetAccessibleAncestor@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::ElementProviderFromPoint(
        AccessibleElementBase *this,
        double a2,
        double a3,
        struct IRawElementProviderFragment **a4)
{
  volatile int *v4; // rdx
  volatile int *v7; // rdx
  int Element; // ebx
  HWND v9; // rcx
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  volatile int *v15; // rdx
  CMultitaskingViewElementBase *v17; // [rsp+20h] [rbp-30h] BYREF
  CMultitaskingViewElementBase *v18; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v20; // [rsp+70h] [rbp+20h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v20, v4);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 16),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v20);
  if ( Element >= 0 )
  {
    v9 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 320LL))(v20);
    if ( !v9 )
    {
      Element = -2147418113;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_10;
    }
    Point.x = (int)a2;
    Point.y = (int)a3;
    ScreenToClient(v9, &Point);
    v10 = (__int64 *)(*(__int64 (__fastcall **)(void *, CMultitaskingViewElementBase **, tagPOINT *))(*(_QWORD *)v20 + 128LL))(
                       v20,
                       &v18,
                       &Point);
    ElementHelpers::GetAccessibleAncestor((__int64 *)&v17, *v10);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v18, v11);
    if ( v17 )
    {
      v14 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, struct IRawElementProviderFragment **))(*(_QWORD *)v17 + 368LL))(
              v17,
              &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
              a4);
      Element = v14;
      if ( v14 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v17, v15);
        goto LABEL_10;
      }
      v13 = (unsigned int)v14;
      v12 = 293LL;
    }
    else
    {
      Element = -2147023728;
      v12 = 291LL;
      v13 = 2147943568LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)v13);
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v20, v7);
  return (unsigned int)Element;
}
