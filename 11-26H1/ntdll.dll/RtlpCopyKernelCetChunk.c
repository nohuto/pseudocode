/*
 * XREFs of ?RtlpCopyKernelCetChunk@@YAJW4_RTL_CONTEXT_OPERATION_FLAGS@@PEAU_CONTEXT_EX@@111@Z
 * Callers:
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
  __int64 v6; // rcx
  CONTEXT_CHUNK v7; // xmm1_8
  __int64 result; // rax

  if ( a3->KernelCet.Length < 0x18 || a5->KernelCet.Length < 0x18 )
  {
    return 2147483653LL;
  }
  Offset = a5->KernelCet.Offset;
  v6 = a3->KernelCet.Offset;
  *(_OWORD *)((char *)&a2->All.Offset + v6) = *(_OWORD *)((char *)&a4->All.Offset + Offset);
  v7 = *(CONTEXT_CHUNK *)((char *)&a4->XState + Offset);
  result = 0LL;
  *(CONTEXT_CHUNK *)((char *)&a2->XState + v6) = v7;
  return result;
}
