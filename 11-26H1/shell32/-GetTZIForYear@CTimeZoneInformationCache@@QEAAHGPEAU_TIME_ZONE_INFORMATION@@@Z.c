/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1802C3B10
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1802C3CE4 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1802C75E8 (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1802CD704 (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // r15
  unsigned int v7; // edi
  _DWORD *v8; // r14
  unsigned int *v9; // r12
  unsigned int *v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-F8h] BYREF

  v3 = this + 384;
  v7 = 0;
  AcquireSRWLockShared(this + 384);
  if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    memset_0(&ptzi, 0, sizeof(ptzi));
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    v8 = (_DWORD *)&this[385].Ptr + 1;
    v9 = (unsigned int *)&this[386].Ptr + 1;
    v10 = (unsigned int *)&this[386];
    if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      if ( v7 )
      {
LABEL_13:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    else
    {
      *v8 = 0;
      *v10 = 0;
      *v9 = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
    }
    LOWORD(this[6 * *v10].Ptr) = a2;
    v11 = 6LL * *v10;
    HIDWORD(this[v11].Ptr) = ptzi.Bias;
    *(SYSTEMTIME *)&this[v11 + 1].Ptr = ptzi.StandardDate;
    LODWORD(this[v11 + 3].Ptr) = ptzi.StandardBias;
    *(SYSTEMTIME *)((char *)&this[v11 + 3].Ptr + 4) = ptzi.DaylightDate;
    HIDWORD(this[v11 + 5].Ptr) = ptzi.DaylightBias;
    if ( *v8 < 0x40u )
      ++*v8;
    v12 = *v10;
    *v9 = *v10;
    *v10 = ++v12;
    if ( v12 >= 0x40 )
      *v10 = 0;
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_13;
  }
  return v7;
}
