/*
 * XREFs of ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ
 * Callers:
 *     ??1CLibrarySaveOperation@@EEAA@XZ
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibrarySaveOperation::_EnsureRealItems(CLibrarySaveOperation *this, __int64 a2, __int64 a3)
{
  IUnknown *v3; // rbx
  __int64 result; // rax
  _QWORD *v5; // rdi

  v3 = (IUnknown *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v5 = (_QWORD *)((char *)this + 32);
  result = GetRelatedItem<IIdentityName>(
             *((_QWORD *)this + 3),
             0LL,
             a3,
             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (_EVENT_DATA_DESCRIPTOR *)this + 2);
  if ( (int)result >= 0 )
  {
    SafeRelease<IUpdatableItemSet>(v3);
    return (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(*(_QWORD *)*v5 + 32LL))(*v5, v3);
  }
  return result;
}
