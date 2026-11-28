/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800CDE44
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800CC500 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1800CDF9C (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1802177D0 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x180292564 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803F64C0 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x1803FDECC (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x1803FDF5C (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::_GetProgressHWND(OperationTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  return (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
}
