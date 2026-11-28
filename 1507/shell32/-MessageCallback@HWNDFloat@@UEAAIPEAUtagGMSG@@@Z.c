/*
 * XREFs of ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x1801108A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801104F4 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

__int64 __fastcall HWNDFloat::MessageCallback(HWNDFloat *this, struct HGADGET__ **a2)
{
  __int64 v4; // rdx
  unsigned int v5; // eax

  if ( a2[1] != DirectUI::Element::GetDisplayNode(this) )
    return 0x40000LL;
  if ( *((_DWORD *)a2 + 1) != 32776 )
    return 0x40000LL;
  if ( !*((_QWORD *)this + 26) )
    return 0x40000LL;
  if ( !*((_QWORD *)this + 25) )
    return 0x40000LL;
  v5 = *((_DWORD *)a2 + 6);
  if ( !v5 || v5 > 2 && v5 != 4 && v5 != 3 )
    return 0x40000LL;
  HWNDFloat::SyncRect(this, v4, 0, 0);
  return 262146LL;
}
