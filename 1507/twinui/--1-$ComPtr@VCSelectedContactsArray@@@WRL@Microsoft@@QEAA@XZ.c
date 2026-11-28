/*
 * XREFs of ??1?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9614
 * Callers:
 *     _Microsoft::WRL::Details::Make_CSelectedContactsArray_IShellItemArray_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803B24D9 (_Microsoft--WRL--Details--Make_CSelectedContactsArray_IShellItemArray_____ptr64_-___ptr64__--_1_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CSelectedContactsArray>::~ComPtr<CSelectedContactsArray>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CSelectedContactsArray>::InternalRelease(a1);
}
