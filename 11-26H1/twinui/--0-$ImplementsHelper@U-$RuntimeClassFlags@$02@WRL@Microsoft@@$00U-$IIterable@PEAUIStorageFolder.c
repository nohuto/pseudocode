/*
 * XREFs of ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803571C4
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803571E8 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@U-$IIter.c)
 * Callees:
 *     ??0?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800F0680 (--0-$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>>(
        _QWORD *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Windows::Foundation::Collections::IIterable<HSTRING__ *>::IIterable<HSTRING__ *>(a1);
  result = v1;
  *(_QWORD *)(v1 + 8) = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  return result;
}
