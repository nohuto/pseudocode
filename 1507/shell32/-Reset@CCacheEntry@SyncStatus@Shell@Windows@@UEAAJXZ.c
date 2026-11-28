/*
 * XREFs of ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058A750
 * Callers:
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058A610 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x180025B84 (--9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::Reset(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v2; // r12
  int v3; // r15d
  char v4; // r14
  __int64 v5; // rdi
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+90h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+98h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v11);
  v9.vt = 0;
  v2 = 0;
  v3 = 0;
  v4 = 1;
  do
  {
    if ( !v2 )
    {
      v5 = *((_QWORD *)this + 2);
      pvar.vt = 0;
      if ( (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *, int *))(*(_QWORD *)v5 + 72LL))(
             v5,
             g_rgSyncStatusPropKeys[v3],
             &pvar,
             &v10) < 0
        || !v10 && CPropVariant::operator!=(&pvar, &v9) )
      {
        v2 = 1;
      }
      PropVariantClear(&pvar);
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           g_rgSyncStatusPropKeys[v3],
           &v9,
           2LL);
    if ( v6 < 0 )
      goto LABEL_12;
    ++v3;
  }
  while ( v3 < 6 );
  v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         &PKEY_Sync_ItemState,
         2LL);
  if ( v6 < 0 || (*(GUID *)((char *)this + 24) = GUID_NULL, !v2) )
LABEL_12:
    v4 = 0;
  *((_BYTE *)this + 104) = v4;
  *((_QWORD *)this + 11) = GetTickCount64();
  PropVariantClear(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  return (unsigned int)v6;
}
