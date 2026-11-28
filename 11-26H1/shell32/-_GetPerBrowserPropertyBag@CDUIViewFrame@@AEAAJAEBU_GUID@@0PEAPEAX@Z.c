/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007B804
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015F6C0 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // edi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  void *v12; // rcx
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v7 )
    v8 = (IUnknown *)*((_QWORD *)this + 13);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 17);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = operator new(0x28uLL);
    v11 = v10;
    if ( v10 )
    {
      v12 = ppvOut;
      *(_QWORD *)v10 = &CCallbackPropertyBag::`vftable';
      v10[2] = 1;
      *((_QWORD *)v10 + 2) = this;
      *((_QWORD *)v10 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
      *((_QWORD *)v10 + 4) = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      v9 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v11)(v11, a3, a4);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
