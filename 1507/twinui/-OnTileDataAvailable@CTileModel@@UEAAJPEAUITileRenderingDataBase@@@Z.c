/*
 * XREFs of ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0
 * Callers:
 *     ?s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180137E50 (-s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B8C00 (-OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770 (-GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 *     ?Create@CTileData@@SAJAEBVCTileLayoutData@@PEAUITileRenderingDataBase@@PEAUIAppIDMap@@PEAPEAUITileData@@@Z @ 0x1802BC568 (-Create@CTileData@@SAJAEBVCTileLayoutData@@PEAUITileRenderingDataBase@@PEAUIAppIDMap@@PEAPEAUITi.c)
 */

__int64 __fastcall CTileModel::OnTileDataAvailable(CTileModel *this, struct ITileRenderingDataBase *a2)
{
  int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int Item; // eax
  int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  unsigned int v19; // [rsp+A0h] [rbp+30h] BYREF
  struct ITileData *v20; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v2 = (*(__int64 (__fastcall **)(struct ITileRenderingDataBase *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
    if ( v2 < 0 )
      goto LABEL_13;
    v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, unsigned int *))(**((_QWORD **)this + 11) + 24LL))(
           *((_QWORD *)this + 11),
           pv,
           &v19);
    if ( v2 < 0 )
      goto LABEL_13;
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v16 = 0;
    v18 = 0LL;
    v14 = -1;
    v15 = -1;
    v13 = 1;
    v17 = 1;
    if ( CPlaceholderTiles::GetPlaceholder(
           (CTileModel *)((char *)this + 144),
           v19,
           0LL,
           0LL,
           (struct CTileLayoutData *)&v9) < 0 )
    {
      v6 = *((_QWORD *)this + 12);
      if ( *(_BYTE *)(v6 + 48) )
      {
        LODWORD(v20) = v19;
        Item = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 v6 + 56,
                 &v20,
                 &v9);
      }
      else
      {
        Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 9) + 56LL))(
                 *((_QWORD *)this + 9),
                 v19,
                 &v9);
      }
      v2 = Item;
    }
    if ( v2 < 0 )
      goto LABEL_13;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v2 = CTileData::Create((const struct CTileLayoutData *)&v9, a2, *((struct IAppIDMap **)this + 11), &v20);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, struct ITileData *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v2 < 0 )
    {
LABEL_13:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
        Template_zq(v5, &Grid_Model_OnTileDataAvailableError, (const wchar_t *)pv, v2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
