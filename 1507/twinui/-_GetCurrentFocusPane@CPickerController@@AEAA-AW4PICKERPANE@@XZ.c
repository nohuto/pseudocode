/*
 * XREFs of ?_GetCurrentFocusPane@CPickerController@@AEAA?AW4PICKERPANE@@XZ @ 0x18041B73C
 * Callers:
 *     ?_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041BFC4 (-_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::_GetCurrentFocusPane(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)IUnknown_HasFocusIO(*(_QWORD *)(a1 + 736)) )
  {
    if ( (unsigned int)IUnknown_HasFocusIO(*(_QWORD *)(a1 + 664)) )
    {
      if ( *(_QWORD *)(a1 + 752)
        && ((**(_DWORD **)(a1 + 376) & 0xFFFFFFFD) == 0 && !(unsigned int)IUnknown_HasFocusIO(*(_QWORD *)(a1 + 248))
         || **(_DWORD **)(a1 + 376) == 1 && !(unsigned int)IUnknown_HasFocusIO(*(_QWORD *)(a1 + 408))
         || **(_DWORD **)(a1 + 376) == 3 && !(unsigned int)IUnknown_HasFocusIO(*(_QWORD *)(a1 + 744))) )
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
