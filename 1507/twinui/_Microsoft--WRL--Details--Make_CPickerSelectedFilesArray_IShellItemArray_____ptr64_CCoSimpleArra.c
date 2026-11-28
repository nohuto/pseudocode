/*
 * XREFs of _Microsoft::WRL::Details::Make_CPickerSelectedFilesArray_IShellItemArray_____ptr64_CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__________ptr64__::_1_::dtor$0 @ 0x1803FAE0C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C2C (--1-$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CPickerSelectedFilesArray_IShellItemArray_____ptr64_CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__________ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CPickerSelectedFilesArray>::~ComPtr<CPickerSelectedFilesArray>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
