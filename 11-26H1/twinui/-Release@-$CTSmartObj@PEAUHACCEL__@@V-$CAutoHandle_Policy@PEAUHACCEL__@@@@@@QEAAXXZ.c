/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ @ 0x1800EE0F4
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18005D9E4 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release(HACCEL *a1)
{
  HACCEL v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyAcceleratorTable(v1);
  return (int)v1;
}
