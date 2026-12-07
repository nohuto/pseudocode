/*
 * XREFs of AlpcpGetPortNameInformation
 * Callers:
 *     AlpcpLogWaitForNewMessage
 *     AlpcpPortQueryServerInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 */

__int64 __fastcall AlpcpGetPortNameInformation(volatile signed __int64 *a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int v7; // ebx
  PVOID Pool2; // rax
  void *v9; // rdi
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF

  v3 = *a3;
  LODWORD(NumberOfBytes) = 0;
  v7 = ObQueryNameStringMode(a1, 0LL, 0, &NumberOfBytes, 0);
  if ( v7 == -1073741820 )
  {
    if ( (unsigned int)NumberOfBytes <= v3 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'CPLA');
      v9 = Pool2;
      if ( Pool2 )
      {
        v7 = ObQueryNameStringMode(a1, (__int64)Pool2, NumberOfBytes, &NumberOfBytes, 0);
        if ( v7 < 0 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        else
        {
          *a2 = v9;
        }
      }
      else
      {
        v7 = -1073741801;
      }
    }
    *a3 = NumberOfBytes;
  }
  return (unsigned int)v7;
}
