/*
 * XREFs of SyncMSAAFocusWithWin32 @ 0x18053E558
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void SyncMSAAFocusWithWin32()
{
  HWND Focus; // rbx
  int v1; // edi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  void *ppvObject; // [rsp+70h] [rbp+28h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    ppvObject = 0LL;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) < 0 )
      goto LABEL_8;
    v1 = 0;
    memset(&pvarg.decVal.Hi32, 0, 20);
    *(_DWORD *)&pvarg.vt = 3;
    if ( (*(int (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v1 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    if ( !v1 )
LABEL_8:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
