/*
 * XREFs of ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x1803F9340
 * Callers:
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180402AE8 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 */

__int64 __fastcall CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Set(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  if ( *(_QWORD *)a1 )
    return (unsigned int)BindCtx_AddObjectParam(*(CThreadBindCtx **)a1, *(unsigned __int16 **)(a1 + 16), a2);
  return v4;
}
