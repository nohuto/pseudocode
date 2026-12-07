/*
 * XREFs of SmSetStoreInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 *     SmpGetProcessPartition
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessDeleteRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 */

__int64 __fastcall SmSetStoreInformation(__int64 a1, volatile void *a2, unsigned int a3, KPROCESSOR_MODE a4)
{
  struct _SM_PARTITION *ProcessPartition; // rax
  volatile void *Source[2]; // [rsp+28h] [rbp-20h] BYREF
  SIZE_T Length; // [rsp+38h] [rbp-10h]

  if ( a3 < 0x18 )
  {
    return 3221225990LL;
  }
  *(_OWORD *)Source = 0LL;
  Length = 0LL;
  if ( a4 )
  {
    RtlCopyFromUser(Source, a2, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Source, a2, 0x18uLL);
  }
  if ( LODWORD(Source[0]) != 1 )
  {
    return 3221225561LL;
  }
  if ( a3 != 24 )
  {
    return 3221225476LL;
  }
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
  {
    return 3221225506LL;
  }
  if ( SHIDWORD(Source[0]) <= 17 )
  {
    if ( HIDWORD(Source[0]) != 17 )
    {
      if ( HIDWORD(Source[0]) == 3 )
      {
        ProcessPartition = (struct _SM_PARTITION *)SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
        return SmProcessCreateRequest(ProcessPartition, Source[1], Length, a4);
      }
      if ( HIDWORD(Source[0]) == 4 )
      {
        return SmProcessDeleteRequest(Source[1], Length, a4);
      }
      if ( HIDWORD(Source[0]) != 9 && (unsigned int)(HIDWORD(Source[0]) - 10) >= 2 )
      {
        return 3221225475LL;
      }
    }
    return 3221225659LL;
  }
  if ( HIDWORD(Source[0]) == 18 )
  {
    return 3221225659LL;
  }
  if ( HIDWORD(Source[0]) == 19 )
  {
    return SmProcessConfigRequest(Source[1], Length, a4);
  }
  if ( HIDWORD(Source[0]) != 20 )
  {
    if ( HIDWORD(Source[0]) == 21 )
    {
      return SmProcessSystemStoreTrimRequest((char *)Source[1], (unsigned int)Length, a4);
    }
    return 3221225475LL;
  }
  return SmProcessStoreMemoryPriorityRequest(Source[1], Length, a4);
}
