/*
 * XREFs of ?_AppSpaceHasCloudImages@CTileNotificationMonitor@@AEAA_NPEAUIAppSpace@@@Z @ 0x18032EED4
 * Callers:
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileNotificationMonitor::_AppSpaceHasCloudImages(CTileNotificationMonitor *this, struct IAppSpace *a2)
{
  char v3; // si
  unsigned int i; // ebp
  int v5; // r15d
  CTileNotificationMonitor *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = this;
  v3 = 0;
  if ( (*(int (__fastcall **)(struct IAppSpace *, CTileNotificationMonitor **))(*(_QWORD *)a2 + 56LL))(a2, &v7) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v7; ++i )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      v5 = (*(__int64 (__fastcall **)(struct IAppSpace *, _QWORD, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, i, &v8);
      if ( v5 >= 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) )
      {
        v3 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        return v3;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( v5 < 0 )
        return v3;
    }
  }
  return v3;
}
