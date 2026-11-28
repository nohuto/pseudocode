/*
 * XREFs of std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___ @ 0x18007CCDC
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18007CB70 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18007CC20 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18009E680 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1801718BC (--1_List_node_remove_op@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
        __int64 ***a1,
        struct IUnknown *a2)
{
  __int64 **v3; // r14
  __int64 *v4; // rdi
  __int64 *v5; // rsi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 ***v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-18h]

  v9 = a1;
  v10 = 0LL;
  v11 = &v10;
  v3 = *a1;
  v4 = **a1;
  if ( v4 != (__int64 *)*a1 )
  {
    do
    {
      v5 = (__int64 *)*v4;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v4[2], a2) )
      {
        v9[1] = (__int64 **)((char *)v9[1] - 1);
        v6 = (_QWORD *)*v4;
        *v4 = 0LL;
        v7 = (_QWORD *)v4[1];
        *v7 = v6;
        v6[1] = v7;
        *v11 = (__int64)v4;
        v11 = v4;
      }
      v4 = v5;
    }
    while ( v5 != (__int64 *)v3 );
  }
  return std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(&v9);
}
