/*
 * XREFs of ?IsRearrangeActive@CTileView@@UEAA_NXZ @ 0x1802CF310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::IsRearrangeActive(CTileView *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 22);
  v2 = 0;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 22)) != 0;
  return v2;
}
