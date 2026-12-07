/*
 * XREFs of ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z
 * Callees:
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetContextMenuOfSelection(struct IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  char v8; // dl
  int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v11 = 0;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v11) < 0 || !v11 )
  {
    v8 = a3;
    return (unsigned int)_GetContextMenuFromView(a1, v8, (__int64)a4);
  }
  if ( (a3 & 0x40) != 0 )
  {
    v8 = 4;
    return (unsigned int)_GetContextMenuFromView(a1, v8, (__int64)a4);
  }
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, _QWORD *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214e4_0000_0000_c000_000000000046,
         a4);
  if ( v9 < 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v9 = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             2147483649LL,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v9;
}
