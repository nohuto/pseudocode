/*
 * XREFs of ?SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1802A6970
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z @ 0x1801200A8 (--4-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z.c)
 *     ??$As@UIGridSQMProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012301C (--$As@UIGridSQMProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGri.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180123220 (-InternalRelease@-$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIGridSQMProvider@@@?$ComPtr@UITileModel@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123310 (--$As@UIGridSQMProvider@@@-$ComPtr@UITileModel@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGr.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFileSystemTileHost::SetGridSQMRecorder(CFileSystemTileHost *this, struct IGridSQMRecorder *a2)
{
  CTileController *v4; // [rsp+48h] [rbp+28h] BYREF

  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((__int64 *)this + 24, (__int64)a2);
    if ( *((_QWORD *)this + 15) )
    {
      v4 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ITileModel>::As<IGridSQMProvider>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, CTileController **))this + 15,
                  &v4) >= 0 )
        (*(void (__fastcall **)(CTileController *, struct IGridSQMRecorder *))(*(_QWORD *)v4 + 24LL))(v4, a2);
      Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v4);
    }
    if ( *((_QWORD *)this + 17) )
    {
      v4 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ITileView>::As<IGridSQMProvider>((_QWORD *)this + 17, (__int64)&v4) >= 0 )
        (*(void (__fastcall **)(CTileController *, struct IGridSQMRecorder *))(*(_QWORD *)v4 + 24LL))(v4, a2);
      Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v4);
    }
    if ( *((_QWORD *)this + 18) )
    {
      v4 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<ITileView>::As<IGridSQMProvider>((_QWORD *)this + 18, (__int64)&v4) >= 0 )
        (*(void (__fastcall **)(CTileController *, struct IGridSQMRecorder *))(*(_QWORD *)v4 + 24LL))(v4, a2);
      Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(&v4);
    }
  }
}
