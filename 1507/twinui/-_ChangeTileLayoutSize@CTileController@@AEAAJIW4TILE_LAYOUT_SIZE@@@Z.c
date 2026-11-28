/*
 * XREFs of ?_ChangeTileLayoutSize@CTileController@@AEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180590BEC
 * Callers:
 *     ?_ResizeTiles@CTileController@@AEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x180591788 (-_ResizeTiles@CTileController@@AEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_ChangeTileLayoutSize(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rdi
  unsigned int v7; // r15d
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+4Ch] [rbp-24h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  char v20; // [rsp+B0h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_ToggleTileSize_Start);
  v6 = *(_QWORD *)(a1 + 144);
  v10 = 0;
  v15 = -1;
  v16 = -1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 1;
  v17 = 0;
  v18 = 1;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
         v6,
         a2,
         0LL,
         &v10,
         0LL,
         0LL);
  if ( v13 != a3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 80) + 64LL))(
      *(_QWORD *)(a1 + 80),
      1LL,
      4LL,
      &v20);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 328LL))(*(_QWORD *)(a1 + 72), 0LL);
    if ( a3 == 3 && (v17 & 1) != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
        *(_QWORD *)(a1 + 144),
        a2,
        0LL,
        0LL);
    else
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
        *(_QWORD *)(a1 + 144),
        a2,
        1LL,
        0LL);
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 328LL))(*(_QWORD *)(a1 + 72), v8);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 184LL))(
           *(_QWORD *)(a1 + 72),
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 72LL))(*(_QWORD *)(a1 + 80), &v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_ToggleTileSize_Stop);
  return v7;
}
