/*
 * XREFs of PipEnumeratePersistedMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 */

__int64 __fastcall PipEnumeratePersistedMemoryCallback(__int64 a1, __int64 a2, __int64 *a3)
{
  char *v3; // r15
  int Metadata; // ebx
  ULONG_PTR v7; // r12
  const void **v8; // r13
  _DWORD *Pool2; // rax
  _WORD *v10; // rdi
  __int16 v11; // ax
  char v12; // cl
  __int16 *v13; // r14
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  char v18; // [rsp+B0h] [rbp+50h] BYREF
  __int16 v19; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  v19 = 0;
  NumberOfBytes = 0LL;
  if ( a3[3] )
  {
    v7 = a3[1];
    v8 = (const void **)a3[2];
    v17 = *a3;
    v16 = a3[4];
    KsrQueryMetadata(a1, a2, 0LL, 0LL, (__int64)&NumberOfBytes);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'apnP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *Pool2 = 0;
    Metadata = KsrQueryMetadata(a1, a2, (__int64)Pool2, (unsigned int)NumberOfBytes, (__int64)&NumberOfBytes);
    if ( Metadata < 0 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)NumberOfBytes >= 2 )
    {
      v11 = *v10;
      v18 = 0;
      if ( v11 == 2 )
      {
        Metadata = PipMatchPersistentMemory(v7, v8, 0LL, (SIZE_T)v10, 1, &v18);
        if ( Metadata >= 0 )
        {
          v12 = v18;
          if ( v18 )
          {
            v13 = &v19;
            v19 = v10[8];
            v3 = (char *)&NumberOfBytes + 4;
            HIDWORD(NumberOfBytes) = *((_DWORD *)v10 + 5);
            goto LABEL_14;
          }
        }
        goto LABEL_17;
      }
      if ( v11 == 1 )
      {
        v13 = 0LL;
        Metadata = PipMatchPersistentMemoryV1(v7, (__int64)v10, 1, &v18);
        if ( Metadata >= 0 )
        {
          v12 = v18;
LABEL_14:
          if ( v12 )
          {
            Metadata = guard_dispatch_icall_no_overrides(v17, v7, v8, v13, v3, v16);
          }
        }
LABEL_17:
        ExFreePoolWithTag(v10, 'apnP');
        return (unsigned int)Metadata;
      }
    }
    Metadata = -1073741637;
    goto LABEL_17;
  }
  return (unsigned int)-1073741811;
}
