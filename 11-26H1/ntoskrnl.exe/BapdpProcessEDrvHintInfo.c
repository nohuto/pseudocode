/*
 * XREFs of BapdpProcessEDrvHintInfo
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdpQueryData
 *     BapdpRegisterEDrvHintInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessEDrvHintInfo(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  _DWORD *Pool2; // rbx
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+38h] [rbp-8h]
  int v6; // [rsp+3Ch] [rbp-4h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+10h] BYREF

  v4 = 0x411AA6E9E61E38DELL;
  v5 = 176510397;
  v6 = 1684214913;
  LODWORD(NumberOfBytes) = 0;
  v1 = BapdpQueryData(a1, &v4, 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
  if ( v1 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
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
  if ( (int)BapdpQueryData(v2, &v4, 0, Pool2, (unsigned int *)&NumberOfBytes, 0LL) >= 0
    && (unsigned int)NumberOfBytes >= 8 )
  {
    BapdpRegisterEDrvHintInfo(Pool2);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
