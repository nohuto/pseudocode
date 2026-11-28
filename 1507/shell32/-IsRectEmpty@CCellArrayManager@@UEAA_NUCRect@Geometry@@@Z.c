/*
 * XREFs of ?IsRectEmpty@CCellArrayManager@@UEAA_NUCRect@Geometry@@@Z @ 0x1805D15F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 */

char __fastcall CCellArrayManager::IsRectEmpty(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // bp
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  (*(void (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)v2 + 48LL))(v2, a2, SecuritySet);
  if ( !*(_QWORD *)SecuritySet || !**(_DWORD **)SecuritySet )
    v3 = 1;
  CSet<_GUID>::~CSet<_GUID>((void **)SecuritySet);
  return v3;
}
