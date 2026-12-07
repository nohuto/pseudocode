/*
 * XREFs of LdrpGetAlternateResourceModuleHandleEx
 * Callers:
 *     LdrpAccessResourceData
 * Callees:
 *     LdrpGetMappingFromCacheEntry
 *     RtlAcquireSRWLockShared
 *     RtlImageNtHeaderEx
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpGetAlternateResourceModuleHandleEx(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  int i; // ecx
  __int64 v9; // rdx
  signed int j; // edi
  __int64 SizeOfImage; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  SizeOfImage = 0LL;
  RtlAcquireSRWLockShared(&MuiCacheSWRLock);
  *a4 = 0LL;
  v7 = AlternateResourceModuleCount;
  for ( i = AlternateResourceModuleCount - 1; i >= 0; --i )
  {
    v9 = (__int64)i << 6;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v9 + 8) == a1 )
    {
      if ( v13 )
      {
        for ( j = v7; j >= 0; --j )
        {
          if ( *((_QWORD *)AlternateResourceModules + 8 * (__int64)j + 1) == a1
            && LdrpGetMappingFromCacheEntry(j, a3, &v13, &SizeOfImage) )
          {
            v7 = j;
            goto LABEL_13;
          }
        }
        v7 = AlternateResourceModuleCount;
        break;
      }
      v13 = *(_QWORD *)((char *)AlternateResourceModules + v9 + 32);
      SizeOfImage = *(_QWORD *)((char *)AlternateResourceModules + v9 + 48);
      v7 = i;
    }
  }
LABEL_13:
  if ( v7 == AlternateResourceModuleCount )
  {
    v13 = 0LL;
  }
  else
  {
    if ( !SizeOfImage )
    {
      OutHeaders = 0LL;
      RtlImageNtHeaderEx(1u, (PVOID)(v13 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
      if ( OutHeaders )
      {
        if ( OutHeaders->OptionalHeader.Magic == 267 || OutHeaders->OptionalHeader.Magic == 523 )
        {
          SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
        }
        else
        {
          SizeOfImage = 0LL;
        }
      }
    }
    *a4 = SizeOfImage;
  }
  RtlReleaseSRWLockShared(&MuiCacheSWRLock);
  return v13;
}
