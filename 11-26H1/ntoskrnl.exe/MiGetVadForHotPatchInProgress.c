/*
 * XREFs of MiGetVadForHotPatchInProgress
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 * Callees:
 *     MiImageVadHotPatchEligible
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     MiWriteVadFlags
 */

__int64 __fastcall MiGetVadForHotPatchInProgress(unsigned __int64 a1, int a2, ULONG_PTR *a3, int *a4)
{
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  int v13; // ebx
  int v14; // r8d
  unsigned int v16; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v16 = 0;
  *a4 = 0;
  v8 = MiObtainReferencedVadEx(a1, 0, (int *)&v16);
  v9 = v8;
  if ( !v8 )
  {
    return v16;
  }
  if ( (MiReadVadFlags(v8) & 0x1C) != 8 || (unsigned int)MiVadDeleted(v9) )
  {
    goto LABEL_18;
  }
  if ( !MiImageVadHotPatchEligible(v10) )
  {
    v12 = -1073741637;
LABEL_19:
    MiUnlockAndDereferenceVad(v9);
    return v12;
  }
  if ( a1 != (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12 )
  {
LABEL_18:
    v12 = -1073741800;
    goto LABEL_19;
  }
  if ( (v11 & 0x80000) != 0 )
  {
    v13 = 0;
  }
  else
  {
    if ( (v11 & 0x600000) == 0x200000 )
    {
      v12 = -1073740682;
      goto LABEL_19;
    }
    v13 = (v11 >> 21) & 3;
    if ( (v11 & 0x600000) != 0 )
    {
      v14 = v11 & 0x600000;
      if ( a2 )
      {
        if ( v14 == 6291456 )
        {
          goto LABEL_9;
        }
      }
      else if ( v14 == 0x400000 )
      {
        goto LABEL_9;
      }
      v12 = -1073700861;
      goto LABEL_19;
    }
  }
LABEL_9:
  MiWriteVadFlags(v9, 4, 1);
  *a4 = v13;
  v12 = 0;
  *a3 = v9;
  return v12;
}
