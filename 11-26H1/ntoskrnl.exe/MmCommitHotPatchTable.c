/*
 * XREFs of MmCommitHotPatchTable
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     MiCommitHotPatchTable
 *     MiImageVadHotPatchEligible
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmCommitHotPatchTable(unsigned __int64 a1, unsigned __int64 a2)
{
  ULONG_PTR v4; // rax
  ULONG_PTR v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  v4 = MiObtainReferencedVadEx(a1, 0, (int *)&v9);
  v5 = v4;
  if ( v4 )
  {
    if ( (MiReadVadFlags(v4) & 0x1C) == 8 )
    {
      if ( !MiImageVadHotPatchEligible(v6) )
      {
        v9 = -1073741637;
LABEL_10:
        MiUnlockAndDereferenceVad(v5);
        return v9;
      }
      v7 = (unsigned int)stru_140E2D510.ThreadFlags2
         + (unsigned int)(*(_DWORD *)(***(_QWORD ***)(v5 + 80) + 8LL) << 12)
         + ((*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12);
      if ( v7 <= a1 && a1 + (a2 << 12) - v7 <= (unsigned int)dword_140E36934 )
      {
        v9 = MiCommitHotPatchTable(v5, a1, a2);
        if ( (v9 & 0x80000000) == 0 )
        {
          v9 = 0;
        }
        goto LABEL_10;
      }
    }
    v9 = -1073741800;
    goto LABEL_10;
  }
  return v9;
}
