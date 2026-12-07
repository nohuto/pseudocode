/*
 * XREFs of BapdpProcessHSTIResults
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdpQueryData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessHSTIResults(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  PVOID Pool2; // rbx
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+38h] [rbp-8h]
  int v6; // [rsp+3Ch] [rbp-4h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+10h] BYREF

  v4 = 0x4E53D1DDC0D9DF24LL;
  v5 = -657724523;
  v6 = -2040154073;
  LODWORD(NumberOfBytes) = 0;
  v1 = BapdpQueryData(a1, &v4, 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
  if ( v1 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ITSH');
    if ( !Pool2 )
    {
      return;
    }
  }
  else
  {
    Pool2 = 0LL;
    if ( v1 < 0 )
    {
      return;
    }
  }
  if ( (int)BapdpQueryData(v2, &v4, 0, Pool2, (unsigned int *)&NumberOfBytes, 0LL) < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    LODWORD(Length) = NumberOfBytes;
    qword_140FE56B8 = Pool2;
  }
}
