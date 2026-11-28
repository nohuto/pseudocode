/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800666C4
 * Callers:
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18006DD88 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18031AE64 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1803F7F4C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned long>(
        struct IBindCtx *a1,
        LPCWSTR propName,
        DWORD value,
        LPBC *ppbc)
{
  int v8; // ebx
  HRESULT BindCtx; // esi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF

  *ppbc = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8 = 0;
  if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    v8 = 1;
    if ( BindCtx < 0 )
      goto LABEL_12;
  }
  BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, propName, value);
  if ( BindCtx >= 0 && v8 )
    BindCtx = ((__int64 (__fastcall *)(_QWORD, const unsigned __int16 *, void *))(*ppbc)->lpVtbl->RegisterObjectParam)(
                *ppbc,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_12:
    ((void (__fastcall *)(_QWORD))(*ppbc)->lpVtbl->Release)(*ppbc);
    *ppbc = 0LL;
  }
  return (unsigned int)BindCtx;
}
