/*
 * XREFs of ??0?$atomic@J@std@@QEAA@J@Z
 * Callers:
 *     ??$make_scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@YA?A_PPEBU?$pair@$$CBUhstring@winrt@@U12@@std@@0@Z
 *     ??0?$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z
 *     ??0?$weak_ref@$0A@$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callees:
 *     ??0?$_Atomic_storage@W4ResizeAnimationState@@$03@std@@QEAA@AEBW4ResizeAnimationState@@@Z
 */

__int64 __fastcall std::atomic<long>::atomic<long>(_DWORD *a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::_Atomic_storage<enum ResizeAnimationState,4>::_Atomic_storage<enum ResizeAnimationState,4>(a1, &v4);
  return v2;
}
