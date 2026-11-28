/*
 * XREFs of ?SetResultLimit@CTileCollection@@UEAAJI@Z @ 0x180126200
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UICollectionEventSinkShim@@@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICollectionEventSinkShim@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126570 (--$As@UICollectionEventSinkShim@@@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::SetResultLimit(CTileCollection *this, unsigned int a2)
{
  _QWORD *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  *((_DWORD *)this + 22) = a2;
  v3 = (_QWORD *)((char *)this + 24);
  if ( *v3 && (int)Microsoft::WRL::ComPtr<ICollectionEventSink>::As<ICollectionEventSinkShim>(v3, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
  return 0LL;
}
