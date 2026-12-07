/*
 * XREFs of CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___
 * Callers:
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectReadNextMessageToProducer
 * Callees:
 *     RtlCopyToUser
 */

__int64 __fastcall CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *v3; // r14
  unsigned int i; // ebp
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx

  v3 = *(char **)(a1 + 24);
  for ( i = 0; i < *(_DWORD *)(a1 + 12); v3 += v9 )
  {
    v7 = 32LL * i;
    RtlCopyToUser((volatile void *)a3, (volatile void *)(v7 + *(_QWORD *)(a1 + 16)), 0x10uLL);
    RtlCopyToUser((volatile void *)(a3 + 16), (volatile void *)(*(_QWORD *)(a1 + 16) + (v7 | 0x10)), 4uLL);
    RtlCopyToUser((volatile void *)(a3 + 20), v3, *(unsigned int *)(*(_QWORD *)(a1 + 16) + v7 + 16));
    result = *(_QWORD *)(a1 + 16);
    ++i;
    v9 = *(unsigned int *)(result + v7 + 16);
    a3 += v9 + 20;
  }
  return result;
}
