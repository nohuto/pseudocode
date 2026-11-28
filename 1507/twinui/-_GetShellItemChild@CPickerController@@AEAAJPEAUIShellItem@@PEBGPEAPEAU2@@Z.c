/*
 * XREFs of ?_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18041BE2C
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180419EDC (-_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ParseDisplayNameChild @ 0x180517C44 (ParseDisplayNameChild.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetShellItemChild(
        CPickerController *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        struct IShellItem **a4)
{
  int v5; // ebp
  volatile int *v7; // rdx
  int v8; // ebx
  IShellFolder *psfParent; // [rsp+78h] [rbp+10h] BYREF

  v5 = (int)a3;
  *a4 = 0LL;
  psfParent = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, (volatile int *)a2);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IShellFolder **))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfParent);
  if ( v8 >= 0 )
  {
    v8 = ParseDisplayNameChild((_DWORD)psfParent, (_DWORD)v7, 0, v5);
    if ( v8 >= 0 )
      v8 = SHCreateItemWithParent(0LL, psfParent, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a4);
    CoTaskMemFree(0LL);
  }
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v7);
  return (unsigned int)v8;
}
