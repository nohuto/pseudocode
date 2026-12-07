/*
 * XREFs of PspCaptureSystemServiceInMemoryArgs
 * Callers:
 *     PspSyscallProviderServiceDispatch
 *     PspSyscallProviderServiceDispatchGeneric
 * Callees:
 *     memmove
 *     ProbeForRead
 */

__int64 __fastcall PspCaptureSystemServiceInMemoryArgs(void *Src, void *a2, unsigned __int8 a3)
{
  SIZE_T v5; // rbx

  v5 = 8LL * a3;
  ProbeForRead(Src, v5, 8u);
  memmove(a2, Src, v5);
  return 0LL;
}
