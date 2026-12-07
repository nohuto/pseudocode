/*
 * XREFs of BapdProcessOslRamdiskInformation
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 BapdProcessOslRamdiskInformation()
{
  __int64 result; // rax
  _DWORD *v1; // rbx
  unsigned int v2; // edx
  unsigned int i; // ecx
  __int64 v4; // r8
  __int64 v5; // r9
  SIZE_T v6; // rdx
  unsigned int v7; // edi

  result = KeLoaderBlock_0;
  v1 = *(_DWORD **)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3936LL);
  if ( v1 && *v1 == 2 && v1[3] == 32 )
  {
    v2 = v1[1];
    for ( i = 0; i < v2; ++i )
    {
      v4 = 8LL * i;
      result = (unsigned int)v1[v4 + 11];
      if ( (_DWORD)result != -1 )
      {
        if ( (unsigned int)result >= v2 )
        {
          return result;
        }
        v5 = 8LL * (unsigned int)result;
        if ( v1[v5 + 11] != i )
        {
          return result;
        }
        result = *(_QWORD *)&v1[v4 + 8];
        if ( *(_QWORD *)&v1[v5 + 8] != result )
        {
          return result;
        }
        result = (unsigned int)v1[v4 + 4];
        if ( v1[v5 + 4] != (_DWORD)result )
        {
          return result;
        }
      }
    }
    v6 = (32 * v2) | 0x10;
    v7 = v6;
    result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'dPaB');
    ExpOslRamdiskInfo = result;
    if ( result )
    {
      return (__int64)memmove((void *)result, v1, v7);
    }
  }
  return result;
}
