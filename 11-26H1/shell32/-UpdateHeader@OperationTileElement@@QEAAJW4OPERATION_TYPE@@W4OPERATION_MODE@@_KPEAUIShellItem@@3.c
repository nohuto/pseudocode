/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800CAA90
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC01C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800CAF60 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1800CB970 (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801E9DFC (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileElement::UpdateHeader(
        DirectUI::Element **a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        struct IShellItem *a5,
        struct IShellItem *a6,
        char a7)
{
  DirectUI::Element *v9; // rsi
  bool v10; // al
  __int64 v11; // rbx
  _DWORD *v12; // rax
  _DWORD *v13; // rdx
  unsigned int v14; // ebx
  int updated; // edi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  DirectUI::Value *v20; // rcx
  DirectUI::Value *v21; // rcx
  _DWORD *v23; // rdx
  struct DirectUI::Value *v24; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::Value *v25; // [rsp+38h] [rbp-50h] BYREF

  v9 = a1[30];
  v10 = a5 || a6;
  v11 = a2;
  if ( a3 == 1 )
  {
    if ( v10 )
    {
      v23 = &unk_18067AD98;
      if ( (a7 & 2) == 0 )
        v23 = &unk_18067AD90;
    }
    else
    {
      v23 = &unk_18067AD94;
    }
    v14 = v23[3 * v11];
  }
  else
  {
    if ( a4 == 1 )
    {
      v12 = &unk_18064C378;
      v13 = &unk_18064C370;
    }
    else
    {
      v12 = &unk_18064C37C;
      v13 = &unk_18064C374;
    }
    if ( (a7 & 2) == 0 )
      v12 = v13;
    v14 = v12[4 * v11];
  }
  if ( v14 == *((_DWORD *)v9 + 60) )
  {
    if ( (a7 & 1) == 0 )
      return 0;
  }
  else
  {
    updated = OperationTileHeader::_InitializeHeaderStructure(v9, v14);
    if ( updated < 0 )
      return (unsigned int)updated;
    *((_DWORD *)v9 + 60) = v14;
  }
  updated = OperationTileHeader::_UpdateHeaderElementValues(v9, a4, a5, a6, (DirectUI::Element *)((char *)v9 + 248));
  if ( updated >= 0 )
  {
    v25 = 0LL;
    v24 = 0LL;
    v16 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v24);
    AccName = DirectUI::Element::GetAccName(a1[30], &v25);
    OperationTileElement::_SetTileAccName((OperationTileElement *)a1, AccName, ContentString);
    v20 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      DirectUI::Value::Release(v20);
    }
    v21 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      DirectUI::Value::Release(v21);
    }
  }
  return (unsigned int)updated;
}
