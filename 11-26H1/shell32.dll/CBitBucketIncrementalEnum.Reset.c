/*
 * XREFs of ?Reset@CBitBucketIncrementalEnum@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CBitBucketIncrementalEnum::Reset(CBitBucketIncrementalEnum *this)
{
  *((_DWORD *)this + 7) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
