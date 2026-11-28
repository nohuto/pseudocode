/*
 * XREFs of ??$As@UIGridSQMProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012301C
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1802A6970 (-SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180123220 (-InternalRelease@-$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileView>::As<IGridSQMProvider>(_QWORD *a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824, a2);
}
