/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180379964
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180379B4C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x180379BFC (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180379E20 (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // edi
  RTL_SRWLOCK *v8; // rsi
  unsigned int *v9; // rdx
  RTL_SRWLOCK *v10; // r8
  __int64 v11; // rcx
  unsigned int Ptr_high; // eax
  unsigned int v13; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-E8h] BYREF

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
    if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v8 = this + 386;
      v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      v9 = (unsigned int *)&this[386];
      v10 = this + 386;
      if ( v7 )
      {
LABEL_13:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    else
    {
      v8 = this + 386;
      HIDWORD(this[385].Ptr) = 0;
      LODWORD(this[386].Ptr) = 0;
      HIDWORD(this[386].Ptr) = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
      v9 = (unsigned int *)&this[386];
      v10 = this + 386;
    }
    LOWORD(this[6 * LODWORD(v10->Ptr)].Ptr) = a2;
    v11 = 6LL * LODWORD(v10->Ptr);
    HIDWORD(this[v11].Ptr) = ptzi.Bias;
    *(SYSTEMTIME *)&this[v11 + 1].Ptr = ptzi.StandardDate;
    LODWORD(this[v11 + 3].Ptr) = ptzi.StandardBias;
    *(SYSTEMTIME *)((char *)&this[v11 + 3].Ptr + 4) = ptzi.DaylightDate;
    HIDWORD(this[v11 + 5].Ptr) = ptzi.DaylightBias;
    Ptr_high = HIDWORD(this[385].Ptr);
    if ( Ptr_high < 0x40 )
      HIDWORD(this[385].Ptr) = Ptr_high + 1;
    v13 = *v9;
    HIDWORD(this[386].Ptr) = *v9;
    LODWORD(v8->Ptr) = ++v13;
    if ( v13 >= 0x40 )
      LODWORD(v8->Ptr) = 0;
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_13;
  }
  return v7;
}
