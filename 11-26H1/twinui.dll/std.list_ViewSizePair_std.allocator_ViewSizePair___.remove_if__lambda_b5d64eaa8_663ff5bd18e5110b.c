/*
 * XREFs of std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
        __int64 ***a1,
        struct IUnknown *a2)
{
  __int64 **v3; // r14
  __int64 *v4; // rdi
  __int64 *v5; // rsi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 ***v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h]

  v8 = a1;
  v9 = 0LL;
  v10 = &v9;
  v3 = *a1;
  v4 = **a1;
  if ( v4 != (__int64 *)*a1 )
  {
    do
    {
      v5 = (__int64 *)*v4;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v4[2], a2) )
      {
        v8[1] = (__int64 **)((char *)v8[1] - 1);
        v6 = (_QWORD *)*v4;
        *v4 = 0LL;
        v7 = (_QWORD *)v4[1];
        *v7 = v6;
        v6[1] = v7;
        *v10 = (__int64)v4;
        v10 = v4;
      }
      v4 = v5;
    }
    while ( v5 != (__int64 *)v3 );
  }
  std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op((__int64)&v8);
}
