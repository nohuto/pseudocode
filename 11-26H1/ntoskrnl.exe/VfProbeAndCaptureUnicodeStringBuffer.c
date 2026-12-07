/*
 * XREFs of VfProbeAndCaptureUnicodeStringBuffer
 * Callers:
 *     NtSetSystemInformation
 *     VfProbeAndCaptureUnicodeString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall VfProbeAndCaptureUnicodeStringBuffer(unsigned __int16 *a1, int a2)
{
  SIZE_T v5; // rdx
  POOL_FLAGS v6; // rcx
  PVOID Pool2; // rdi
  volatile void *v8; // rdx
  size_t v9; // r8

  if ( (*a1 & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( *a1 )
  {
    v5 = *a1;
    v6 = POOL_FLAG_PAGED;
    if ( a2 != 1 )
    {
      v6 = POOL_FLAG_NON_PAGED;
    }
    Pool2 = ExAllocatePool2(v6, v5, 'CSfV');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    v8 = (volatile void *)*((_QWORD *)a1 + 1);
    v9 = *a1;
    if ( KeGetCurrentThread()->PreviousMode )
    {
      RtlCopyFromUser(Pool2, v8, v9);
    }
    else
    {
      memmove(Pool2, (const void *)v8, v9);
    }
    *((_QWORD *)a1 + 1) = Pool2;
  }
  else
  {
    *((_QWORD *)a1 + 1) = MmBadPointer;
  }
  a1[1] = *a1;
  return 0LL;
}
