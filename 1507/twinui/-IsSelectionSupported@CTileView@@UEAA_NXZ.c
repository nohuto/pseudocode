/*
 * XREFs of ?IsSelectionSupported@CTileView@@UEAA_NXZ @ 0x1802CF370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileView::IsSelectionSupported(CTileView *this)
{
  char v1; // al
  char v2; // cl

  if ( (*(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 250) + 38) + 556LL) & 2) == 0 )
    return 1;
  v1 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 352LL))((char *)this - 8);
  v2 = 0;
  if ( !v1 )
    return 1;
  return v2;
}
