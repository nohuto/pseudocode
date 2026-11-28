/*
 * XREFs of ?_IsGroupRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D6020
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::_IsGroupRearrangeCurrentlyRearranging(CTileView *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 23);
  v2 = 0;
  if ( v1 == *((_QWORD *)this + 24) && v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 23)) != 0;
  return v2;
}
