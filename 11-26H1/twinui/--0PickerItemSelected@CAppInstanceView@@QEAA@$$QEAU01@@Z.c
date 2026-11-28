/*
 * XREFs of ??0PickerItemSelected@CAppInstanceView@@QEAA@$$QEAU01@@Z @ 0x180289E3C
 * Callers:
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18029887C (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall CAppInstanceView::PickerItemSelected::PickerItemSelected(void **a1, void **a2)
{
  void *v4; // rsi
  void *v5; // rcx
  void *v6; // rsi
  void *v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  v5 = *a1;
  if ( v5 )
    CoTaskMemFree(v5);
  *a1 = v4;
  a1[2] = (void *)-1LL;
  a1[1] = (void *)-1LL;
  v6 = a2[3];
  a2[3] = 0LL;
  v7 = a1[3];
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  a1[3] = v6;
  return a1;
}
