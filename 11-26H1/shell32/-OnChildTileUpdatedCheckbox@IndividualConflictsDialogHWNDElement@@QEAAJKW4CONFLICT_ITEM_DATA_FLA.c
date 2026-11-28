/*
 * XREFs of ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804B9170
 * Callers:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804BFB54 (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804BCC08 (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 *     WPP_SF_DDD @ 0x1804C0DFC (WPP_SF_DDD_ea_1804C0DFC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, a3, a2, a4, a3);
  CollectedConflictTelemetry::UpdateIndividualResponse(*(_QWORD *)(a1 + 488), a2, v6, a4, a5);
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    v11,
    (__int64 *)(a1 + 8 * (*(int *)(a1 + 512) + 2LL * *(int *)(a1 + 512) + 67)));
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
         v11[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
  return v9;
}
