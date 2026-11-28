/*
 * XREFs of ?UpdateSemanticZoomFactor@CTileController@@UEAAJMW4TILE_ZOOM_LEVEL@@MW4UPDATE_SEMANTIC_ZOOM_FLAGS@@@Z @ 0x1805904F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PerformRealizationForSemanticZoom@CTileController@@UEAAJ_N@Z @ 0x18058F6C0 (-PerformRealizationForSemanticZoom@CTileController@@UEAAJ_N@Z.c)
 */

__int64 __fastcall CTileController::UpdateSemanticZoomFactor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  int v7; // esi
  __int64 v8; // r8
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r9
  _BYTE v13[16]; // [rsp+20h] [rbp-48h] BYREF
  char v14; // [rsp+70h] [rbp+8h] BYREF

  if ( (a5 & 8) != 0 )
    *(_BYTE *)(a1 + 453) = 1;
  *(_BYTE *)(a1 + 454) = a3 != 0;
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1 + 640);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 344LL))(*(_QWORD *)(a1 + 56), a3);
  if ( v7 >= 0 )
  {
    v9 = a5 & 4;
    LOBYTE(v8) = v9 != 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 136LL))(
           *(_QWORD *)(a1 + 40),
           a3,
           v8);
    if ( v7 >= 0 )
    {
      LOBYTE(v11) = v9 != 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 120) + 608LL))(
             *(_QWORD *)(a1 + 120),
             v10,
             a3,
             v11);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 112LL))(*(_QWORD *)(a1 + 56), v13);
        (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 120LL))(*(_QWORD *)(a1 + 56), &v14);
        (*(void (__fastcall **)(_QWORD, _BYTE *, char *))(**(_QWORD **)(a1 + 120) + 592LL))(
          *(_QWORD *)(a1 + 120),
          v13,
          &v14);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 656LL))(*(_QWORD *)(a1 + 120));
      }
    }
  }
  if ( (a5 & 1) != 0 )
    return (unsigned int)CTileController::PerformRealizationForSemanticZoom(
                           (CTileController *)a1,
                           (unsigned __int8)(a5 & 2) >> 1);
  else
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 600LL))(*(_QWORD *)(a1 + 120));
  return (unsigned int)v7;
}
