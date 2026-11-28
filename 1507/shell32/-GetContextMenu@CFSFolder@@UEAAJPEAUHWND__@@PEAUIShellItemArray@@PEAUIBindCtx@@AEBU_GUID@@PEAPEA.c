/*
 * XREFs of ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4B10
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_SetSelection @ 0x1800B4518 (IUnknown_SetSelection.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow @ 0x180515CF0 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CFSFolder::GetContextMenu(
        CFSFolder *this,
        HWND a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v9; // esi
  struct IBindCtx *v10; // rsi
  struct IBindCtx *v12; // [rsp+30h] [rbp-20h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a3->lpVtbl->GetItemAt)(a3, 0LL, &v14);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    if ( !a2 || (BindCtx_RegisterUIWindow(a4, a2, &v12), (v10 = v12) == 0LL) )
      v10 = a4;
    v9 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const GUID *, GUID *, BOOL *))(*(_QWORD *)v14 + 24LL))(
           v14,
           v10,
           &BHID_SFUIObject,
           &GUID_000214e4_0000_0000_c000_000000000046,
           v13);
    if ( v9 >= 0 )
    {
      v9 = IUnknown_SetSelection(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v13, (__int64)a3);
      if ( v9 >= 0 )
        v9 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v13)(*(_QWORD *)v13, a5, a6);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
    }
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v9;
}
