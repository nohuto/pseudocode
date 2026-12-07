/*
 * XREFs of VfGetVerifierInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCopyToUser
 *     VfSuspectDriversGetVerifierInformation
 */

__int64 __fastcall VfGetVerifierInformation(volatile void *Destination, size_t Length, unsigned int *a3, int a4)
{
  unsigned int v7; // eax
  unsigned int v8; // esi
  PVOID Pool2; // rax
  volatile void *v10; // rbx
  unsigned int VerifierInformation; // edi
  unsigned int v12; // eax

  *a3 = 0;
  v7 = 10485760;
  if ( (unsigned int)Length <= 0xA00000 )
  {
    v7 = Length;
  }
  v8 = v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'pmTV');
  v10 = Pool2;
  if ( Pool2 )
  {
    VerifierInformation = VfSuspectDriversGetVerifierInformation((__int64)Pool2, v8, a3, (__int64)Destination, a4);
    v12 = *a3;
    if ( *a3 > v8 )
    {
      v12 = v8;
    }
    RtlCopyToUser(Destination, v10, v12);
    ExFreePoolWithTag((PVOID)v10, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return VerifierInformation;
}
