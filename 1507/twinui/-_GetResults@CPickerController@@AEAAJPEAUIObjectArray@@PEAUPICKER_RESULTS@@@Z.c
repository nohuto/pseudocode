/*
 * XREFs of ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x18041BB28
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414460 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_GetResults(
        CPickerController *this,
        struct IObjectArray *a2,
        struct PICKER_RESULTS *a3)
{
  int v5; // ebx
  void *v6; // r8
  void *v7; // rax
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = this;
  v5 = ((__int64 (__fastcall *)(struct IObjectArray *, void **))a2->lpVtbl->GetCount)(a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v10 = 0LL;
    if ( is_mul_ok((unsigned int)v9, 8uLL) )
    {
      v5 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v9, 1, 8LL * (unsigned int)v9, &v10);
      if ( v5 < 0
        || (v5 = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, struct PICKER_RESULTS *))a2->lpVtbl->QueryInterface)(
                   a2,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   a3),
            v5 < 0) )
      {
        v6 = v10;
      }
      else
      {
        *((_DWORD *)a3 + 2) = (_DWORD)v9;
        v7 = v10;
        v6 = 0LL;
        v10 = 0LL;
        *((_QWORD *)a3 + 2) = v7;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    v10 = 0LL;
    CoTaskMemFree(v6);
  }
  return (unsigned int)v5;
}
