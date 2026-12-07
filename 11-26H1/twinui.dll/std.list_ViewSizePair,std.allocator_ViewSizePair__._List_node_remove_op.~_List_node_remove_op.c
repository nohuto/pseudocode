/*
 * XREFs of ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830____::_1_::dtor$0
 *     std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1 + 2);
      std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x20);
      v1 = v2;
    }
    while ( v2 );
  }
}
