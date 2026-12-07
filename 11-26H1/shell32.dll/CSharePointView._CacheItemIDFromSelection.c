/*
 * XREFs of ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 * Callers:
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_RegisterObjectParam_5
 *     DPA_GetPtr
 *     DPA_SetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::_CacheItemIDFromSelection(CSharePointView *this)
{
  HDPA *v2; // rsi
  int RowElement; // ebx
  struct IBindCtx *v4; // rcx
  HWND v5; // rbx
  CDummyUnknown *v6; // rax
  IBindCtx *v7; // r14
  CDummyUnknown *v8; // rax
  CDummyUnknown *v9; // rdx
  CDummyUnknown *v10; // r15
  struct IBindCtx *v12; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  struct IHTMLElement *v16; // [rsp+58h] [rbp-18h] BYREF
  PCWSTR pszName; // [rsp+60h] [rbp-10h] BYREF

  v2 = (HDPA *)((char *)this + 1904);
  if ( *((_QWORD *)this + 238)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 238, 4) )
  {
    RowElement = 0;
    ppidl = (LPITEMIDLIST)DPA_GetPtr(*v2, *((int *)this + 470));
    if ( !ppidl )
    {
      v16 = 0LL;
      RowElement = CSharePointView::_GetRowElement(this, *((_DWORD *)this + 470), &v16);
      if ( RowElement >= 0 )
      {
        pszName = 0LL;
        RowElement = ((__int64 (__fastcall *)(struct IHTMLElement *, PCWSTR *))v16->lpVtbl->get_id)(v16, &pszName);
        if ( pszName && *pszName )
        {
          if ( RowElement >= 0 )
          {
            v13[0] = L"Parse Prefer Folder Browsing";
            v13[1] = 0LL;
            v12 = 0LL;
            RowElement = BindCtx_RegisterObjectParams(v4, (const struct BINDCTX_PARAM *)v13, 1u, &v12);
            if ( RowElement >= 0 )
            {
              pbc = 0LL;
              v5 = (HWND)*((_QWORD *)this + 228);
              v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
              v13[0] = v6;
              v7 = v12;
              if ( v6 && (v8 = CDummyUnknown::CDummyUnknown(v6, v5), (v10 = v8) != 0LL) )
              {
                RowElement = BindCtx_RegisterObjectParam_5(v7, v9, v8, &pbc);
                CDummyUnknown::Release(v10);
                if ( RowElement >= 0 )
                {
                  RowElement = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
                  if ( RowElement >= 0 && !DPA_SetPtr(*v2, *((_DWORD *)this + 470), ppidl) )
                  {
                    ILFree(ppidl);
                    RowElement = -2147467259;
                  }
                  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
                }
              }
              else
              {
                RowElement = -2147024882;
                pbc = 0LL;
              }
              ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
            }
          }
        }
        else
        {
          RowElement = -2147467259;
        }
        ((void (__fastcall *)(struct IHTMLElement *))v16->lpVtbl->Release)(v16);
        SysFreeString((BSTR)pszName);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)RowElement;
}
