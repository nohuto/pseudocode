/*
 * XREFs of IsValidSaveLocation
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsValidSaveLocation(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v6) >= 0 )
  {
    v4 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v3 = a1->lpVtbl;
    v7 = 0;
    return ((int (__fastcall *)(struct IShellItem *, __int64, int *))v3->GetAttributes)(a1, 537133064LL, &v7) >= 0
        && v7 == 536870920;
  }
  return v4;
}
