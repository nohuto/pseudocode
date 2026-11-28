/*
 * XREFs of ?GetEdgeNonRearrangingTileFromGroup@CTileView@@UEAAJ_K_NPEAI@Z @ 0x1802CE100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindEdgeNonRearrangingTileInTower@CTileView@@AEAAJI_NPEAI@Z @ 0x1802D4C28 (-_FindEdgeNonRearrangingTileInTower@CTileView@@AEAAJI_NPEAI@Z.c)
 */

__int64 __fastcall CTileView::GetEdgeNonRearrangingTileFromGroup(
        CTileView *this,
        __int64 a2,
        char a3,
        unsigned int *a4)
{
  char v8; // al
  __int64 result; // rax
  unsigned int v10; // ecx
  char v11; // al
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF

  *a4 = -1;
  v8 = (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)this + 80LL))(this);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, unsigned int *))(**((_QWORD **)this + 27) + 56LL))(
             *((_QWORD *)this + 27),
             a2,
             v8 != a3,
             &v13);
  v12 = -1;
  if ( (int)result >= 0 )
  {
    result = CTileView::_FindEdgeNonRearrangingTileInTower((CTileView *)((char *)this - 32), v13, a3, &v12);
    if ( (int)result >= 0 )
    {
      v10 = v12;
      if ( v12 == -1 )
      {
        v11 = (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)this + 80LL))(this);
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool, unsigned int *))(**((_QWORD **)this + 26) + 136LL))(
                   *((_QWORD *)this + 26),
                   v13,
                   v11 != a3,
                   &v13);
        if ( (int)result < 0 )
          return result;
        result = CTileView::_FindEdgeNonRearrangingTileInTower((CTileView *)((char *)this - 32), v13, a3, &v12);
        v10 = v12;
      }
      if ( (int)result >= 0 )
        *a4 = v10;
    }
  }
  return result;
}
