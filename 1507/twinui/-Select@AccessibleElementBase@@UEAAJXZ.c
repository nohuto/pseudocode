/*
 * XREFs of ?Select@AccessibleElementBase@@UEAAJXZ @ 0x1803A0DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::Select(AccessibleElementBase *this, volatile int *a2)
{
  volatile int *v3; // rdx
  int Element; // ebx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v8, a2);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 40),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v8);
  if ( Element >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 344LL))(v8);
    Element = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v8, v3);
  return (unsigned int)Element;
}
