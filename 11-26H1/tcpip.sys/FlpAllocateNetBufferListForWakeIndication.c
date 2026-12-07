/*
 * XREFs of FlpAllocateNetBufferListForWakeIndication
 * Callers:
 *     FlpPreProcessWakePacketIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAllocateNetBufferListForWakeIndication(void *a1, ULONG a2)
{
  _MDL *Mdl; // rax
  _MDL *v4; // rbx
  __int64 result; // rax
  PIRP Irp; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+28h] [rbp-10h]

  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v4 = Mdl;
  if ( !Mdl )
  {
    return 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  LOBYTE(v7) = 0;
  LODWORD(Irp) = a2;
  result = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, (__int64)v4, 0LL, (__int64)Irp, v7);
  if ( !result )
  {
    IoFreeMdl(v4);
    return 0LL;
  }
  return result;
}
