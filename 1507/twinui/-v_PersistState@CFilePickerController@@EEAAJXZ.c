/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x18042F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1804208D0 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18043FC7C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::v_PersistState(struct IShellItem **this)
{
  int Location; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1424) )
  {
    Location = CPickerStatePersistence::PersistLastLocation((CPickerStatePersistence *)(this + 40), this[81]);
    v2 = Location;
    if ( Location < 0 )
    {
      v3 = 323LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v3,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)Location);
      return v2;
    }
  }
  else
  {
    Location = CPickerController::v_PersistState(this);
    v2 = Location;
    if ( Location < 0 )
    {
      v3 = 327LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
