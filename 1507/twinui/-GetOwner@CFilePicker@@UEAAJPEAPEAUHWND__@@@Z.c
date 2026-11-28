/*
 * XREFs of ?GetOwner@CFilePicker@@UEAAJPEAPEAUHWND__@@@Z @ 0x18015A880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetOwner(CFilePicker *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 31);
  return 0LL;
}
