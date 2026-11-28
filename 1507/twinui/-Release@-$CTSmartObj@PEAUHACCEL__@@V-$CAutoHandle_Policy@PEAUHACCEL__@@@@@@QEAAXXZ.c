/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ @ 0x180418340
 * Callers:
 *     ??1?$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ @ 0x18041156C (--1-$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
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
