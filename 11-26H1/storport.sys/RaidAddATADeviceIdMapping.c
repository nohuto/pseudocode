/*
 * XREFs of RaidAddATADeviceIdMapping
 * Callers:
 *     ATAShimGetMsftId
 *     RaidLoadATADeviceIdMappings
 * Callees:
 *     RaidAllocatePool
 *     RtlStringCbCopyA
 */

__int64 __fastcall RaidAddATADeviceIdMapping(NTSTRSAFE_PCSTR pszSrc, int a2, STRING *a3)
{
  unsigned int v3; // edi
  STRING *Pool; // rbx
  SIZE_T v8; // rdx
  size_t v9; // rsi
  char *v10; // rax
  char *Buffer; // rcx
  PCSZ v12; // r10
  char *v13; // rax

  v3 = 0;
  Pool = (STRING *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x30uLL, 0x48536152u, 0LL);
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  v8 = (unsigned int)(a2 + 1);
  v9 = v8;
  v10 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x48536152u, 0LL);
  if ( !v10 )
  {
    Buffer = Pool[1].Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 'HSaR');
    }
    ExFreePoolWithTag(Pool, 'HSaR');
    return (unsigned int)-1073741670;
  }
  RtlStringCbCopyA(v10, v9, pszSrc);
  Pool->Buffer = (char *)Pool;
  *(_QWORD *)&Pool->Length = Pool;
  RtlInitAnsiString(Pool + 1, v12);
  Pool[2] = *a3;
  v13 = (char *)qword_140178398;
  if ( (PVOID *)*qword_140178398 != &ATADeviceIdList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Pool->Length = &ATADeviceIdList;
  Pool->Buffer = v13;
  *(_QWORD *)v13 = Pool;
  qword_140178398 = &Pool->Length;
  return v3;
}
