/*
 * XREFs of ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801F577C
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801F3F30 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801FE284 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801FE2C4 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801FE330 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

__int64 __fastcall CCDBurn::_BurnJolietImage(CCDBurn *this, struct IFileSystemImage *a2, IUnknown *a3)
{
  HANDLE v6; // rax
  void *v7; // r15
  struct IFileSystemImageVtbl *lpVtbl; // rax
  HRESULT v9; // esi
  IPropertyBag *v10; // rcx
  IUnknown *v11; // rax
  CBurnEventHandler *v12; // rdi
  _REASON_CONTEXT Context; // [rsp+30h] [rbp-50h] BYREF
  LONG value; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  DWORD pdwCookie; // [rsp+68h] [rbp-18h] BYREF

  CCDBurn::_SetStatus(this, 0x311Cu);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0x14u);
  Context.Reason.Detailed.LocalizedReasonModule = g_hinst;
  *((_QWORD *)this + 97) = 0LL;
  *((_DWORD *)this + 196) = 0;
  *((_DWORD *)this + 197) = 0;
  Context.Version = 0;
  Context.Flags = 2;
  *(_OWORD *)(&Context.Reason.SimpleReasonString + 1) = 0xC507uLL;
  v6 = PowerCreateRequest(&Context);
  v7 = v6;
  if ( v6 != (HANDLE)-1LL )
    PowerSetRequest(v6, PowerRequestExecutionRequired);
  ((void (__fastcall *)(struct IFileSystemImage *, char *))a2->lpVtbl->get_SessionStartBlock)(a2, (char *)this + 788);
  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IFileSystemImage *, __int64 *))lpVtbl->CreateResultImage)(a2, &v17);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
    if ( v9 >= 0 )
    {
      v10 = (IPropertyBag *)*((_QWORD *)this + 86);
      value = 0;
      if ( PSPropertyBag_ReadLONG(v10, L"WriteSpeed", &value) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))a3->lpVtbl[14].AddRef)(a3, (unsigned int)value, 0LL);
      v11 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x40);
      if ( v11 )
      {
        v11[1].lpVtbl = (struct IUnknownVtbl *)&IID_DDiscFormat2DataEvents;
        v11[2].lpVtbl = (struct IUnknownVtbl *)&LIBID_IMAPI2;
        v11->lpVtbl = (struct IUnknownVtbl *)&CBurnEventHandler::`vftable'{for `CImpIDispatch'};
        v11[5].lpVtbl = (struct IUnknownVtbl *)&CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
        LODWORD(v11[3].lpVtbl) = 1;
        v11[4].lpVtbl = 0LL;
        LODWORD(v11[6].lpVtbl) = 1;
        v11[7].lpVtbl = (struct IUnknownVtbl *)this;
        _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v12 = (CBurnEventHandler *)&v11[5];
        v9 = ConnectToConnectionPoint(v11 + 5, &IID_DDiscFormat2DataEvents, 1, a3, &pdwCookie, 0LL);
        if ( v9 >= 0 )
        {
          CCDBurn::_SetStatus(this, 0x311Bu);
          v9 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->lpVtbl[13].Release)(a3, v16);
          ConnectToConnectionPoint(0LL, &IID_DDiscFormat2DataEvents, 0, a3, &pdwCookie, 0LL);
        }
        CBurnEventHandler::Release(v12);
      }
      else
      {
        v9 = -2147024882;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  }
  if ( v7 != (void *)-1LL )
  {
    PowerClearRequest(v7, PowerRequestExecutionRequired);
    CloseHandle(v7);
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)v9;
}
