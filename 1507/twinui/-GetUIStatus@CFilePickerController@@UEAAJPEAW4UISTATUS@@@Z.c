/*
 * XREFs of ?GetUIStatus@CFilePickerController@@UEAAJPEAW4UISTATUS@@@Z @ 0x1804258E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetUIStatus(CFilePickerController *this, enum UISTATUS *a2)
{
  if ( *(_DWORD *)(*((_QWORD *)this + 52) + 112LL) )
  {
    if ( *((_BYTE *)this + 441) )
      *(_DWORD *)a2 = (*((_BYTE *)this + 442) != 0) + 2;
    else
      *(_DWORD *)a2 = 1;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return 0LL;
}
