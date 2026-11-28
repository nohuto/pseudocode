/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065BD0
 * Callers:
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180063638 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x180065990 (-_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180066550 (-v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180066570 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetCanonicalName(const WCHAR *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  char IsResourceReady; // al
  unsigned int v6; // ebx
  void **v8; // rbx
  char v9; // al
  int Resource; // eax
  void **v11; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  const WCHAR *v13; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)(this + 12);
  v13 = this;
  SRWLock = (PSRWLOCK)(this + 12);
  v11 = &CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  if ( CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11) )
  {
    AcquireSRWLockShared(v2);
    if ( *v11 == CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
      IsResourceReady = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11);
    else
      IsResourceReady = ((__int64 (__fastcall *)(void ***))*v11)(&v11);
    if ( IsResourceReady )
      v6 = SHStrDupW(this + 48, a2);
    else
      v6 = -2147024875;
    ReleaseSRWLockShared(SRWLock);
    if ( v6 != -2147024875 )
      return v6;
    v2 = SRWLock;
  }
  AcquireSRWLockExclusive(v2);
  v8 = v11;
  if ( *v11 == CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
  {
    v9 = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(void ***))*v11)(&v11);
    v8 = v11;
  }
  if ( v9
    || (v8[1] != CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource
      ? (Resource = ((__int64 (__fastcall *)(void ***))v8[1])(&v11))
      : (Resource = CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11)),
        v6 = Resource,
        Resource >= 0) )
  {
    v6 = SHStrDupW(this + 48, a2);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return v6;
}
