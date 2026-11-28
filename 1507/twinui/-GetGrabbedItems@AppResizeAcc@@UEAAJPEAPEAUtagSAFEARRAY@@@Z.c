/*
 * XREFs of ?GetGrabbedItems@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804D20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1804D22B8 (-GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall AppResizeAcc::GetGrabbedItems(
        __int64 (__fastcall ***this)(char *, GUID *, AccessibilityHelpers **),
        struct tagSAFEARRAY **a2)
{
  int SafeArray; // eax
  struct tagSAFEARRAY **v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  volatile int *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  AccessibilityHelpers *v11; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&v11, (volatile int *)a2);
  SafeArray = (**(this - 1))((char *)this - 8, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &v11);
  v6 = SafeArray;
  if ( SafeArray < 0 )
  {
    v7 = 174LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
      (const char *)(unsigned int)SafeArray);
    goto LABEL_6;
  }
  SafeArray = AccessibilityHelpers::GetSafeArray(v11, (struct IRawElementProviderSimple *)a2, v5);
  v6 = SafeArray;
  if ( SafeArray < 0 )
  {
    v7 = 175LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&v11, v8);
  return v6;
}
