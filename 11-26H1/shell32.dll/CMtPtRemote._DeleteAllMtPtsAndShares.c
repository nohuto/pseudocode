/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DestroyCallback
 */

__int64 CMtPtRemote::_DeleteAllMtPtsAndShares(void)
{
  _RTL_RUN_ONCE *v0; // rax
  __int64 v1; // rdi
  unsigned int i; // ebx
  __int64 v3; // rbx
  struct _DPA *v4; // rcx
  __int64 v5; // rax

  v0 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v0 + 7);
  v1 = Global_WindowsStorage_Untyped_MountPoint();
  for ( i = 0; i < 0x1A; ++i )
  {
    SafeRelease<CMtPtRemote>((CMountPoint **)(v1 + 32LL * (int)i + 272));
  }
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  v4 = *(struct _DPA **)(v3 + 232);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<CShare>, 0LL);
    *(_QWORD *)(v3 + 232) = 0LL;
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  return 0LL;
}
