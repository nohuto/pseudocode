/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1805554B4
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1805555EC (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z @ 0x1805556F4 (-_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x180555784 (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1805557F4 (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v3; // esi
  RTL_SRWLOCK *v7; // rbp
  struct _TIME_ZONE_INFORMATION v9; // [rsp+20h] [rbp-E8h] BYREF

  v3 = 0;
  if ( this->Ptr )
  {
    v7 = this + 385;
    AcquireSRWLockShared(this + 385);
    if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
      v3 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    ReleaseSRWLockShared(v7);
    if ( !v3 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, struct _TIME_ZONE_INFORMATION *))this->Ptr)(a2, 0LL, &v9);
      AcquireSRWLockExclusive(v7);
      if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
      {
        v3 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      }
      else
      {
        HIDWORD(this[386].Ptr) = 0;
        LODWORD(this[387].Ptr) = 0;
        HIDWORD(this[387].Ptr) = 0;
        LODWORD(this[386].Ptr) = GetTickCount();
      }
      if ( !v3 )
      {
        CTimeZoneInformationCache::_AddTZIToCache((CTimeZoneInformationCache *)this, a2, &v9);
        v3 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      }
      ReleaseSRWLockExclusive(v7);
    }
  }
  return v3;
}
