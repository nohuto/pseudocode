/*
 * XREFs of ?CloneStream@CContactThumbnail@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803BD5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIContentTypeProvider@Streams@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIContentTypeProvider@Streams@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF41C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Wi.c)
 *     ??$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@@@Z @ 0x1803B2C48 (--$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@.c)
 *     ?InternalRelease@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4DDC (-InternalRelease@-$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactThumbnail::CloneStream(
        CContactThumbnail *this,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v3 = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL))(v3, &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CContactThumbnail>::InternalRelease(&v8);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CContactThumbnail,CContactThumbnail>(&v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = v9;
      if ( *(_QWORD *)(v8 + 72) != v9 )
      {
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v10 = *(_QWORD *)(v5 + 72);
        *(_QWORD *)(v5 + 72) = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
             v5,
             &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
             a2);
    }
    Microsoft::WRL::ComPtr<CContactThumbnail>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
