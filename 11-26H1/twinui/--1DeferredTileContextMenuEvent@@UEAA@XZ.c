/*
 * XREFs of ??1DeferredTileContextMenuEvent@@UEAA@XZ @ 0x18014F990
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18014FA30 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x18014F9BC (--1TileEvent@@UEAA@XZ.c)
 */

void __fastcall DeferredTileContextMenuEvent::~DeferredTileContextMenuEvent(DeferredTileContextMenuEvent *this)
{
  TileEvent::~TileEvent((DeferredTileContextMenuEvent *)((char *)this + 40));
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
