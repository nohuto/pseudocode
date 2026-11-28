/*
 * XREFs of ?_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ @ 0x180368550
 * Callers:
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338 (-UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 *     ?_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1803683CC (-_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 * Callees:
 *     ??$InvokeAsync@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@QEAAJAEBV_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@PEAX@Z @ 0x1803642C8 (--$InvokeAsync@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

void __fastcall CFileSystemElement::_PostTileCompletionEvent(CFileSystemElement *this)
{
  volatile signed __int32 *v1; // rdx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 106);
  if ( !_InterlockedCompareExchange(v1, 1, 0) )
  {
    *((_BYTE *)this + 856) = 1;
    CSafeElementProxy::InvokeAsync<_lambda_f7c51aa289b9f25bf6b32721ad5707ab_>(
      *((_QWORD *)this + 46),
      (__int64)v1,
      (struct HDCONTEXT__ *)1);
  }
}
