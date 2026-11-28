/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x18028AEE0
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z @ 0x18028AC50 (--_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x18028A74C (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
