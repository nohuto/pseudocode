/*
 * XREFs of MiApplyHotPatchToDriver
 * Callers:
 *     MiLoadHotPatch
 * Callees:
 *     _tlgKeywordOn
 *     MiApplyHotPatchToLoadedDriver
 *     MiGetBaseLoaderPortion
 *     MiLogHotPatchOperationStatus
 *     RtlIsPatchMachineApplicable
 */

__int64 __fastcall MiApplyHotPatchToDriver(int a1, int a2, UNICODE_STRING *a3, char a4, __int64 a5)
{
  PVOID *v5; // rbx
  int v7; // r8d
  int v8; // r10d
  __int64 BaseLoaderPortion; // rax
  unsigned int v10; // edi
  __int64 v11; // r10

  v5 = (PVOID *)PsLoadedModuleList;
  v7 = a2;
  v8 = a1;
  while ( 1 )
  {
    if ( v5 == &PsLoadedModuleList )
    {
      return (unsigned int)-1073741515;
    }
    if ( *((_DWORD *)v5 + 30) == v8 && *((_DWORD *)v5 + 39) == v7 && RtlIsPatchMachineApplicable(34404, a4) )
    {
      BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)v5);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x1000) == 0 && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) == 0 )
      {
        break;
      }
    }
    v5 = (PVOID *)*v5;
  }
  if ( !v5 )
  {
    return (unsigned int)-1073741515;
  }
  v10 = MiApplyHotPatchToLoadedDriver((unsigned __int64)v5, &a3->Length, a5);
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
  {
    MiLogHotPatchOperationStatus(v11, *((_DWORD *)v5 + 30), *((_DWORD *)v5 + 39), a3, v10, 1);
  }
  return v10;
}
