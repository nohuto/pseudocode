/*
 * XREFs of ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x1803BEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1801E65AC (-_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E7774 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::SetNamedValue(
        CExtrinsicPropertyStore *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3)
{
  int v6; // eax
  BYTE *pData; // rdi
  int v8; // ebx
  __int128 v9; // xmm1
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 9, &SRWLock);
  v6 = *((_DWORD *)this + 46);
  if ( v6 != -1 && (v6 & 0x10) != 0 || CompareStringOrdinal(a2, -1, L"PlaceholderFileInformation", -1, 0) != 2 )
  {
    v8 = CExtrinsicPropertyStore::_EnsureMemoryPropertyStore((CExtrinsicPropertyStore *)((char *)this - 8));
    if ( v8 < 0 )
      goto LABEL_20;
    v12 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>((_QWORD *)this + 17, &v12);
    if ( v8 < 0 )
      goto LABEL_19;
    v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const struct tagPROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
           v12,
           a2,
           a3);
    if ( !v8 )
    {
      if ( CompareStringOrdinal(a2, -1, L"PlaceholderResolverCLSID", -1, 0) != 2 )
        goto LABEL_18;
      *((_BYTE *)this + 177) = 1;
    }
    if ( v8 < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v12);
      goto LABEL_20;
    }
LABEL_18:
    v8 = 0;
    goto LABEL_19;
  }
  if ( a3->vt == 65 && (pData = a3->bstrblobVal.pData) != 0LL && a3->lVal == 32 )
  {
    v8 = 0;
    if ( CompareFileTime((const FILETIME *)pData, (const FILETIME *)this + 18)
      || CompareFileTime((const FILETIME *)pData + 1, (const FILETIME *)this + 19)
      || *((_QWORD *)pData + 2) != *((_QWORD *)this + 20) )
    {
      *((_OWORD *)this + 9) = *(_OWORD *)pData;
      v9 = *((_OWORD *)pData + 1);
      *((_BYTE *)this + 176) = 1;
      *((_OWORD *)this + 10) = v9;
    }
  }
  else
  {
    v8 = -2147024809;
  }
LABEL_20:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v8;
}
