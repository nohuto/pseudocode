/*
 * XREFs of _Microsoft::WRL::Details::Make_CContactPickerController__::_1_::dtor$0 @ 0x18043E560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCContactPickerController@@@WRL@Microsoft@@QEAA@XZ @ 0x18043E944 (--1-$ComPtr@VCContactPickerController@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CContactPickerController__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CContactPickerController>::~ComPtr<CContactPickerController>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
