/*
 * XREFs of ?TileStoreChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUITileStore@Tiles@456@AEBUITileStoreChangedEventArgs@8456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::TileStoreChanged(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        const struct winrt::Windows::Internal::Tiles::ITileStore *a2,
        const struct winrt::Windows::Internal::Tiles::ITileStoreChangedEventArgs *a3)
{
  *((_QWORD *)this + 56) = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)a3);
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications(this);
}
