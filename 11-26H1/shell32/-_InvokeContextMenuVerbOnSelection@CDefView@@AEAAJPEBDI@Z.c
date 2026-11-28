/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1800B4248
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180205190 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18033E570 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  if ( !*((_DWORD *)this + 368) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  result = 2147500037LL;
  if ( !*((_DWORD *)this + 369) )
  {
    LocalFree(this[186]);
    result = 0LL;
    this[186] = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), this[186] = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *((_DWORD *)this + 369) = 1;
      *((_DWORD *)this + 370) = a3;
    }
  }
  return result;
}
