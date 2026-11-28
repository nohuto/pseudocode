/*
 * XREFs of ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x1803A1214
 * Callers:
 *     ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x1803A0D00 (-ScrollIntoView@AccessibleElementBase@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089D68 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::_GetParentScrollViewer(
        AccessibleElementBase *this,
        struct IScrollViewer **a2)
{
  volatile int *v4; // rdx
  int Element; // ebx
  __int64 *v6; // rax
  volatile int *v7; // rdx
  struct IScrollViewer *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  void *v11; // [rsp+48h] [rbp+28h] BYREF
  struct IScrollViewer *v12; // [rsp+50h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v13; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(
    (CMultitaskingViewElementBase **)&v11,
    (volatile int *)a2);
  Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v11);
  if ( Element >= 0 )
  {
    v12 = 0LL;
    while ( v11
         && (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>((__int64 *)&v11, (__int64 *)&v12) < 0 )
    {
      v6 = (__int64 *)(*(__int64 (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v11 + 24LL))(
                        v11,
                        &v13);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v11, v6);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13, v7);
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      Element = 0;
      *a2 = v8;
    }
    else
    {
      Element = -2147023728;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2BD,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)0x80070490LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v11, v4);
  return (unsigned int)Element;
}
