/*
 * XREFs of ?_FireTileContextEvent@CTileElement@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18034C830
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 */

void __fastcall CTileElement::_FireTileContextEvent(CTileElement *this, struct DirectUI::Event *a2)
{
  DirectUI::Element *Root; // rax
  void **v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  __int64 v9; // [rsp+58h] [rbp-30h]
  __int64 v10; // [rsp+60h] [rbp-28h]
  struct tagPOINT v11; // [rsp+70h] [rbp-18h]
  struct tagPOINT v12; // [rsp+98h] [rbp+10h] BYREF

  Root = DirectUI::Element::GetRoot(this);
  if ( Root )
  {
    DirectUI::Element::MapElementPoint(Root, this, (const struct tagPOINT *)((char *)a2 + 36), &v12);
    v9 = 0LL;
    v10 = 0LL;
    v5 = &TileSetFocusEvent::`vftable';
    v8 = *((_QWORD *)this + 47);
    v11 = v12;
    v7 = TileContextEvent::TileContext;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v6, 1, 0);
    TileEvent::~TileEvent((TileEvent *)&v5);
  }
}
