/*
 * XREFs of ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x1803A0D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x1803A1214 (-_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::ScrollIntoView(AccessibleElementBase *this)
{
  volatile int *v2; // rdx
  int ParentScrollViewer; // ebx
  volatile int *v4; // rdx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IScrollViewer *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ParentScrollViewer = AccessibleElementBase::_GetParentScrollViewer((AccessibleElementBase *)((char *)this - 56), &v7);
  if ( ParentScrollViewer >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v6, v2);
    ParentScrollViewer = AccessibleElementBase::_GetElement(
                           (AccessibleElementBase *)((char *)this - 56),
                           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                           &v6);
    if ( ParentScrollViewer >= 0 )
    {
      (*(void (__fastcall **)(struct IScrollViewer *, void *))(*(_QWORD *)v7 + 24LL))(v7, v6);
      ParentScrollViewer = 0;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v6, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ParentScrollViewer;
}
