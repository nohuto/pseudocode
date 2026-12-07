/*
 * XREFs of ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 * Callers:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z
 * Callees:
 *     ??0?$atomic@H@std@@QEAA@H@Z
 */

__int64 __fastcall winrt::impl::atomic_ref_count::atomic_ref_count(winrt::impl::atomic_ref_count *this)
{
  __int64 v1; // rcx

  std::atomic<int>::atomic<int>(this);
  return v1;
}
