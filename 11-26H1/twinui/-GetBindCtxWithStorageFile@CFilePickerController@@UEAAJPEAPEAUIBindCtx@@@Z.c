/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x1802BC710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180087020 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(
        CFilePickerController *this,
        struct IInspectable **a2)
{
  unsigned int v2; // r8d
  Microsoft::WRL::WeakRef *v3; // rcx

  *a2 = 0LL;
  v2 = -2147023728;
  if ( **((_DWORD **)this + 38) == 1 )
  {
    v3 = (CFilePickerController *)((char *)this + 1048);
    if ( *(_QWORD *)v3 )
      return (unsigned int)Microsoft::WRL::WeakRef::InternalResolve(v3, &GUID_0000000e_0000_0000_c000_000000000046, a2);
  }
  return v2;
}
