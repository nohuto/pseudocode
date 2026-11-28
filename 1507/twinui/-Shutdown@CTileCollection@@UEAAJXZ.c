/*
 * XREFs of ?Shutdown@CTileCollection@@UEAAJXZ @ 0x180126390
 * Callers:
 *     ?Shutdown@CTileItemDataSource@@UEAAJXZ @ 0x1801250F0 (-Shutdown@CTileItemDataSource@@UEAAJXZ.c)
 *     ??1CTileCollection@@EEAA@XZ @ 0x180126258 (--1CTileCollection@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UICollectionEventSinkShim@@@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICollectionEventSinkShim@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126570 (--$As@UICollectionEventSinkShim@@@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ?_UnAdviseAll@CItemEventHandler@@AEAAXXZ @ 0x18012708C (-_UnAdviseAll@CItemEventHandler@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::Shutdown(CItemEventHandler **this)
{
  unsigned int v1; // esi
  _QWORD *v3; // rcx
  CItemEventHandler *v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = this + 3;
  v6 = 0LL;
  if ( *v3 && (int)Microsoft::WRL::ComPtr<ICollectionEventSink>::As<ICollectionEventSinkShim>(v3, &v6) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  CItemEventHandler::_UnAdviseAll(this[4]);
  v4 = this[2];
  if ( v4 )
    v1 = (*(__int64 (__fastcall **)(CItemEventHandler *, _QWORD))(*(_QWORD *)v4 + 120LL))(
           this[2],
           *((unsigned int *)this + 20));
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  return v1;
}
