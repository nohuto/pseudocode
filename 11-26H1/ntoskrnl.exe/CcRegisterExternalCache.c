/*
 * XREFs of CcRegisterExternalCache
 * Callers:
 *     <none>
 * Callees:
 *     CcAddExternalCacheInternal
 *     CcCreatePrivateVolumeCacheMap
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 */

__int64 __fastcall CcRegisterExternalCache(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rbx
  int v6; // edi
  bool v7; // zf
  char *v8; // rdx
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( !CcInitializationComplete )
  {
    KeBugCheckEx(0x34u, 0x1E7DuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x40uLL, 'CEcC');
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    v7 = CcEnablePerVolumeLazyWriter == 0;
    *PoolWithTag = a1;
    if ( v7 )
    {
      CcAddExternalCacheInternal((__int64)PoolWithTag, (__int64)&CcExternalCacheList);
      v6 = 0;
    }
    else
    {
      v10 = 0LL;
      v6 = CcCreatePrivateVolumeCacheMap(*((_QWORD **)PspSystemPartition + 1), 0LL, &v10);
      if ( v6 >= 0 )
      {
        v8 = v10;
        if ( v10 )
        {
          v5[7] = v10;
          CcAddExternalCacheInternal((__int64)v5, (__int64)(v8 + 1248));
        }
      }
      if ( v6 < 0 )
      {
        ExFreePoolWithTag(v5, 'CEcC');
        return (unsigned int)v6;
      }
    }
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
