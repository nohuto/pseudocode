/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066CD0
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066920 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066E00 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180069240 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x18006925C (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // esi
  HANDLE ProcessHeap; // rax
  CCallbackPropertyBag *v11; // rax
  void (*v12)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v13; // rbx
  __int64 (__fastcall *v14)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  unsigned int (__fastcall *v16)(CCallbackPropertyBag *__hidden); // rdi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  ppvOut = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v6 )
    v8 = (IUnknown *)*((_QWORD *)this + 12);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 16);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    ProcessHeap = GetProcessHeap();
    v11 = (CCallbackPropertyBag *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
    if ( v11 )
      v13 = CCallbackPropertyBag::CCallbackPropertyBag(v11, v12, (__int64)this, (struct IPropertyBag *)ppvOut);
    else
      v13 = 0LL;
    if ( v13 )
    {
      v14 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v13;
      if ( v14 == CCallbackPropertyBag::QueryInterface )
        Interface = CCallbackPropertyBag::QueryInterface(v13, a3, a4);
      else
        Interface = v14(v13, a3, a4);
      v9 = Interface;
      v16 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v13 + 16LL);
      if ( v16 == CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release(v13);
      else
        v16(v13);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
