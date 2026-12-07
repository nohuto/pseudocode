/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFileOpenPickerActivatedEventArgs *__fastcall CFileOpenPickerActivatedEventArgs::`scalar deleting destructor'(
        CFileOpenPickerActivatedEventArgs *this,
        char a2)
{
  CFileOpenPickerActivatedEventArgs::~CFileOpenPickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
