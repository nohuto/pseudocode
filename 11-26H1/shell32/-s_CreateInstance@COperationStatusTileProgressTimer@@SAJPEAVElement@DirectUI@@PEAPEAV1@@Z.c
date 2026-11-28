/*
 * XREFs of ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1801D1124
 * Callers:
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803F93E4 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D11B0 (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x1803F1BD8 (--0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::s_CreateInstance(
        struct DirectUI::Element *a1,
        struct COperationStatusTileProgressTimer **a2)
{
  COperationStatusTileProgressTimer *v4; // rax
  COperationStatusTileProgressTimer *v5; // rax
  COperationStatusTileProgressTimer *v6; // rdi
  int v7; // ebx

  *a2 = 0LL;
  v4 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v4, a1), (v6 = v5) != 0LL) )
  {
    v7 = COperationStatusTileProgressTimer::_Initialize(v5);
    if ( v7 < 0 )
      operator delete(v6, (const struct std::nothrow_t *)0x2A8);
    else
      *a2 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
