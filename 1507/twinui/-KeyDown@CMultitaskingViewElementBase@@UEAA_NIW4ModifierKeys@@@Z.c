/*
 * XREFs of ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800830B0
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800830B0 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800980A0 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800830B0 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800892E0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::KeyDown(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi

  v3 = *(_QWORD *)(a1 + 160);
  if ( !v3 )
    return 0;
  v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 240LL);
  if ( v4 == CMultitaskingViewElementBase::KeyDown )
    return CMultitaskingViewElementBase::KeyDown(*(_QWORD *)(a1 + 160));
  if ( v4 == CSwitchItemGrid::KeyDown )
    return CSwitchItemGrid::KeyDown(*(_QWORD *)(a1 + 160));
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v4)(*(_QWORD *)(a1 + 160), a2, a3);
}
