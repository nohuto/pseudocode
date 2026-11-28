/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800BE0B4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003E324 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800BE270 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1800BE430 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  ULONGLONG v4; // rsi
  ULONGLONG TickCount64; // rdi

  *((_DWORD *)this + 222) &= ~0x2000u;
  if ( (*((_BYTE *)this + 972) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    CDefView::_ClearCachedSelection(this);
  }
  if ( *((_QWORD *)this + 133) )
  {
    v2 = *((_DWORD *)this + 222);
    v3 = *((_DWORD *)this + 243);
    if ( (v2 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 244) |= v3;
      v3 = *((_DWORD *)this + 244);
    }
    else
    {
      *((_DWORD *)this + 244) = v3;
      *((_DWORD *)this + 222) = v2 | 0x10000;
    }
    if ( (v3 & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 0LL);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 136) <= v4 )
      SetTimer(*((HWND *)this + 90), 2uLL, v4, 0LL);
    else
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    *((_QWORD *)this + 136) = TickCount64;
  }
}
