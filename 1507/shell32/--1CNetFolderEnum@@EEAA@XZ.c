/*
 * XREFs of ??1CNetFolderEnum@@EEAA@XZ @ 0x1803017F4
 * Callers:
 *     ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x180301970 (--_GCNetFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CNetFolderEnum::~CNetFolderEnum(CNetFolderEnum *this)
{
  __int64 v2; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &CNetFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CNetFolderEnum::`vftable'{for `IEnumIDList'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 4)
                                                                                                  + 24LL));
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 7));
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    WNetCloseEnum(v3);
  CEnumIDListBase::~CEnumIDListBase(this);
}
