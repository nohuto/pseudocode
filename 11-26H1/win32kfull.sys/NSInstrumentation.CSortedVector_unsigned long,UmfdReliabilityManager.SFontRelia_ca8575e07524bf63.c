/*
 * XREFs of ?ReAllocate@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@AEAA_N_K@Z
 * Callers:
 *     ?Insert@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKAEBUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::ReAllocate(
        __int64 a1,
        unsigned __int64 a2)
{
  PVOID Pool2; // rax
  PVOID v5; // rdi
  char result; // al
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  NumberOfBytes = 8LL;
  if ( (int)ULongLongMult(8uLL, a2, &NumberOfBytes) < 0 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, NumberOfBytes, 'cIsU');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memmove(Pool2, *(const void **)(a1 + 48), 8LL * *(_QWORD *)(a1 + 32));
  ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
  result = 1;
  *(_QWORD *)(a1 + 48) = v5;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
