/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1801409DC
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1801408F0 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int i; // ebx
  __int64 j; // rsi
  __int64 v3; // rax

  for ( i = 0; i < 4; ++i )
  {
    *((_DWORD *)&unk_180723FE0 + 4 * (int)i + 1) = Shell_GetStockImageIndex(*((enum SHSTOCKICONID *)&unk_180723FE0
                                                                            + 4 * (int)i));
    for ( j = 0LL; j != 6; ++j )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v3 + 8 * j) + 40LL))(
        *(_QWORD *)(v3 + 8 * j),
        *((unsigned int *)&unk_180723FE0 + 4 * (int)i + 1),
        *((unsigned int *)&unk_180723FE8 + 4 * (int)i));
    }
  }
  return 0LL;
}
