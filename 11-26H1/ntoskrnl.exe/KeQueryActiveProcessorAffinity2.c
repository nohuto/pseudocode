/*
 * XREFs of KeQueryActiveProcessorAffinity2
 * Callers:
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     PpmCheckInitProcessors
 *     PpmInstallPlatformIdleStates
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryActiveProcessorAffinity2(__int64 a1)
{
  unsigned __int16 Count; // ax
  unsigned __int16 v3; // r9
  bool v4; // cc
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  __int64 v7; // rax

  Count = KeActiveProcessors.Count;
  v3 = *(_WORD *)(a1 + 2);
  v4 = KeActiveProcessors.Count <= v3;
  *(_DWORD *)(a1 + 4) = 0;
  if ( v4 )
  {
    v3 = Count;
  }
  v5 = 0;
  for ( *(_WORD *)a1 = v3; v5 < v3; *(_QWORD *)(a1 + 8 * v6 + 8) = KeActiveProcessors.Bitmap[v6] )
  {
    v6 = v5++;
  }
  while ( v5 < *(_WORD *)(a1 + 2) )
  {
    v7 = v5++;
    *(_QWORD *)(a1 + 8 * v7 + 8) = 0LL;
  }
  return (unsigned int)KeNumberProcessors_0;
}
