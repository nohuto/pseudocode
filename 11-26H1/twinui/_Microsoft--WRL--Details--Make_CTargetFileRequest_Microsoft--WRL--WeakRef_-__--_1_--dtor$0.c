/*
 * XREFs of _Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x1803C648C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A4AD4 (--1-$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CTargetFileRequest_Microsoft::WRL::WeakRef____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CTargetFileRequest>::~ComPtr<CTargetFileRequest>(*(__int64 **)(a2 + 96));
  }
  return result;
}
