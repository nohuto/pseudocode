/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180284DF8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x180277BD0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180278A70 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rax

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 346) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  if ( *((_DWORD *)this + 347) )
    return result;
  LocalFree(this[175]);
  this[175] = 0LL;
  result = 0LL;
  if ( !a2 )
    goto LABEL_6;
  v7 = StrDupA(a2);
  this[175] = v7;
  if ( v7 )
  {
    result = 0LL;
LABEL_6:
    *((_DWORD *)this + 347) = 1;
    *((_DWORD *)this + 348) = a3;
    return result;
  }
  return 2147942414LL;
}
