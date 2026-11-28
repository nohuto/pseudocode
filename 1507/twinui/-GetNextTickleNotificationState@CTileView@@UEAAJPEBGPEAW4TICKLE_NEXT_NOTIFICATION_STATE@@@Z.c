/*
 * XREFs of ?GetNextTickleNotificationState@CTileView@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1802CE680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileController@@@?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CAB54 (--$As@UITileController@@@-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall CTileView::GetNextTickleNotificationState(
        CTileView *this,
        const unsigned __int16 *a2,
        enum TICKLE_NEXT_NOTIFICATION_STATE *a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (_QWORD *)((char *)this + 152);
  *(_DWORD *)a3 = 0;
  v8 = 0LL;
  if ( *v4 )
  {
    Microsoft::WRL::ComPtr<ITileViewSink>::As<ITileController>(v4, &v8);
    if ( v8 )
      v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, enum TICKLE_NEXT_NOTIFICATION_STATE *))(*(_QWORD *)v8 + 184LL))(
             v8,
             a2,
             a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return v3;
}
