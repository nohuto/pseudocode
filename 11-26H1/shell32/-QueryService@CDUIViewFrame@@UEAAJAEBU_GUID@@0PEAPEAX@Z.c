/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A5A0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A7420 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180178B60 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801F5F10 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x180158180 (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v13; // ebx
  __int64 v15; // rax
  IUnknown *v16; // rcx
  _DWORD *v17; // rax
  _DWORD *v18; // rdi
  void *v19; // rcx
  CCallbackPropertyBag *v20; // rax
  void (*v21)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v22; // rdi
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return (unsigned int)QISearch(this - 7, &stru_1805EFCF0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(this - 7, &stru_1805EFCF0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
      if ( v11 )
        return (unsigned int)IUnknown_QueryService(*(this - 6), a2, a3, a4);
    }
    ppvOut = 0LL;
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v15 )
      v16 = this[6];
    else
      v16 = this[10];
    v13 = IUnknown_QueryService(v16, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      v17 = operator new(0x28uLL);
      v18 = v17;
      if ( v17 )
      {
        v19 = ppvOut;
        *(_QWORD *)v17 = &CCallbackPropertyBag::`vftable';
        v17[2] = 1;
        *((_QWORD *)v17 + 2) = this - 7;
        *((_QWORD *)v17 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
        *((_QWORD *)v17 + 4) = v19;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 8LL))(v19);
        v13 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v18)(v18, a3, a4);
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      else
      {
        v13 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    if ( this[28] )
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
               this[28],
               a3,
               a4);
    ppvOut = 0LL;
    v13 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      v22 = (v20 = (CCallbackPropertyBag *)operator new(0x28uLL)) != 0LL
          ? CCallbackPropertyBag::CCallbackPropertyBag(v20, v21, (__int64)(this - 7), (struct IPropertyBag *)ppvOut)
          : 0LL;
      this[28] = (IUnknown *)v22;
      v13 = v22 == 0LL ? 0x8007000E : 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( v22 )
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
                 this[28],
                 a3,
                 a4);
    }
  }
  return (unsigned int)v13;
}
