/*
 * XREFs of ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppResizeView::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  if ( !*(_BYTE *)(a1 + 56)
    && a3 == 15
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 184LL))(*(_QWORD *)(a1 + 32), a2) )
  {
    AppResizeView::UpdateAppResizeData(a1 - 40, (struct tagPOINT *)(a1 + 100), 7);
  }
  return 0LL;
}
