/*
 * XREFs of ?SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z @ 0x180117780
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?OnStateChange@CTimedTileEventDispatcher@@UEAAXW4TILE_TIMER_STATES@@@Z @ 0x180114CF0 (-OnStateChange@CTimedTileEventDispatcher@@UEAAXW4TILE_TIMER_STATES@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTimedTileEventDispatcher_Create @ 0x180134FE0 (CTimedTileEventDispatcher_Create.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::SetOptions(__int64 a1, int a2)
{
  int v3; // r14d
  __int64 *v5; // rsi
  struct ITimedTileEventDispatcherSink *v6; // rdi
  __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, char); // r14

  v3 = a2 & 1;
  if ( (v3 != 0) != (*(_BYTE *)(a1 + 128) & 1) )
  {
    v5 = (__int64 *)(a1 + 336);
    if ( !*(_QWORD *)(a1 + 336) )
    {
      if ( a1 == 8 )
        v6 = 0LL;
      else
        v6 = (struct ITimedTileEventDispatcherSink *)(a1 + 24);
      Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease(a1 + 336);
      CTimedTileEventDispatcher_Create(v6);
    }
    v7 = *v5;
    if ( v7 )
    {
      v8 = v3 != 0 ? 0xFFFFFFFC : 0;
      v9 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v7 + 48LL);
      if ( v9 == CTimedTileEventDispatcher::OnStateChange )
        CTimedTileEventDispatcher::OnStateChange(v7, v8 + 8);
      else
        v9(v7, v8 + 8);
    }
  }
  *(_DWORD *)(a1 + 128) = a2;
  if ( (a2 & 8) != 0 )
    *(_BYTE *)(a1 + 261) = 1;
  return 0LL;
}
