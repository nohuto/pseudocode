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

__int64 __fastcall KeQueryActiveProcessorAffinity2(struct _KAFFINITY_EX *a1)
{
  unsigned __int16 Count; // ax
  unsigned __int16 Size; // r9
  bool v4; // cc
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  __int64 v7; // rax

  Count = KeActiveProcessors.Count;
  Size = a1->Size;
  v4 = KeActiveProcessors.Count <= Size;
  a1->Reserved = 0;
  if ( v4 )
  {
    Size = Count;
  }
  v5 = 0;
  for ( a1->Count = Size; v5 < Size; a1->Bitmap[v6] = KeActiveProcessors.Bitmap[v6] )
  {
    v6 = v5++;
  }
  while ( v5 < a1->Size )
  {
    v7 = v5++;
    a1->Bitmap[v7] = 0LL;
  }
  return (unsigned int)KeNumberProcessors_0;
}
