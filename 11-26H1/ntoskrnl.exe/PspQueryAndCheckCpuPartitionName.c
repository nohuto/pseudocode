/*
 * XREFs of PspQueryAndCheckCpuPartitionName
 * Callers:
 *     NtCreateCpuPartition
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall PspQueryAndCheckCpuPartitionName(volatile signed __int64 *a1, char a2)
{
  int v4; // ebx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v6; // rdi
  unsigned int i; // edx
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v4 = ObQueryNameStringMode(a1, 0LL, 0, &NumberOfBytes, 0);
  if ( v4 == -1073741820 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'PpsP');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v4 = ObQueryNameStringMode(a1, (__int64)Pool2, NumberOfBytes, &NumberOfBytes, 0);
    if ( v4 >= 0 )
    {
      if ( a2 || v6->Length )
      {
        if ( !RtlPrefixUnicodeString(&PspCpuPartitionDirectoryPathString, v6, 1u) )
        {
LABEL_8:
          v4 = -1073741811;
          goto LABEL_14;
        }
        for ( i = 29; i < v6->Length >> 1; ++i )
        {
          if ( v6->Buffer[i] == 92 )
          {
            goto LABEL_8;
          }
        }
      }
      v4 = 0;
    }
LABEL_14:
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v4;
}
