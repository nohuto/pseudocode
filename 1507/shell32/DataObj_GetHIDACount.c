/*
 * XREFs of DataObj_GetHIDACount @ 0x1804ED8DC
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802320DC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804A4DC4 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 */

__int64 __fastcall DataObj_GetHIDACount(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  STGMEDIUM v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int *v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)SHGetItemArrayFromDataObj(a1, (__int64)&v4, (__int64)&v5) >= 0 )
  {
    v1 = *v5;
    ReleaseStgMediumHGLOBAL(v2, &v4);
  }
  return v1;
}
