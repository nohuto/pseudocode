/*
 * XREFs of ?_MaybeFocusSaveBar@CPickerController@@AEAAJXZ @ 0x18041CD9C
 * Callers:
 *     ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x180414390 (-EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z.c)
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::_MaybeFocusSaveBar(CPickerController *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 1135) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 64LL))(*((_QWORD *)this + 51));
  *((_BYTE *)this + 1136) = 1;
  return result;
}
