/*
 * XREFs of ?GetTileLayoutData@CTileData@@UEAAJPEAVCTileLayoutData@@@Z @ 0x1801537A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileData::GetTileLayoutData(CTileData *this, struct CTileLayoutData *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *((_OWORD *)this + 1);
  *((_OWORD *)a2 + 1) = *((_OWORD *)this + 2);
  *((_OWORD *)a2 + 2) = *((_OWORD *)this + 3);
  *((_QWORD *)a2 + 6) = *((_QWORD *)this + 8);
  return result;
}
