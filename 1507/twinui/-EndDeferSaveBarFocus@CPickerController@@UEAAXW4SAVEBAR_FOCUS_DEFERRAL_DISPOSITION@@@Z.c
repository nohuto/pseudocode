/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x180414390
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeFocusSaveBar@CPickerController@@AEAAJXZ @ 0x18041CD9C (-_MaybeFocusSaveBar@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::EndDeferSaveBarFocus(__int64 a1, int a2)
{
  bool v3; // zf
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 975) )
  {
    v3 = *(_BYTE *)(a1 + 976) == 0;
    *(_BYTE *)(a1 + 975) = 0;
    if ( !v3 && !a2 )
      result = CPickerController::_MaybeFocusSaveBar((CPickerController *)(a1 - 160));
    *(_BYTE *)(a1 + 976) = 0;
  }
  return result;
}
