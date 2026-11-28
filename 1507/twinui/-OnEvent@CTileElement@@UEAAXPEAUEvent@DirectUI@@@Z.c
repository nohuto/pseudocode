/*
 * XREFs of ?OnEvent@CTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18034C0D0
 * Callers:
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileElement::OnEvent(CTileElement *this, struct DirectUI::Event *a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v4 = DirectUI::Button::Context;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4) )
      (*(void (__fastcall **)(CTileElement *, struct DirectUI::Event *))(*(_QWORD *)this + 392LL))(this, a2);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
