/*
 * XREFs of ?GetTileRenderingData@CTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z @ 0x180332160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRenderingData@@@Z @ 0x18033629C (-s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRen.c)
 */

__int64 __fastcall CTileItem::GetTileRenderingData(CTileItem *this, struct ITileRenderingDataBase **a2)
{
  int v4; // ebx
  struct ITileRenderingData *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v4 = CTileRenderingData::s_CreateInstance(this, (CTileItem *)((char *)this + 24), &v6);
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(struct ITileRenderingData *, GUID *, struct ITileRenderingDataBase **))v6)(
           v6,
           &GUID_53eb82bf_c5ec_46a9_8625_99a9e60ef8b5,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
