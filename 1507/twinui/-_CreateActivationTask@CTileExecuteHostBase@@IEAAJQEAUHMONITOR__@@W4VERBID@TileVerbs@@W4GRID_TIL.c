/*
 * XREFs of ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268
 * Callers:
 *     ?OnExecute@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A5FC0 (-OnExecute@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileActivationTask@@QEAA@QEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A80AC (--0CTileActivationTask@@QEAA@QEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 *     ?_InitializeScheduler@CTileExecuteHostBase@@AEAAJXZ @ 0x1802A8494 (-_InitializeScheduler@CTileExecuteHostBase@@AEAAJXZ.c)
 *     ?Init@CTileActivationTask@@QEAAJPEAUIShellItem@@PEBG1@Z @ 0x1802B0F38 (-Init@CTileActivationTask@@QEAAJPEAUIShellItem@@PEBG1@Z.c)
 */

__int64 __fastcall CTileExecuteHostBase::_CreateActivationTask(
        CTileExecuteHostBase *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct IShellItem *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int v8; // edi
  void *v9; // rax
  CTileActivationTask *v10; // rsi

  if ( *((_QWORD *)a1 + 5) || (v8 = CTileExecuteHostBase::_InitializeScheduler(a1), v8 >= 0) )
  {
    v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = (CTileActivationTask *)CTileActivationTask::CTileActivationTask((__int64)v9);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v8 = CTileActivationTask::Init(v10, a5, a6, a7);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(_QWORD *, CTileActivationTask *, void *, _QWORD, int))(**((_QWORD **)a1 + 5)
                                                                                             + 24LL))(
               *((_QWORD **)a1 + 5),
               v10,
               &TOID_TILEHOST_INVOKEVERB,
               0LL,
               0x7FFFFFFF);
      (*(void (__fastcall **)(CTileActivationTask *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
