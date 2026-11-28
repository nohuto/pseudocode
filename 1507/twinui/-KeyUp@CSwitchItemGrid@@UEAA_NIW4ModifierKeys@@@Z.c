/*
 * XREFs of ?KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180088A90
 * Callers:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x180083030 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CSwitchItemGrid::KeyUp(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v3; // r9
  __int64 v5; // rsi

  v3 = 0;
  if ( a2 == 9 || a2 - 37 <= 3 )
    return 1;
  v5 = *(_QWORD *)(a1 + 160);
  if ( v5 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 248LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3,
             0LL);
  return v3;
}
