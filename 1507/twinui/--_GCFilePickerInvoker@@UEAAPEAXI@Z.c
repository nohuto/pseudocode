/*
 * XREFs of ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x1803BBF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerInvoker@@UEAA@XZ @ 0x1803B9AD4 (--1CPickerInvoker@@UEAA@XZ.c)
 */

CFilePickerInvoker *__fastcall CFilePickerInvoker::`scalar deleting destructor'(
        CFilePickerInvoker *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CPickerInvoker::~CPickerInvoker(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
