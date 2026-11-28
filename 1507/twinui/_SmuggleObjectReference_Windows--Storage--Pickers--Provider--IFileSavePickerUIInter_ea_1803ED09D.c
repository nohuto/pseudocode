/*
 * XREFs of _SmuggleObjectReference_Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal_CFileSavePickerUIInternal__::_1_::dtor$0 @ 0x1803ED09D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ @ 0x1801BC788 (--1-$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ.c)
 */

unsigned int __fastcall SmuggleObjectReference_Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal_CFileSavePickerUIInternal__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  unsigned int result; // eax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return CSmuggledObject<CFileOpenPickerUIInternal>::~CSmuggledObject<CFileOpenPickerUIInternal>(
             *(LPSTREAM ***)(a2 + 64),
             (volatile int *)a2);
  }
  return result;
}
