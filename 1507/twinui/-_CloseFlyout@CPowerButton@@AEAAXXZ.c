/*
 * XREFs of ?_CloseFlyout@CPowerButton@@AEAAXXZ @ 0x18029DCE4
 * Callers:
 *     ??1CPowerButton@@UEAA@XZ @ 0x18029D9FC (--1CPowerButton@@UEAA@XZ.c)
 *     ?OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029DB30 (-OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPowerButton::_CloseFlyout(CPowerButton *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 376);
  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 47));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
