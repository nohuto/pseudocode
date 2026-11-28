/*
 * XREFs of ?OnEvent@CCommandButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FireCommandExecute@CCommandButton@@IEAAXPEBGW4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@@Z @ 0x1802EF64C (-_FireCommandExecute@CCommandButton@@IEAAXPEBGW4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4ClickDevic.c)
 */

void __fastcall CCommandButton::OnEvent(CCommandButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // r9
  __int64 (__fastcall *v5)(_QWORD); // [rsp+38h] [rbp+10h] BYREF

  v5 = DirectUI::TouchButton::Click;
  if ( (unsigned __int8)operator==((char *)a2 + 8, &v5)
    || (v5 = (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::MultipleClick,
        (unsigned __int8)operator==((char *)a2 + 8, &v5)) )
  {
    if ( a2 )
      v4 = *((unsigned int *)a2 + 12);
    else
      v4 = 0LL;
    CCommandButton::_FireCommandExecute(this, *((_QWORD *)this + 46), *((unsigned int *)this + 98), v4);
    *((_BYTE *)a2 + 16) = 1;
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
