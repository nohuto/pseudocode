/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800A9154
 * Callers:
 *     WriteFileEx @ 0x18005B3C0 (WriteFileEx.c)
 *     ReadFileEx @ 0x18005B4B0 (ReadFileEx.c)
 *     ReadDirectoryChangesW @ 0x180065960 (ReadDirectoryChangesW.c)
 *     BasepIoCompletion @ 0x1800BCB90 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
