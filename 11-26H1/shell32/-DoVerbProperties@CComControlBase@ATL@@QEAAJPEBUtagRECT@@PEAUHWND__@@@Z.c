/*
 * XREFs of ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E8528
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804E82A0 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E8454 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x180420730 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804E907C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ATL::CComControlBase::DoVerbProperties(
        ATL::CComControlBase *this,
        const struct tagRECT *a2,
        HWND a3)
{
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 v6; // rcx
  HRESULT v7; // ebx
  int Property; // esi
  struct IDispatch *v9; // rcx
  LCID lcid; // ebx
  LPCOLESTR lpszCaption; // [rsp+60h] [rbp-19h] BYREF
  ULONG cPages[4]; // [rsp+68h] [rbp-11h] BYREF
  LPUNKNOWN ppUnk; // [rsp+78h] [rbp-1h] BYREF
  __int64 v15; // [rsp+80h] [rbp+7h] BYREF
  struct IUnknown *v16; // [rsp+88h] [rbp+Fh] BYREF
  struct IUnknown *v17; // [rsp+90h] [rbp+17h] BYREF
  struct tagVARIANT v18; // [rsp+98h] [rbp+1Fh] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v6 = 0LL;
  v15 = 0LL;
  if ( v5 )
  {
    (**v5)(v5, &IID_IOleControlSite, &v15);
    v6 = v15;
  }
  if ( !v6 || (v7 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v6 + 72LL))(v6, a2), v7 < 0) )
  {
    ppUnk = 0LL;
    (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, LPUNKNOWN *))(*(_QWORD *)this + 8LL))(
      this,
      &IID_IUnknown,
      &ppUnk);
    *(_OWORD *)cPages = 0LL;
    ATL::AtlComQIPtrAssign(&v17, ppUnk, &IID_ISpecifyPropertyPages);
    if ( v17 )
    {
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, ULONG *))v17->lpVtbl[1].QueryInterface)(v17, cPages);
      if ( v7 >= 0 )
      {
        ATL::AtlComQIPtrAssign(&v16, ppUnk, &IID_IOleObject);
        if ( v16 )
        {
          lpszCaption = 0LL;
          ((void (__fastcall *)(struct IUnknown *, __int64, LPCOLESTR *))v16->lpVtbl[5].AddRef)(v16, 2LL, &lpszCaption);
          memset(&v18, 0, sizeof(v18));
          v18.vt = 0;
          Property = -2147467259;
          v9 = (struct IDispatch *)*((_QWORD *)this + 6);
          if ( v9 )
            Property = ATL::CComDispatchDriver::GetProperty(v9, -705, &v18);
          lcid = v18.cyVal.Lo;
          ATL::CComVariant::Clear(&v18);
          if ( Property < 0 )
            lcid = 1024;
          v7 = OleCreatePropertyFrame(
                 a3,
                 *((_DWORD *)this + 19),
                 *((_DWORD *)this + 18),
                 lpszCaption,
                 1u,
                 &ppUnk,
                 cPages[0],
                 *(LPCLSID *)&cPages[2],
                 lcid,
                 0,
                 0LL);
          CoTaskMemFree((LPVOID)lpszCaption);
        }
        else
        {
          v7 = 262529;
        }
        CoTaskMemFree(*(LPVOID *)&cPages[2]);
      }
    }
    else
    {
      v7 = 262529;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppUnk);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)v7;
}
