/*
 * XREFs of KiIsProcessTerminationRequested
 * Callers:
 *     KiSchedulerApcTerminate
 * Callees:
 *     <none>
 */

char __fastcall KiIsProcessTerminationRequested(struct _KTHREAD *a1, _DWORD *a2)
{
  int v2; // eax
  unsigned int v3; // eax
  int v4; // ecx
  _DWORD v6[7]; // [rsp+0h] [rbp-1Ch]

  v2 = *(&a1->MiscFlags + 1);
  v6[1] = -1073741523;
  v6[2] = -1073739996;
  v6[3] = -1073739995;
  v3 = v2 & 0xC0000;
  if ( v3 )
  {
    v4 = v6[v3 >> 18];
    LOBYTE(v3) = 1;
    *a2 = v4;
  }
  return v3;
}
