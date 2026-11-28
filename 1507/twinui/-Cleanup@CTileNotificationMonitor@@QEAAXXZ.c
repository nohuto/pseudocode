/*
 * XREFs of ?Cleanup@CTileNotificationMonitor@@QEAAXXZ @ 0x18032CDF8
 * Callers:
 *     ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718 (--1CLiveTileDataProvider@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ @ 0x180112BDC (-InternalRelease@-$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileNotificationMonitor::Cleanup(CTileNotificationMonitor *this)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rsi
  volatile int *v4; // rdx

  v1 = *((_QWORD *)this + 6);
  v2 = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 6));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease((__int64 *)this + 4, v4);
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 11) + 8 * v2++));
    while ( v2 < *((_QWORD *)this + 12) );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 88);
}
