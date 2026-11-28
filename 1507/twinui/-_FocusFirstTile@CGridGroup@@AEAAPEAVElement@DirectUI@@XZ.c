/*
 * XREFs of ?_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802E93FC
 * Callers:
 *     ?GetAdjacent@CGridGroup@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E6710 (-GetAdjacent@CGridGroup@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E74D0 (-OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z @ 0x1802E830C (-TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct DirectUI::Element *__fastcall CGridGroup::_FocusFirstTile(CGridGroup *this)
{
  __int64 v2; // rsi
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h]
  int v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 41) + 56LL))(
         *((_QWORD *)this + 41),
         *((_QWORD *)this + 30),
         0LL,
         &v8) >= 0 )
  {
    v5 = GridTileFocusEvent::GridTileFocusEventType;
    v6 = v8;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v4, 1, 0);
    return (struct DirectUI::Element *)v7;
  }
  return (struct DirectUI::Element *)v2;
}
