/*
 * XREFs of ?IsImmersiveApplication@@YA_NPEAUHWND__@@@Z @ 0x180040D8C
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x180040C74 (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsImmersiveApplication(HWND a1)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (unsigned int)GetWindowBand(a1, &v3) && (v3 == 8 || v3 == 9 || (unsigned int)(v3 - 10) <= 1) )
    return 1;
  return v1;
}
