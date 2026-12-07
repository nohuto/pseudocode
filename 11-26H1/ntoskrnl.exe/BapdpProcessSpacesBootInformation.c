/*
 * XREFs of BapdpProcessSpacesBootInformation
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdpQueryData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessSpacesBootInformation(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+38h] [rbp-8h]
  int v6; // [rsp+3Ch] [rbp-4h]
  unsigned int v7; // [rsp+50h] [rbp+10h] BYREF

  v4 = 0x4539DC34E7ADDCB4LL;
  v5 = -1108642150;
  v6 = 2121252359;
  v7 = 0;
  if ( (unsigned int)BapdpQueryData(a1, &v4, 0, 0LL, &v7, 0LL) == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7 + 8LL, 'dPaB');
    v3 = Pool2;
    if ( Pool2 )
    {
      if ( (int)BapdpQueryData(v2, &v4, 0, Pool2 + 1, &v7, 0LL) < 0 )
      {
        ExFreePoolWithTag(v3, 0);
      }
      else
      {
        *v3 = v7;
        ExpSpacesBootInformation = (__int64)v3;
      }
    }
  }
}
