/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 * Callers:
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(CDefView *this, const char *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  if ( !*((_DWORD *)this + 368) )
  {
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((IStream **)this, a2, a3);
  }
  result = 2147500037LL;
  if ( !*((_DWORD *)this + 369) )
  {
    LocalFree(*((HLOCAL *)this + 186));
    result = 0LL;
    *((_QWORD *)this + 186) = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), *((_QWORD *)this + 186) = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *((_DWORD *)this + 369) = 1;
      *((_DWORD *)this + 370) = a3;
    }
  }
  return result;
}
