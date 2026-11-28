/*
 * XREFs of ?_ProjectDestroy@DevicesUI@@AEAAXXZ @ 0x1805A465C
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DevicesUI::_ProjectDestroy(DevicesUI *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 94);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 88LL))(*((_QWORD *)this + 94), *((_QWORD *)this + 67));
}
