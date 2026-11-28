/*
 * XREFs of ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z @ 0x18056D3F0
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[52])
{
  if ( WindowsCreateStringReference(
         L"Windows.Storage.Streams.RandomAccessStreamReference",
         0x33u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
