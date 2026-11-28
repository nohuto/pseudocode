/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180085328
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800852BC (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180289710 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // eax
  UINT v3; // edi
  ULONGLONG TickCount64; // rsi
  int *v5; // rax
  int v6; // edi
  _DWORD *ItemPtr; // rax

  *((_DWORD *)this + 198) &= ~0x2000u;
  if ( (*((_BYTE *)this + 876) & 2) != 0 )
  {
    v5 = (int *)*((_QWORD *)this + 106);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    while ( --v6 >= 0 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 106), v6);
      if ( ItemPtr[6] && *(_QWORD *)ItemPtr )
      {
        CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 106), v6);
      }
    }
    CDefView::_ClearCachedSelection(this);
  }
  if ( *((_QWORD *)this + 121) )
  {
    v2 = *((_DWORD *)this + 198);
    if ( (v2 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 220) |= *((_DWORD *)this + 219);
    }
    else
    {
      *((_DWORD *)this + 198) = v2 | 0x10000;
      *((_DWORD *)this + 220) = *((_DWORD *)this + 219);
    }
    if ( (*((_BYTE *)this + 880) & 2) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 0);
    v3 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 124) <= v3 )
      SetTimer(*((HWND *)this + 78), 2uLL, v3, 0LL);
    else
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    *((_QWORD *)this + 124) = TickCount64;
  }
}
