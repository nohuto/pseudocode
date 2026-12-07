/*
 * XREFs of ?DmmCacheInvalidDisplayModeChangeRequest@@YAJQEAXIW4_DMM_CLIENT_TYPE@@W4_DMM_DISPMODECHANGE_TYPE@@JQEBE@Z
 * Callers:
 *     DxgkSetDisplayMode
 * Callees:
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 */

__int64 __fastcall DmmCacheInvalidDisplayModeChangeRequest(DXGADAPTER *a1, int a2, __int64 a3, __int64 a4, int a5)
{
  _OWORD v6[3]; // [rsp+40h] [rbp-38h] BYREF

  memset(v6, 0, 44);
  return DmmCacheDisplayModeChangeRequest(a1, a2, v6, a4, a5);
}
