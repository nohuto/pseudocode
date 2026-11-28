/*
 * XREFs of CreateTileNotifications @ 0x18033DD0C
 * Callers:
 *     ?_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ @ 0x18032FBC0 (-_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileNotifications@@QEAA@XZ @ 0x18033CEDC (--0CTileNotifications@@QEAA@XZ.c)
 */

__int64 __fastcall CreateTileNotifications(CTileNotifications **a1)
{
  unsigned int v1; // edi
  CTileNotifications *v3; // rbx
  CTileNotifications *v4; // rax
  CTileNotifications *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = (CTileNotifications *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CTileNotifications::CTileNotifications(v4);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v1;
}
