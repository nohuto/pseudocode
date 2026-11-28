/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180084BBC
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18008385C (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180084938 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070CB0 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1800F5F80 (-GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6220 (-QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  __int64 (__fastcall ***v1)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v2)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 (__fastcall *v5)(CExplorerBrowser *__hidden, unsigned int *); // rdi
  CExplorerBrowser *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  v1 = (__int64 (__fastcall ***)(CExplorerBrowser *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 68);
  if ( v1 )
  {
    v2 = **v1;
    if ( (char *)v2 == (char *)CDesktopBrowser::QueryInterface )
      Interface = CDesktopBrowser::QueryInterface(
                    *((CDesktopBrowser **)this + 68),
                    &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                    (void **)&v6);
    else
      Interface = v2 == CExplorerBrowser::QueryInterface
                ? CExplorerBrowser::QueryInterface(
                    *((CExplorerBrowser **)this + 68),
                    &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                    (void **)&v6)
                : v2(*((CExplorerBrowser **)this + 68), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, (void **)&v6);
    if ( Interface >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, unsigned int *))(*(_QWORD *)v6 + 64LL);
      if ( v5 == CExplorerBrowser::GetViewFlags )
        CExplorerBrowser::GetViewFlags(v6, &v7);
      else
        v5(v6, &v7);
      (*(void (__fastcall **)(CExplorerBrowser *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v7;
}
