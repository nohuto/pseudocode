/*
 * XREFs of ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180113744 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x18012BDE4 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18035DC28 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CGetCommandStateTask::DoWork(CGetCommandStateTask *this)
{
  ExplorerCommandItem *v2; // r14
  int RegDataDrivenCommand; // ebx
  __int64 v4; // rdx
  const ITEMIDLIST *v5; // rdx
  __int64 v6; // r15
  __int128 v7; // xmm0
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItemArray *v11; // [rsp+40h] [rbp-30h] BYREF
  struct IExplorerCommand *v12; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown *v13; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-10h] BYREF

  v2 = (ExplorerCommandItem *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v2 )
  {
    v11 = 0LL;
    RegDataDrivenCommand = 0;
    if ( *((_QWORD *)this + 11) )
    {
      v11 = 0LL;
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CGetCommandStateTask *)((char *)this + 88),
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v11,
                               1);
      if ( RegDataDrivenCommand < 0 )
        goto LABEL_25;
    }
    v10 = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      v10 = 0LL;
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CGetCommandStateTask *)((char *)this + 96),
                               &GUID_00000000_0000_0000_c000_000000000046,
                               (void **)&v10,
                               1);
    }
    if ( RegDataDrivenCommand >= 0 )
    {
      v4 = *((_QWORD *)this + 16);
      v12 = 0LL;
      if ( v4 )
      {
        RegDataDrivenCommand = GetRegDataDrivenCommand(
                                 0LL,
                                 v4,
                                 *((_QWORD *)this + 17),
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 &v12);
      }
      else
      {
        v5 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
        *(_QWORD *)SecuritySet = 0LL;
        RegDataDrivenCommand = SHBindToObject(
                                 0LL,
                                 v5,
                                 0LL,
                                 &GUID_000214e6_0000_0000_c000_000000000046,
                                 (void **)SecuritySet);
        if ( RegDataDrivenCommand >= 0 )
        {
          punkSite = 0LL;
          RegDataDrivenCommand = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**(_QWORD **)SecuritySet
                                                                                                + 64LL))(
                                   *(_QWORD *)SecuritySet,
                                   0LL,
                                   &GUID_000214e3_0000_0000_c000_000000000046,
                                   &punkSite);
          if ( RegDataDrivenCommand >= 0 )
          {
            punk = 0LL;
            RegDataDrivenCommand = _GetCommandFolder((struct IShellFolder **)&punk);
            if ( RegDataDrivenCommand >= 0 )
            {
              IUnknown_SetSite(punk, punkSite);
              v6 = *((_QWORD *)this + 9);
              v13 = 0LL;
              if ( v6 )
                RegDataDrivenCommand = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, GUID *, struct IUnknown **))punk->lpVtbl[1].Release)(
                                         punk,
                                         v6,
                                         0LL,
                                         &GUID_000214e6_0000_0000_c000_000000000046,
                                         &v13);
              else
                ATL::AtlComPtrAssign(&v13, punk);
              if ( RegDataDrivenCommand >= 0 )
                RegDataDrivenCommand = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, GUID *, struct IExplorerCommand **))v13->lpVtbl[1].Release)(
                                         v13,
                                         *((_QWORD *)this + 8),
                                         0LL,
                                         &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                         &v12);
              IUnknown_SetSite(punk, 0LL);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
          }
          ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&punkSite);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
      }
      if ( RegDataDrivenCommand >= 0 )
        RegDataDrivenCommand = ExplorerCommandItem::Init(v2, (IUnknown *)v12, v10, v11, 1u);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v10);
    if ( RegDataDrivenCommand < 0 )
    {
LABEL_25:
      v7 = *(_OWORD *)((char *)this + 104);
      *((_DWORD *)v2 + 5) = 2;
      *(_OWORD *)v2 = v7;
    }
    if ( !PostMessageW(*((HWND *)this + 15), 0x405u, (WPARAM)v2, *((unsigned int *)this + 36)) )
      ExplorerCommandItem::`scalar deleting destructor'((LPVOID *)v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  return 2147500037LL;
}
