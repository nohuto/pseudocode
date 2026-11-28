/*
 * XREFs of ?GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z @ 0x1803BE770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E7774 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetNameAt(RTL_SRWLOCK *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned int v6; // edi
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147418113;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 9, &SRWLock);
  if ( this[17].Ptr )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>(&this[17].Ptr, &v9);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 48LL))(v9, a2, a3);
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v9);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
