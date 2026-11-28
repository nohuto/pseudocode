/*
 * XREFs of ?TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z @ 0x180429F0C
 * Callers:
 *     ??0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z @ 0x18042F17C (--0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z.c)
 *     ??1CCollectionTask@@MEAA@XZ @ 0x18042F234 (--1CCollectionTask@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z @ 0x180429FEC (-_GetTaskIndex@CCollectionLock@@AEAAJAEBU_GUID@@PEAI@Z.c)
 */

void __fastcall CCollectionLock::TrackOperation(__int64 a1, __int64 a2, const struct _GUID *a3, unsigned int a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v4 = *(_QWORD *)(a1 + 144);
  if ( (v4 || a4 == 1) && (int)CCollectionLock::_GetTaskIndex((CCollectionLock *)a1, a3, (unsigned int *)&v11) >= 0 )
  {
    if ( v4 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 48LL * (unsigned int)v11 + 40);
      if ( v7 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, v7, 0LL, a4);
    }
    if ( a4 == 1 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
      v8 = *(_QWORD *)(a1 + 160);
      v9 = 56LL * (unsigned int)v11;
      v10 = *(_DWORD **)(v9 + v8);
      if ( v10 )
        LODWORD(v10) = *v10;
      if ( !(_DWORD)v10 )
        SafeRelease<IUpdatableItemSet>((__int64 *)(v8 + v9 + 24));
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    }
  }
}
