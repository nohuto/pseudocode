/*
 * XREFs of ?GetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803BE830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E7774 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetNamedValue(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  int Ptr; // eax
  void *v8; // rcx
  __int128 v9; // xmm0
  _OWORD *v10; // rcx
  __int128 v11; // xmm0
  BYTE *v12; // xmm1_8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+38h] [rbp-28h]
  BYTE *v16; // [rsp+48h] [rbp-18h]
  void *v17; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  *(_OWORD *)&a3->decVal.Lo32 = 0uLL;
  v6 = -2147418113;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 9, &SRWLock);
  Ptr = (int)this[23].Ptr;
  if ( (Ptr == -1 || (Ptr & 0x10) == 0) && CompareStringOrdinal(a2, -1, L"PlaceholderFileInformation", -1, 0) == 2 )
  {
    v6 = CTCoAllocPolicy::Alloc(v8, 1, 0x20uLL, &v17);
    if ( v6 >= 0 )
    {
      v9 = *(_OWORD *)&this[18].Ptr;
      v10 = v17;
      LOWORD(v15) = 65;
      DWORD2(v15) = 32;
      v16 = (BYTE *)v17;
      *(_OWORD *)v17 = v9;
      v11 = v15;
      v10[1] = *(_OWORD *)&this[20].Ptr;
      v12 = v16;
      *(_OWORD *)&a3->vt = v11;
      a3->bstrblobVal.pData = v12;
    }
  }
  else if ( this[17].Ptr )
  {
    v17 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>(&this[17].Ptr, (__int64 *)&v17);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
             v17,
             a2,
             a3);
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v17);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v6;
}
