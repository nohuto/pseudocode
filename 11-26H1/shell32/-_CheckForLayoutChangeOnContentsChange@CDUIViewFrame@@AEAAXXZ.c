/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800A7E70
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A7420 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A8A90 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rcx
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  __int64 v8; // r8
  struct IFrameLayoutDefinition *v9; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-18h] BYREF

  v11 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v11) >= 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 56LL))(v11, 2LL, &v13);
    v3 = (unsigned int *)((char *)this + 200);
    if ( v13 )
    {
      v4 = 0;
      if ( !*v3 )
      {
LABEL_5:
        v5 = v11;
        *v3 = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        return;
      }
    }
    else
    {
      v4 = 1;
    }
    v6 = (IUnknown *)*((_QWORD *)this + 13);
    phwnd = 0LL;
    if ( IUnknown_GetWindow(v6, &phwnd) >= 0 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 17);
      ppidl = 0LL;
      if ( SHGetIDListFromObject(v7, &ppidl) >= 0 )
      {
        v9 = 0LL;
        if ( (int)GetLayoutDefinitionAllowRedirect(v4, ppidl, phwnd, (char *)this + 184, &v9) >= 0 )
        {
          CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v9, v8);
          (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ILFree(ppidl);
      }
    }
    goto LABEL_5;
  }
}
