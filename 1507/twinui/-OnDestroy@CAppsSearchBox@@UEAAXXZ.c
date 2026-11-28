/*
 * XREFs of ?OnDestroy@CAppsSearchBox@@UEAAXXZ @ 0x18029D010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppsSearchBox::OnDestroy(CAppsSearchBox *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 37);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 37), 0LL, 0LL);
  DirectUI::Element::OnDestroy(this);
}
