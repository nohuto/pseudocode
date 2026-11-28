/*
 * XREFs of ?DragLeave@CTileDragDropTranslator@@UEAAJXZ @ 0x1802AFB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UITileViewSink@@@?$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileViewSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122FC8 (--$As@UITileViewSink@@@-$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOrigin@@AEBUCPoint@Geometry@@@Z @ 0x1802B03CC (-_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOr.c)
 */

__int64 __fastcall CTileDragDropTranslator::DragLeave(CTileDragDropTranslator *this)
{
  int v1; // esi
  _BOOL8 v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 12) == 2 )
  {
    if ( *((_BYTE *)this + 92) )
    {
      v5 = 0LL;
      v1 = Microsoft::WRL::ComPtr<ITileController>::As<ITileViewSink>((_QWORD *)this + 4, &v5);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 80LL))(v5, 1LL, (char *)this + 88);
      *((_BYTE *)this + 92) = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 736LL))(*((_QWORD *)this + 3));
    }
    *((_DWORD *)this + 22) = -1;
    *((_DWORD *)this + 12) = 0;
  }
  v3 = *((_DWORD *)this + 12) != 1;
  v5 = 0LL;
  CTileDragDropTranslator::_SendDragDropEvent((char *)this - 8, 1LL, v3, &v5);
  return (unsigned int)v1;
}
