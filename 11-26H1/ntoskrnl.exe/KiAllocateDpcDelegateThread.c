/*
 * XREFs of KiAllocateDpcDelegateThread
 * Callers:
 *     KiAllocateAndStartBootProcessorSchedulerStructures
 *     KiAllocateProcessorSchedulerStructures
 * Callees:
 *     KiAllocatePrcbThread
 *     ObfDereferenceObjectWithTag
 *     PsAssignThreadId
 */

__int64 __fastcall KiAllocateDpcDelegateThread(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  PVOID v6; // rbx
  int v7; // edi
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  Object = 0LL;
  v5 = KiAllocatePrcbThread(
         &Object,
         (__int64)KiExecuteDpcDelegate,
         a3,
         a4,
         a2,
         (PCUNICODE_STRING)KiDpcDelegateThreadName,
         0);
  v6 = Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v7 = PsAssignThreadId((__int64)Object);
    if ( v7 >= 0 )
    {
      *a1 = v6;
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  return (unsigned int)v7;
}
