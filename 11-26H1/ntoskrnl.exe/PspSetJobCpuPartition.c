/*
 * XREFs of PspSetJobCpuPartition
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     ObfDereferenceObjectWithTag
 *     PspReferenceCpuPartitionByHandle
 */

__int64 __fastcall PspSetJobCpuPartition(__int64 a1, char a2, ULONG_PTR a3)
{
  int v4; // edi
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  Object = 0LL;
  v4 = PspReferenceCpuPartitionByHandle(a3, 4u, a2, 0x624A7350u, &Object);
  if ( v4 >= 0 )
  {
    ExAcquireFastResourceExclusive(a1 + 56, 0LL, 1);
    if ( !*(_QWORD *)(a1 + 1832) && *(_QWORD *)(a1 + 1288) == a1 + 1288 && !*(_DWORD *)(a1 + 216) )
    {
      *(_QWORD *)(a1 + 1832) = Object;
      *(_QWORD *)(a1 + 1840) = a1;
      ExReleaseFastResourceExclusive(a1 + 56);
      return 0;
    }
    ExReleaseFastResourceExclusive(a1 + 56);
    v4 = -1073741637;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'bJsP');
  }
  return (unsigned int)v4;
}
