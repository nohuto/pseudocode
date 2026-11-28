/*
 * XREFs of _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64__&___ptr64__::_1_::dtor$0 @ 0x1803E6BF5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E8690 (--1-$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
