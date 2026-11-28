/*
 * XREFs of ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_AddSelectedItemToRecentDocs@CPickerController@@AEAAXXZ @ 0x180418AB8 (-_AddSelectedItemToRecentDocs@CPickerController@@AEAAXXZ.c)
 *     ?_Close@CPickerController@@AEAAJXZ @ 0x180418E48 (-_Close@CPickerController@@AEAAJXZ.c)
 *     ?_CommitSaveResult@CPickerController@@AEAAJXZ @ 0x180419364 (-_CommitSaveResult@CPickerController@@AEAAJXZ.c)
 *     ?_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z @ 0x18041A7F4 (-_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z.c)
 *     ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084 (-_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::v_OnCommit(CPickerController *this)
{
  int v2; // ebp
  __int64 v3; // rdx
  char v4; // r14
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 47);
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 != 1 )
    {
      if ( *(_DWORD *)v3 != 2 )
        return (unsigned int)v2;
      goto LABEL_23;
    }
    if ( IsApp(*((struct IShellItem **)this + 81), (volatile int *)v3) )
    {
      if ( *((_QWORD *)this + 32) )
      {
        v4 = 1;
LABEL_20:
        CPickerController::_AddSelectedItemToRecentDocs(this);
        goto LABEL_21;
      }
      v4 = 0;
      v7 = 0LL;
      v5 = *((_QWORD *)this + 83);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 136LL))(
             v5,
             &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             &v7) >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
        if ( v2 >= 0 )
          CPickerController::_DisableUITreeExceptCancel((__int64)this, 1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    else
    {
      v4 = 1;
      v2 = CPickerController::_CommitSaveResult(this);
    }
    if ( v2 < 0 )
      return (unsigned int)v2;
    if ( v4 )
      goto LABEL_20;
  }
  else
  {
    if ( (*(_BYTE *)(v3 + 12) & 0x50) != 0x50 || *((_DWORD *)this + 320) )
    {
      v4 = 1;
      if ( !(unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(v3 + 12)) )
      {
LABEL_23:
        (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 96LL))(this);
        return (unsigned int)CPickerController::_Close(this);
      }
      goto LABEL_20;
    }
    v4 = 0;
    v2 = CPickerController::_ValidateTargetLibraryFolder(this);
  }
LABEL_21:
  if ( v2 >= 0 && v4 )
    goto LABEL_23;
  return (unsigned int)v2;
}
