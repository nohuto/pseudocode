/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180085408
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18007FCE0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18008547C (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 796) = a2;
  TrackOperation((IUnknown *)a1, (__int64)L"ContentsChanged", 1u, 0);
  v3 = *(_DWORD *)(a1 + 792);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 792) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 792) = v3 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 624), 3uLL, 0x64u, 0LL);
}
