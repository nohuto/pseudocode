/*
 * XREFs of ?OnDisplayNodeCallback@CScaledBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEventMsg@@@Z @ 0x18057ECF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScaledBehavior::OnDisplayNodeCallback(
        CScaledBehavior *this,
        struct DirectUI::Element *a2,
        POINT *a3)
{
  LONG v3; // ebx

  v3 = 0;
  if ( !*((_BYTE *)this + 48) || a3->y != 32775 || a3[3].x != 5 )
    return 0x40000LL;
  if ( *((_BYTE *)this + 49) )
  {
    a3[5].x = 0;
  }
  else
  {
    LOBYTE(v3) = PtInRect((const RECT *)this + 2, a3[4]);
    a3[5].x = v3;
  }
  return 262145LL;
}
