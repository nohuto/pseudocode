/*
 * XREFs of ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x1802B68F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPickerInvoker@@UEAA@XZ @ 0x1802B60A8 (--1CPickerInvoker@@UEAA@XZ.c)
 */

CFilePickerInvoker *__fastcall CFilePickerInvoker::`scalar deleting destructor'(CFilePickerInvoker *this, char a2)
{
  CPickerInvoker::~CPickerInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
