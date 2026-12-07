/*
 * XREFs of SeCaptureHandles
 * Callers:
 *     NtCreateLowBoxToken
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SeCaptureHandles(unsigned int a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // rdi
  __int64 i; // rbx
  __int64 *v9; // rcx
  __int64 ULong64FromUser; // rax

  *a3 = 0LL;
  if ( a1 > 0xA )
  {
    return 3221225711LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a1, 'cHeS');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v9 = (__int64 *)(a2 + 8 * i);
    if ( KeGetCurrentThread()->PreviousMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)v9);
    }
    else
    {
      ULong64FromUser = *v9;
    }
    Pool2[i] = ULong64FromUser;
  }
  *a3 = Pool2;
  return 0LL;
}
