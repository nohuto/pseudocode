/*
 * XREFs of ?RtlpCopyKernelCetChunk@@YAJW4_RTL_CONTEXT_OPERATION_FLAGS@@PEAU_CONTEXT_EX@@111@Z
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCopyKernelCetChunk(
        enum _RTL_CONTEXT_OPERATION_FLAGS a1,
        struct _CONTEXT_EX *a2,
        struct _CONTEXT_EX *a3,
        struct _CONTEXT_EX *a4,
        struct _CONTEXT_EX *a5)
{
  __int64 Offset; // rax
  __int64 v7; // rcx

  if ( a3->KernelCet.Length < 0x18 || a5->KernelCet.Length < 0x18 )
  {
    return 2147483653LL;
  }
  if ( (a1 & 1) == 0 )
  {
    Offset = a5->KernelCet.Offset;
    v7 = a3->KernelCet.Offset;
    *(_OWORD *)((char *)&a2->All.Offset + v7) = *(_OWORD *)((char *)&a4->All.Offset + Offset);
    *(CONTEXT_CHUNK *)((char *)&a2->XState + v7) = *(CONTEXT_CHUNK *)((char *)&a4->XState + Offset);
  }
  return 0LL;
}
