/*
 * XREFs of ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x1802680A8
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802AF650 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x18026A170 (-s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z.c)
 */

__int64 __fastcall GetTargetImageList(__int64 a1, __int64 a2, struct IGangImageList *a3, __int64 a4, unsigned int *a5)
{
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // rax
  bool v10; // [rsp+20h] [rbp-18h]

  v6 = a2;
  v7 = a1;
  v8 = Global_WindowsStorage_Untyped_rgshil(a1, a2, a3);
  return CThumbnailLookupTable::s_GetTargetImageList(v7, v6, a3, *(_DWORD *)(v8 + 72), v10, a5);
}
