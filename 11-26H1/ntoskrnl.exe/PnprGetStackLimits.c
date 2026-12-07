/*
 * XREFs of PnprGetStackLimits
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PnprRecopyMirrorPages
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

char __fastcall PnprGetStackLimits(char **a1, unsigned __int64 *a2)
{
  char *CurrentStackPointer; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  *a1 = KeGetCurrentStackPointer();
  CurrentStackPointer = KeGetCurrentStackPointer();
  return KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v5, &v6, a2);
}
