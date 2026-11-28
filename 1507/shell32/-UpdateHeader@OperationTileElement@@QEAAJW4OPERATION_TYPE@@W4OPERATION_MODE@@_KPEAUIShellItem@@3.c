/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x180337188
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1803433B0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x18034257C (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x18044C7F0 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 */

__int64 __fastcall OperationTileElement::UpdateHeader(DirectUI::Element **a1)
{
  __int64 v2; // rdx
  int updated; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  char v9; // [rsp+40h] [rbp-38h]
  struct DirectUI::Value *v10; // [rsp+48h] [rbp-30h] BYREF
  struct DirectUI::Value *v11; // [rsp+50h] [rbp-28h] BYREF

  updated = OperationTileHeader::UpdateHeader(a1[25]);
  if ( updated >= 0 && v9 )
  {
    v11 = 0LL;
    v10 = 0LL;
    v4 = StrToID(L"eltSummary", v2);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v10);
    AccName = DirectUI::Element::GetAccName(a1[25], &v11);
    OperationTileElement::_SetTileAccName((OperationTileElement *)a1, AccName, ContentString);
    CValuePtr::Release(&v10);
    CValuePtr::Release(&v11);
  }
  return (unsigned int)updated;
}
