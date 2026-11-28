/*
 * XREFs of SHDoDragDrop @ 0x180233B20
 * Callers:
 *     SHDoDragDropWithPreferredEffect @ 0x180233CF0 (SHDoDragDropWithPreferredEffect.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x1803DEBF0 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18012844C (-_InitDragHelper@@YAHXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18022F370 (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x18022FF44 (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x180230008 (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x18023231C (-_GetDragContentsCF@@YAGXZ.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  CDropSource *v8; // rdi
  CDropSource *v9; // rax
  unsigned __int8 v10; // si
  struct IDataObjectVtbl *lpVtbl; // rax
  struct FileExplorerTelemetry *v12; // rax
  __int64 v13; // rcx
  HRESULT v14; // r14d
  __int16 DragContentsCF; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+3Ch] [rbp-C4h]
  int v21; // [rsp+40h] [rbp-C0h]
  _QWORD v22[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  v8 = 0LL;
  if ( !pdsrc )
  {
    v9 = (CDropSource *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v9 )
      v8 = CDropSource::CDropSource(v9, pdata);
    pdsrc = (IDropSource *)v8;
  }
  v10 = 1;
  if ( (unsigned int)_InitDragHelper() )
  {
    *((_QWORD *)g_pdiDragImages + 5) = hwnd;
    v18 = 0LL;
    v20 = -1;
    DragContentsCF = _GetDragContentsCF();
    lpVtbl = pdata->lpVtbl;
    v19 = 1;
    v21 = 4;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &DragContentsCF) )
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0LL, pdata);
  }
  v12 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v22,
    *((_QWORD *)v12 + 1),
    (__int64)"DragDrop");
  v22[0] = &FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v22);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v8 )
    (*(void (__fastcall **)(CDropSource *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v14 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v13, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
  }
  else
  {
    v10 = 0;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v22, v10, v14);
  v22[0] = &FileExplorerTelemetry::DragDrop::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v22);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v22);
  return v14;
}
