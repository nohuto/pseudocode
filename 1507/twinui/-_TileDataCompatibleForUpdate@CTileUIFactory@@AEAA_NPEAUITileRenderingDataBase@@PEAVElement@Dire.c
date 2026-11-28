/*
 * XREFs of ?_TileDataCompatibleForUpdate@CTileUIFactory@@AEAA_NPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@@Z @ 0x18034ADD8
 * Callers:
 *     ?UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034AA30 (-UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CTileUIFactory::_TileDataCompatibleForUpdate(
        CTileUIFactory *this,
        struct ITileRenderingDataBase *a2,
        struct DirectUI::Element *a3)
{
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  int v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0;
  v7 = element_interface_cast<IGridElement>((__int64)a3);
  v8 = v7;
  if ( v7 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 88LL))(v7, &v14) >= 0 )
  {
    v16[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    if ( (**(int (__fastcall ***)(struct ITileRenderingDataBase *, GUID *, __int64 *))a2)(
           a2,
           &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
           v16) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16[0] + 64LL))(v16[0], &v13) >= 0 )
    {
      v17 = 100;
      if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v16[0] + 104LL))(v16[0], &v17, &v15) >= 0 )
      {
        v9 = element_interface_cast<IBaseTileElement>((__int64)a3);
        if ( v9 )
        {
          if ( v14 == v13
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 128LL))(v8) == *((_DWORD *)this + 12) )
          {
            v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
            if ( v17 == v10 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
              v6 = v15 == v11;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  }
  return v6;
}
