/*
 * XREFs of ?v_PersistState@CPickerController@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPickerController::v_PersistState(CPickerController *this)
{
  int Location; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation(
               (const unsigned __int16 **)this + 25,
               *((IUnknown **)this + 47));
  v2 = Location;
  if ( Location >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1301LL,
    (__int64)"shell\\twinui\\picker\\controller.cpp",
    (const char *)(unsigned int)Location);
  return v2;
}
