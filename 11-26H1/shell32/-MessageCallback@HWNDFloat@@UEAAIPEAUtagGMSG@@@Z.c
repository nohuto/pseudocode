/*
 * XREFs of ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x180150FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x180151054 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

__int64 __fastcall HWNDFloat::MessageCallback(HWNDFloat *this, struct tagGMSG *a2)
{
  struct HGADGET__ *v2; // rbx
  unsigned int v5; // edx

  v2 = (struct HGADGET__ *)*((_QWORD *)a2 + 1);
  if ( v2 != DirectUI::Element::GetDisplayNode(this)
    || *((_DWORD *)a2 + 1) != 32776
    || !*((_QWORD *)this + 27)
    || !*((_QWORD *)this + 26)
    || *((_DWORD *)a2 + 6) != 1 && *((_DWORD *)a2 + 6) != 2 && (unsigned int)(*((_DWORD *)a2 + 6) - 3) > 1 )
  {
    return 0x40000LL;
  }
  HWNDFloat::SyncRect(this, v5, 0, 0);
  return 262146LL;
}
