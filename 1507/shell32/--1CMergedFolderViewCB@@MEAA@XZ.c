/*
 * XREFs of ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802C0624
 * Callers:
 *     ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x1802C0898 (--_ECMergedFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x18039AC88 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMergedFolderViewCB::~CMergedFolderViewCB(CMergedFolderViewCB *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 10);
  *(_QWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
