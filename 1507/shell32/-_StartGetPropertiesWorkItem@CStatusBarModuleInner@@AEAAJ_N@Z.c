/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x1800225AC (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001CDE0 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18001EAAC (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180021DB8 (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180021E70 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18002D1C4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     IUnknown_QueryServiceObject @ 0x1800BD6D4 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int ServiceObject; // ebx
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v6; // r9
  struct IUnknown *v7; // rdx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  int started; // eax
  const struct _tagpropertykey *v11; // [rsp+38h] [rbp-40h]
  const struct _GUID *v12; // [rsp+40h] [rbp-38h]
  struct IUnknown *v13; // [rsp+50h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+58h] [rbp-20h] BYREF

  pUnk = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    *((_QWORD *)this + 26),
                    (unsigned int)&IID_IFrameManager,
                    (unsigned int)&OID_FrameTaskManager,
                    (unsigned int)&GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (__int64)&pUnk);
  if ( ServiceObject >= 0 )
  {
    v5 = (struct IShellItemArray *)*((_QWORD *)this + 34);
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 32);
    v7 = (struct IUnknown *)*((_QWORD *)this + 26);
    v13 = 0LL;
    ServiceObject = CreateGetPropertiesWorkItem(
                      this,
                      v7,
                      a2,
                      v6,
                      *((_DWORD *)this + 66),
                      v5,
                      *((_DWORD *)this + 70),
                      v11,
                      v12,
                      (void **)&v13);
    if ( ServiceObject >= 0 )
    {
      QueryInterface = pUnk->lpVtbl[1].QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::StartWorkItem )
        started = CFrameTaskManager::StartWorkItem(
                    pUnk,
                    (struct IFrameWorkItem *)v13,
                    &TOID_StatusBarModuleGetPropertiesTask,
                    1);
      else
        started = ((__int64 (__fastcall *)(LPUNKNOWN, struct IUnknown *, const struct _GUID *, __int64))QueryInterface)(
                    pUnk,
                    v13,
                    &TOID_StatusBarModuleGetPropertiesTask,
                    1LL);
      ServiceObject = started;
      if ( started >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 36, v13);
        CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 0);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v13);
  }
  ATL::CComPtr<IFrameTaskManager>::~CComPtr<IFrameTaskManager>((CFrameTaskManager **)&pUnk);
  return (unsigned int)ServiceObject;
}
