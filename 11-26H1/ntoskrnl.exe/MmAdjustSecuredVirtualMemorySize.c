/*
 * XREFs of MmAdjustSecuredVirtualMemorySize
 * Callers:
 *     VmpUnsecureMemoryForPin
 * Callees:
 *     MiObtainReferencedSecureVad
 *     MiUnlockAndDereferenceVad
 *     MiWriteSecureFlags
 *     PfpPartitionToParent
 */

__int64 __fastcall MmAdjustSecuredVirtualMemorySize(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _LIST_ENTRY *v8; // r9
  __int64 v10; // rax
  ULONG_PTR v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // r10
  unsigned int v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0;
  v3 = qword_140E2DA00 ^ a1;
  v8 = MiObtainReferencedSecureVad((unsigned __int64 *)(qword_140E2DA00 ^ a1), &v14);
  if ( !v8 )
  {
    return v14;
  }
  v10 = PfpPartitionToParent(v3 + 24, v6, v7, v8);
  if ( a2 < (v10 & 0xFFFFFFFFFFFFF000uLL)
    || a2 + ((a3 + (a2 & 0xFFF) + 4095) & 0xFFFFFFFFFFFFF000uLL) - 1 > *(_QWORD *)(v3 + 32) )
  {
    v12 = -1073741637;
  }
  else
  {
    MiWriteSecureFlags((_QWORD *)(v3 + 24), a2 | v10 & 0xFFF);
    *(_QWORD *)(v3 + 32) = v13;
    v12 = 0;
  }
  MiUnlockAndDereferenceVad(v11);
  return v12;
}
