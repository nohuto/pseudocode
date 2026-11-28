/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800671A0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180066FC0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180061B34 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180081C40 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  int (***v1)(CDefView *__hidden, const struct _GUID *, void **); // rbx
  int (*v3)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int v4; // eax
  int (*v5)(CDefView *__hidden, unsigned int, int *); // rdi
  int v6; // r14d
  CDefView *v7; // rdi
  CDefView *v8; // [rsp+30h] [rbp-30h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF

  v1 = (int (***)(CDefView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 16);
  if ( v1 )
  {
    v3 = **v1;
    v4 = v3 == CDefView::QueryInterface
       ? CDefView::QueryInterface(*((CDefView **)this + 16), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8)
       : ((__int64 (__fastcall *)(_QWORD, GUID *, CDefView **))v3)(
           *((_QWORD *)this + 16),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v8);
    if ( v4 >= 0 )
    {
      v5 = *(int (**)(CDefView *__hidden, unsigned int, int *))(*(_QWORD *)v8 + 56LL);
      if ( v5 == CDefView::ItemCount )
        CDefView::ItemCount(v8, 2u, &v12);
      else
        ((void (__fastcall *)(CDefView *, __int64, int *))v5)(v8, 2LL, &v12);
      if ( v12 )
      {
        v6 = 0;
        if ( !*((_DWORD *)this + 48) )
        {
LABEL_9:
          v7 = v8;
          *((_DWORD *)this + 48) = v6;
          (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v7 + 16LL))(v7);
          return;
        }
      }
      else
      {
        v6 = 1;
      }
      if ( IUnknown_GetWindow(*((IUnknown **)this + 12), &phwnd) >= 0
        && SHGetIDListFromObject(*((IUnknown **)this + 16), &ppidl) >= 0 )
      {
        if ( (int)GetLayoutDefinitionAllowRedirect(
                    v6 != 0,
                    (__int64)ppidl,
                    (__int64)phwnd,
                    (const struct _GUID *)this + 11,
                    (CCommonLayoutDefinition **)v9) >= 0 )
        {
          CDUIViewFrame::SetLayoutDefinition(
            (CDUIViewFrame *)((char *)this + 16),
            *(struct IFrameLayoutDefinition **)v9);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
        }
        CoTaskMemFree(ppidl);
      }
      goto LABEL_9;
    }
  }
}
