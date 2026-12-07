/*
 * XREFs of MiQueryHardwareCacheInformation
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 MiQueryHardwareCacheInformation()
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int CacheCount; // edx
  _CACHE_DESCRIPTOR *i; // rcx
  unsigned int SecondLevelCacheSize; // esi
  unsigned int SecondLevelCacheAssociativity; // ecx
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  unsigned int j; // ebx
  int v8; // [rsp+30h] [rbp-19h] BYREF
  __int128 v9; // [rsp+38h] [rbp-11h] BYREF
  __int64 v10; // [rsp+48h] [rbp-1h]
  __int128 v11; // [rsp+50h] [rbp+7h] BYREF
  __int128 v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+27h]

  v8 = 0;
  v13 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  CacheCount = CurrentPrcb->CacheCount;
  for ( i = CurrentPrcb->Cache; CacheCount; --CacheCount )
  {
    if ( i->Level == 1 && (i->Type & 0xFFFFFFFD) == 0 )
    {
      dword_140E2DAB4 = i->Size;
    }
    ++i;
  }
  if ( (unsigned int)dword_140E2DAB4 < 0x4000 )
  {
    dword_140E2DAB4 = 0x4000;
  }
  dword_140E2DAF4 = 256;
  SecondLevelCacheSize = KeGetPcr()->SecondLevelCacheSize;
  dword_140E2DAB0 = SecondLevelCacheSize;
  SecondLevelCacheAssociativity = KeGetPcr()->SecondLevelCacheAssociativity;
  if ( (_BYTE)SecondLevelCacheAssociativity )
  {
    SecondLevelCacheSize /= SecondLevelCacheAssociativity;
  }
  v5 = -1LL;
  result = guard_dispatch_icall_no_overrides(50LL, 24LL, &v9, &v8);
  if ( (int)result >= 0 )
  {
    result = (unsigned __int16)KeNumberNodes;
    for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
    {
      if ( (int)guard_dispatch_icall_no_overrides(j, 1LL, &v11) >= 0
        && *((_QWORD *)&v11 + 1)
        && DWORD2(v12) == 1
        && *((_QWORD *)&v11 + 1) < v5 )
      {
        v5 = *((_QWORD *)&v11 + 1);
      }
      result = (unsigned __int16)KeNumberNodes;
    }
  }
  dword_140E2DB4C = SecondLevelCacheSize;
  HIDWORD(qword_140E2DB44) = SecondLevelCacheSize >> 4;
  if ( v5 != -1LL )
  {
    result = v5 >> 21;
    dword_140E2DB40[0] = v5 >> 30;
    LODWORD(qword_140E2DB44) = v5 >> 21;
  }
  return result;
}
