/*
 * XREFs of ?_GetUniqueNewFolderName@CPickerController@@AEAAJPEAPEAG@Z @ 0x18041BF2C
 * Callers:
 *     ?OnNewFolder@CPickerController@@UEAAJXZ @ 0x180416ED0 (-OnNewFolder@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetUniqueNewFolderName(CPickerController *this, unsigned __int16 **a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int UniqueName; // ebx
  HLOCAL hMem; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  LocalFree(0LL);
  UniqueName = ConstructStringFromCurrentDll(&hMem, 1061LL, v3, v4);
  if ( UniqueName >= 0 )
    UniqueName = CreateUniqueName(*((_QWORD *)this + 81), hMem, 16LL);
  LocalFree(hMem);
  return (unsigned int)UniqueName;
}
