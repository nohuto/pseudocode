/*
 * XREFs of ??$AddTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@Z @ 0x180363DEC
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CSimpleRunnableTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@Z @ 0x1803645C8 (--0-$CSimpleRunnableTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@QEAA@.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_b6a1b293d859f097d5458f3f21e3ff51_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  unsigned int v6; // edi

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = shell::TaskScheduler::CSimpleRunnableTask<_lambda_b6a1b293d859f097d5458f3f21e3ff51_>::CSimpleRunnableTask<_lambda_b6a1b293d859f097d5458f3f21e3ff51_>(
           v4,
           a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
