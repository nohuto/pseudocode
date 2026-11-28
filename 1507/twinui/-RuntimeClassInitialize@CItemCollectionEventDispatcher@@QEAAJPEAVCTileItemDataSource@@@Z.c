/*
 * XREFs of ?RuntimeClassInitialize@CItemCollectionEventDispatcher@@QEAAJPEAVCTileItemDataSource@@@Z @ 0x180126AF4
 * Callers:
 *     ??$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Z @ 0x180124A00 (--$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCT.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::RuntimeClassInitialize(
        LONG_PTR dwNewLong,
        struct CTileItemDataSource *a2)
{
  __int64 v3; // rax
  UINT v4; // eax
  signed int Error; // ebx

  *(_QWORD *)(dwNewLong + 40) = a2;
  v3 = SHCreateWorkerWindowW(
         CWRLImpWndProc<CItemCollectionEventDispatcher>::s_WndProcBase,
         -3LL,
         0LL,
         0LL,
         0LL,
         dwNewLong);
  *(_QWORD *)(dwNewLong + 32) = v3;
  if ( v3 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( SetWindowTextW(*(HWND *)(dwNewLong + 32), L"StartGrid_CollectionDispatcherWnd")
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v4 = RegisterWindowMessageW(L"Start_DataLayer_Grid_Interop_Event");
      *(_DWORD *)(dwNewLong + 56) = v4;
      if ( v4 )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      SetWindowLongPtrW(*(HWND *)(dwNewLong + 32), -21, dwNewLong);
    }
  }
  return (unsigned int)Error;
}
