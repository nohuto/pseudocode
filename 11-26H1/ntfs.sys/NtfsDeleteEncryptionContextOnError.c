/*
 * XREFs of NtfsDeleteEncryptionContextOnError
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 */

void __fastcall NtfsDeleteEncryptionContextOnError(__int64 a1, __int64 a2, unsigned int a3)
{
  PVOID *v3; // rbx

  v3 = (PVOID *)(a1 + 504);
  if ( *(_QWORD *)(a1 + 504) )
  {
    if ( qword_140099998 )
    {
      qword_140099998(a2, a3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 96LL) + 224LL), a1 + 504);
    }
    ClearFlagInterlocked((unsigned int *)(a1 + 200), 0x80000000);
    if ( *v3 )
    {
      ExFreePoolWithTag(*v3, 0);
      *v3 = 0LL;
    }
  }
}
