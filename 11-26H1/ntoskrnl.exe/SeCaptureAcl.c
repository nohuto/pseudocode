/*
 * XREFs of SeCaptureAcl
 * Callers:
 *     NtCreateTokenEx
 *     NtSetInformationToken
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUShortFromUser
 *     SepCheckAcl
 */

__int64 __fastcall SeCaptureAcl(
        unsigned __int16 *Source,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        ACL **a7,
        _DWORD *a8)
{
  unsigned __int16 UShortFromUser; // ax
  SIZE_T v11; // rbx
  ACL *PoolWithTag; // rax

  if ( a2 )
  {
    UShortFromUser = RtlReadUShortFromUser(Source + 1);
  }
  else
  {
    UShortFromUser = Source[1];
  }
  v11 = UShortFromUser;
  if ( a2 )
  {
    ProbeForRead(Source, UShortFromUser, 4u);
  }
  if ( (unsigned int)v11 < 8 )
  {
    return 3221225591LL;
  }
  *a8 = (v11 + 3) & 0xFFFFFFFC;
  PoolWithTag = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(a5 | 0x400), v11, 'cAeS');
  *a7 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( a2 )
    {
      RtlCopyFromUser(PoolWithTag, Source, v11);
    }
    else
    {
      RtlCopyVolatileMemory(PoolWithTag, Source, v11);
    }
    if ( SepCheckAcl(*a7, v11) )
    {
      return 0LL;
    }
    ExFreePoolWithTag(*a7, 0);
    *a7 = 0LL;
    return 3221225591LL;
  }
  return 3221225626LL;
}
