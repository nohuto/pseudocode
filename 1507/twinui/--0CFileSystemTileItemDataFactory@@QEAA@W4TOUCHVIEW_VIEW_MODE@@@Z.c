/*
 * XREFs of ??0CFileSystemTileItemDataFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B18DC
 * Callers:
 *     CFileSystemTileItemDataFactory_CreateInstance @ 0x1802B3668 (CFileSystemTileItemDataFactory_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileItemDataFactory::CFileSystemTileItemDataFactory(__int64 a1, int a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  __int64 result; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &CFileSystemTileItemDataFactory::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
