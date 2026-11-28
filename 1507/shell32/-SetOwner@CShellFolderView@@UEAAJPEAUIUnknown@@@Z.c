/*
 * XREFs of ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x180063E20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180083B20 (-GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderView::SetOwner(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  CDefView **v6; // r14
  int (*v7)(CDefView *__hidden, const struct _GUID *, void **); // rbp
  int (*v8)(CDefView *__hidden, const struct _GUID *, void **); // rsi
  int v9; // eax
  __int64 (__fastcall *v10)(CDefView *__hidden, HWND *); // rsi
  HWND Parent; // rax
  CDefView *v12; // rbx
  unsigned int (__fastcall *v13)(CDefView *__hidden); // rdi
  CDefView *v15; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-40h] BYREF

  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    IUnknown_Set((IUnknown **)(v4 + 152), a2);
  v5 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (CDefView **)((char *)this + 112);
  IUnknown_Set((IUnknown **)this + 14, a2);
  if ( *((_QWORD *)this + 14) )
  {
    v7 = (int (*)(CDefView *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 14);
    if ( v7 == CDefView::QueryInterface )
      CDefView::QueryInterface(*v6, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, (void **)this + 15);
    else
      ((void (__fastcall *)(CDefView *, GUID *, char *))v7)(
        *v6,
        &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
        (char *)this + 120);
    if ( !*((_QWORD *)this + 16) )
    {
      v8 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))*v6;
      v9 = v8 == CDefView::QueryInterface
         ? CDefView::QueryInterface(*v6, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v15)
         : ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v8)(
             *v6,
             &GUID_000214e3_0000_0000_c000_000000000046,
             &v15);
      if ( v9 >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(CDefView *__hidden, HWND *))(*(_QWORD *)v15 + 24LL);
        if ( v10 == CDefView::GetWindow )
          CDefView::GetWindow(v15, &hWnd);
        else
          v10(v15, &hWnd);
        Parent = GetParent(hWnd);
        v12 = v15;
        *((_QWORD *)this + 16) = Parent;
        v13 = *(unsigned int (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v12 + 16LL);
        if ( v13 == CDefView::Release )
          CDefView::Release(v12);
        else
          v13(v12);
      }
    }
  }
  return 0LL;
}
