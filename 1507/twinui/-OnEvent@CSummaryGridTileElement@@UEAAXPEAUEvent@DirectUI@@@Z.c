/*
 * XREFs of ?OnEvent@CSummaryGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802DD810
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_Activate@CSummaryGridTileElement@@AEAAX_N@Z @ 0x1802DDD04 (-_Activate@CSummaryGridTileElement@@AEAAX_N@Z.c)
 */

void __fastcall CSummaryGridTileElement::OnEvent(CSummaryGridTileElement *this, struct DirectUI::Event *a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v4 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)
      || (v4 = (__int64 (*)(void))DirectUI::TouchButton::Click,
          operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)) )
    {
      CSummaryGridTileElement::_Activate(this, 0);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
