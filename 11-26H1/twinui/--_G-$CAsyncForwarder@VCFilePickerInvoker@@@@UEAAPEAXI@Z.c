/*
 * XREFs of ??_G?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAAPEAXI@Z @ 0x1802B6770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAA@XZ @ 0x1802B5E18 (--1-$CAsyncForwarder@VCFilePickerInvoker@@@@UEAA@XZ.c)
 */

_QWORD *__fastcall CAsyncForwarder<CFilePickerInvoker>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  CAsyncForwarder<CFilePickerInvoker>::~CAsyncForwarder<CFilePickerInvoker>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
