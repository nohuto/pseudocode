/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803394DC
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x18033965C (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x18032F7A0 (--0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18033C668 (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        COperationStatusTile *this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  COperationStatusTileProgressTimer *v7; // rax
  COperationStatusTileProgressTimer *v8; // rbx
  int v9; // edi

  v4 = StrToID(L"eltTimeRemaining", a2);
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  *((_QWORD *)this + 22) = 0LL;
  v6 = Descendent;
  v7 = (COperationStatusTileProgressTimer *)operator new(
                                              (DirectUI *)0x2A8,
                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v7, v6);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = COperationStatusTileProgressTimer::_Initialize(v8);
    if ( v9 < 0 )
      CZeroInitNew::operator delete(v8);
    else
      *((_QWORD *)this + 22) = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
