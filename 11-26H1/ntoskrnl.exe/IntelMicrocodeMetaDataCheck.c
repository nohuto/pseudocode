/*
 * XREFs of IntelMicrocodeMetaDataCheck
 * Callers:
 *     MicrocodeGetRecord
 * Callees:
 *     IntelUpdateMicrocodeGetProcessorFlags
 */

__int64 __fastcall IntelMicrocodeMetaDataCheck(__int64 a1, int a2)
{
  int v8; // r10d
  unsigned __int64 v9; // rdi
  int v10; // r10d
  _DWORD *v11; // r11
  unsigned int v13; // edx
  unsigned __int64 v14; // rdi
  __int64 i; // rbx
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = 0;
  _RAX = 1LL;
  __asm { cpuid }
  v8 = _RAX;
  v9 = __readmsr(0x8Bu);
  if ( (int)IntelUpdateMicrocodeGetProcessorFlags(v8, &v16) < 0 )
  {
    return 3221225485LL;
  }
  v13 = -1073741275;
  HIDWORD(MCUpdateRegistryData) = v16;
  if ( (v16 & v11[5]) != 0 )
  {
    v14 = HIDWORD(v9);
    for ( i = 0LL; (unsigned int)i < v11[7]; i = (unsigned int)(i + 1) )
    {
      if ( v11[i + 8] == v10 && v11[6] <= (unsigned int)v14 )
      {
        v13 = 0;
        if ( !PatchConfigFound && PatchConfig && *(_DWORD *)PatchConfig == v10 && *(_DWORD *)(PatchConfig + 4) == a2 )
        {
          PatchConfigFound = *(_DWORD *)(PatchConfig + 8) == v16;
        }
        return v13;
      }
    }
  }
  return v13;
}
