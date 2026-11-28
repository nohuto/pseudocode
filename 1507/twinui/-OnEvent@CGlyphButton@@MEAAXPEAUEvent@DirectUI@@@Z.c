/*
 * XREFs of ?OnEvent@CGlyphButton@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1802A03D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGlyphButton::OnEvent(CGlyphButton *this, struct DirectUI::Event *a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = (__int64 (*)(void))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)
    || (v4 = DirectUI::TouchButton::MultipleClick, operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)) )
  {
    *((_BYTE *)a2 + 16) = (*(__int64 (__fastcall **)(CGlyphButton *, struct DirectUI::Event *))(*(_QWORD *)this + 384LL))(
                            this,
                            a2);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
