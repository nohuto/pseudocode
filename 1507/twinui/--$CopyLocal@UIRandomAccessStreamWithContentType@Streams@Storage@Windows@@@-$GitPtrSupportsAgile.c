/*
 * XREFs of ??$CopyLocal@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@?$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFC7C
 * Callers:
 *     ?Get@?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@3@@Z @ 0x1803BFAB4 (-Get@-$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BDBC8 (-CopyLocal@-$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@I.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::CopyLocal<Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Internal::GitPtrSupportsAgile<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::CopyLocal(
           a1,
           v4,
           a2);
}
