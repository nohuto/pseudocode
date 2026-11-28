/*
 * XREFs of _Microsoft::WRL::Details::Make_CSelectedContactsArray_IShellItemArray_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803B24D9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9614 (--1-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CSelectedContactsArray_IShellItemArray_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CSelectedContactsArray>::~ComPtr<CSelectedContactsArray>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
