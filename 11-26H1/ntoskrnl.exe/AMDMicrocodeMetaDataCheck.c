/*
 * XREFs of AMDMicrocodeMetaDataCheck
 * Callers:
 *     MicrocodeGetRecord
 * Callees:
 *     <none>
 */

__int64 __fastcall AMDMicrocodeMetaDataCheck(_DWORD *a1, int a2)
{
  int v9; // r8d
  unsigned int v10; // r9d
  unsigned __int64 v11; // rax
  __int64 j; // rcx
  __int64 i; // rcx

  _RAX = 1LL;
  __asm { cpuid }
  v9 = _RAX;
  v10 = -1073741275;
  v11 = __readmsr(0x8Bu);
  if ( *a1 == 1 )
  {
    for ( i = 0LL; (unsigned int)i < a1[6]; i = (unsigned int)(i + 1) )
    {
      if ( a1[i + 7] == v9 && a1[5] <= (unsigned int)v11 )
      {
LABEL_13:
        v10 = 0;
        if ( !PatchConfigFound && PatchConfig && *(_DWORD *)PatchConfig == v9 )
        {
          PatchConfigFound = *(_DWORD *)(PatchConfig + 4) == a2;
        }
        return v10;
      }
    }
  }
  else if ( *a1 == 13 )
  {
    for ( j = 0LL; (unsigned int)j < a1[8]; j = (unsigned int)(j + 1) )
    {
      if ( a1[j + 9] == v9 && a1[5] <= (unsigned int)v11 )
      {
        goto LABEL_13;
      }
    }
  }
  return v10;
}
