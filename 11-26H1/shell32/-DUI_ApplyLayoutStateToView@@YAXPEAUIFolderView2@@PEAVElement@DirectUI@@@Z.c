/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800A94F4
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800A7790 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800A7B4C (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800A97BC (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1800A980C (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // r8d
  unsigned int ColorFromValue; // r12d
  const struct DirectUI::PropertyInfo *v7; // rax
  int v8; // r8d
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // rax
  char v14; // r15
  struct DirectUI::Value *v15; // rbx
  struct DirectUI::Value *Value; // rbx
  char v17; // [rsp+20h] [rbp-20h]
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v18 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v18) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, 1LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, 2LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, 3LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, 4LL, 2415919103LL);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL, 0LL);
    if ( a2 )
    {
      v4 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v4, v5);
      v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
      v9 = GetColorFromValue(a2, v7, v8);
      v10 = -1;
      v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v17 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v11 + 72LL))(v11, &off_1805E4F98);
      if ( v17 )
      {
        Value = DirectUI::Element::GetValue(a2, (const struct DirectUI::PropertyInfo *)&off_1805E4F98, 2, 0LL);
        v10 = GetColorFromValue(Value);
        DirectUI::Value::Release(Value);
      }
      v12 = -1;
      v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v14 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v13 + 72LL))(v13, &off_1805E4F68);
      if ( v14 )
      {
        v15 = DirectUI::Element::GetValue(a2, (const struct DirectUI::PropertyInfo *)&off_1805E4F68, 2, 0LL);
        v12 = GetColorFromValue(v15);
        DirectUI::Value::Release(v15);
      }
      if ( ColorFromValue != -1 && v9 != -1 && (v10 != -1 || !v17) && (!v14 || v12 != -1) )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 1LL, ColorFromValue);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 2LL, v9);
        if ( v10 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 3LL, v10);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 4LL, v12);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
}
