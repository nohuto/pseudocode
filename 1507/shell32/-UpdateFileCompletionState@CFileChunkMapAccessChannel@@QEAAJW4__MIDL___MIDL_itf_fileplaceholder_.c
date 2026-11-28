/*
 * XREFs of ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180475248
 * Callers:
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804749D0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x180474F70 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180475150 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x180475CD4 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     ??$_EnforceNoInPageException@V_lambda_fd2383e25117e7404b317b9519c765d5_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_fd2383e25117e7404b317b9519c765d5_@@@Z @ 0x180474068 (--$_EnforceNoInPageException@V_lambda_fd2383e25117e7404b317b9519c765d5_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::UpdateFileCompletionState(_DWORD *a1, int a2)
{
  _DWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3[0] = a1;
  v3[1] = &v4;
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_fd2383e25117e7404b317b9519c765d5_>(v3);
}
