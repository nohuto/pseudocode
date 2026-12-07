/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int i; // ebx
  __int64 v2; // rcx
  __int64 j; // rsi
  __int64 v4; // rax

  for ( i = 0; i < 4; ++i )
  {
    *((_DWORD *)&unk_180723FE0 + 4 * (int)i + 1) = Shell_GetStockImageIndex(*((unsigned int *)&unk_180723FE0 + 4 * (int)i));
    for ( j = 0LL; j != 6; ++j )
    {
      v4 = Global_WindowsStorage_Untyped_rgshil(v2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v4 + 8 * j) + 40LL))(
        *(_QWORD *)(v4 + 8 * j),
        *((unsigned int *)&unk_180723FE0 + 4 * (int)i + 1),
        *((unsigned int *)&unk_180723FE8 + 4 * (int)i));
    }
  }
  return 0LL;
}
