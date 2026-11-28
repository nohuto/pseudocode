/*
 * XREFs of ?OnEvent@UIPicker@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshDUITree@UIPicker@@AEAAXXZ @ 0x18043A7A4 (-_RefreshDUITree@UIPicker@@AEAAXXZ.c)
 */

void __fastcall UIPicker::OnEvent(UIPicker *this, struct DirectUI::Event *a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4
    && (v4 = DirectUI::HWNDElement::ImmersiveColorSchemeChange,
        operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4))
    || !*((_DWORD *)a2 + 5)
    && (v4 = (__int64 (*)(void))DirectUI::TouchHWNDElement::ScaleChanged,
        operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)) )
  {
    UIPicker::_RefreshDUITree(this);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
}
