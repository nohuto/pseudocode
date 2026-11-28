/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800669EC
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800678A0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180068A24 (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  int (*v2)(CDefView *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  unsigned int v4; // esi
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // rsi
  int Folder; // eax
  CDUIViewFrame *v7; // rcx
  struct IUnknown *v8; // rdx
  struct IUnknown *v9; // rcx
  struct IUnknown *v11; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = (int (*)(CDefView *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 16);
  if ( v2 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(
                  *((CDefView **)this + 16),
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  (void **)&v12);
  else
    Interface = ((__int64 (__fastcall *)(_QWORD, GUID *, CDefView **))v2)(
                  *((_QWORD *)this + 16),
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  &v12);
  v4 = Interface;
  if ( Interface >= 0 )
  {
    v5 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v12 + 40LL);
    if ( v5 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(v12, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v11);
    else
      Folder = ((__int64 (__fastcall *)(CDefView *, GUID *, struct IUnknown **))v5)(
                 v12,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v11);
    v4 = Folder;
    if ( Folder >= 0 )
    {
      v8 = v11;
      *((_OWORD *)this + 11) = *((_OWORD *)this + 10);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v7, v8, (const struct _GUID *)this + 10) )
      {
        v9 = v11;
        *((GUID *)this + 10) = GUID_NULL;
        IUnknown_GetClassID(v9, (char *)this + 160);
        *((_DWORD *)this + 48) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v4;
}
