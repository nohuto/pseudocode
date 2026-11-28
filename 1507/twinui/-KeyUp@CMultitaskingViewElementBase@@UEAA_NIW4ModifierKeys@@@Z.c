/*
 * XREFs of ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x180083030
 * Callers:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x180083030 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180098190 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x180083030 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180088A90 (-KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::KeyUp(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi

  v3 = *(_QWORD *)(a1 + 160);
  if ( !v3 )
    return 0;
  v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 248LL);
  if ( v4 == CSwitchItemGrid::KeyUp )
    return CSwitchItemGrid::KeyUp(*(_QWORD *)(a1 + 160));
  if ( v4 == CMultitaskingViewElementBase::KeyUp )
    return CMultitaskingViewElementBase::KeyUp(*(_QWORD *)(a1 + 160));
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v4)(*(_QWORD *)(a1 + 160), a2, a3);
}
