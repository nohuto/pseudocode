/*
 * XREFs of ?IsGroupRearrangeCurrentlyRearranging@CTileView@@UEAA_NXZ @ 0x1802CF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::IsGroupRearrangeCurrentlyRearranging(CTileView *this)
{
  char v1; // di
  __int64 v2; // rsi

  v1 = 0;
  if ( *((_QWORD *)this + 11) == *((_QWORD *)this + 12) )
  {
    v2 = *((_QWORD *)this + 11);
    if ( v2 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 11)) != 0;
  }
  return v1;
}
