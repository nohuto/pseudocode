/*
 * XREFs of MmPrepareImagePagesForHotPatch
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     memset_0
 *     MiImageVadHotPatchEligible
 *     MiInitializeImageHotPatchContext
 *     MiObtainReferencedVadEx
 *     MiPrepareImagePagesForHotPatch
 *     MiReadVadFlags
 *     MiReleaseHotPatchResources
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmPrepareImagePagesForHotPatch(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rbx
  __int64 v8; // rcx
  __int64 v10[7]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+58h] [rbp-21h]
  unsigned int v12; // [rsp+F0h] [rbp+77h] BYREF

  v12 = 0;
  memset_0(v10, 0, 0xA0uLL);
  *a3 = 0LL;
  MiInitializeImageHotPatchContext(v10, 0, 0LL);
  v6 = MiObtainReferencedVadEx(a1, 0, (int *)&v12);
  v7 = v6;
  if ( v6 )
  {
    if ( (MiReadVadFlags(v6) & 0x1C) == 8 )
    {
      if ( !MiImageVadHotPatchEligible(v8) )
      {
        v12 = -1073741637;
LABEL_9:
        MiUnlockAndDereferenceVad(v7);
        goto LABEL_10;
      }
      if ( (((*(unsigned int *)(v7 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32)) << 12) | 0xFFF) >= a1 + (a2 << 12) - 1 )
      {
        MiInitializeImageHotPatchContext(v10, 34404, v7);
        v12 = MiPrepareImagePagesForHotPatch(v10, a1, a2);
        if ( (v12 & 0x80000000) == 0 )
        {
          *a3 = v11;
          v11 = 0LL;
          v12 = 0;
        }
        goto LABEL_9;
      }
    }
    v12 = -1073741800;
    goto LABEL_9;
  }
LABEL_10:
  MiReleaseHotPatchResources((__int64)v10);
  return v12;
}
