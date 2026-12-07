/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rdx
  _QWORD *result; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 + 40 != v3 )
  {
    v7 = a3 + 64;
    do
    {
      *(_OWORD *)(v7 - 64) = *(_OWORD *)(v7 - 24);
      v8 = Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
             &v11,
             (_QWORD *)(v7 - 8));
      v9 = *v8;
      *v8 = *(_QWORD *)(v7 - 48);
      *(_QWORD *)(v7 - 48) = v9;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      *(_DWORD *)(v7 - 40) = *(_DWORD *)v7;
      *(_QWORD *)(v7 - 36) = *(_QWORD *)(v7 + 4);
      v7 += 40LL;
    }
    while ( v7 - 24 != v3 );
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) - 24LL));
  *(_QWORD *)(a1 + 8) -= 40LL;
  result = a2;
  *a2 = a3;
  return result;
}
