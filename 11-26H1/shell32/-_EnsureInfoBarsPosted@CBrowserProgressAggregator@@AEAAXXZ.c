/*
 * XREFs of ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801705E0
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1801A705C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18046CDAC (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_EnsureInfoBarsPosted(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( !v1 || !*v1 )
    SafePostMessage(*((HWND *)this + 9), 0x8001u, 0LL, 0LL);
}
