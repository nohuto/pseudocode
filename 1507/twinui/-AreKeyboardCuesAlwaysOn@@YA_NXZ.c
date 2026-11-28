/*
 * XREFs of ?AreKeyboardCuesAlwaysOn@@YA_NXZ @ 0x180280B5C
 * Callers:
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     <none>
 */

char AreKeyboardCuesAlwaysOn(void)
{
  char v0; // bl
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  if ( pvParam )
    return 1;
  SystemParametersInfoW(0x44u, 0, &pvParam, 0);
  if ( pvParam )
    return 1;
  return v0;
}
