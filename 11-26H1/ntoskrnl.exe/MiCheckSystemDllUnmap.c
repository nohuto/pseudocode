/*
 * XREFs of MiCheckSystemDllUnmap
 * Callers:
 *     MiUnmapViewOfSectionPrepare
 * Callees:
 *     MiLogSystemDllUnmap
 *     PsQuerySystemDllInfo
 *     PsWow64GetProcessNtdllType
 */

void __fastcall MiCheckSystemDllUnmap(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **SystemDllInfo; // rax
  __int64 v4; // r8
  void *v5; // r10
  int ProcessNtdllType; // eax
  _UNKNOWN **v7; // rax
  void *v8; // r10

  if ( *(_QWORD *)&qword_140E369A0
    && (*(_DWORD *)(a3 + 500) & 8) == 0
    && ((SystemDllInfo = PsQuerySystemDllInfo(0)) != 0LL && SystemDllInfo[3] == v5
     || (ProcessNtdllType = PsWow64GetProcessNtdllType(v4)) != 0
     && (v7 = PsQuerySystemDllInfo(ProcessNtdllType)) != 0LL
     && v7[3] == v8) )
  {
    MiLogSystemDllUnmap();
  }
}
