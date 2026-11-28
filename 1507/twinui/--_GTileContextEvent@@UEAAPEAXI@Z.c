/*
 * XREFs of ??_GTileContextEvent@@UEAAPEAXI@Z @ 0x180356E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 */

TileContextEvent *__fastcall TileContextEvent::`scalar deleting destructor'(TileContextEvent *this, char a2)
{
  TileEvent::~TileEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
