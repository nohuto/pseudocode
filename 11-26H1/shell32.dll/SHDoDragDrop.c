/*
 * XREFs of SHDoDragDrop
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     SHDoDragDropWithPreferredEffect
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ
 *     ?_GetDragContentsCF@@YAGXZ
 *     ?_InitDragHelper@@YAHXZ
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IDLData_InitializeClipboardFormats
 *     McTemplateU0q_EtwEventWriteTransfer
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  struct IDropSource *v9; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v11; // rcx
  HRESULT v12; // ebx
  unsigned __int8 v13; // zf
  struct IDropSource *v15; // [rsp+20h] [rbp-E0h] BYREF
  __int16 DragContentsCF; // [rsp+28h] [rbp-D8h] BYREF
  int v17; // [rsp+2Ah] [rbp-D6h]
  __int16 v18; // [rsp+2Eh] [rbp-D2h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  int v20; // [rsp+38h] [rbp-C8h]
  int v21; // [rsp+3Ch] [rbp-C4h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v23[42]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
  {
    return -2147024809;
  }
  IDLData_InitializeClipboardFormats();
  v9 = 0LL;
  v15 = 0LL;
  if ( !pdsrc )
  {
    CDropSource_CreateInstance(&v15, (IDropSourceVtbl *)pdata);
    pdsrc = v15;
    v9 = v15;
  }
  if ( (unsigned int)_InitDragHelper() )
  {
    *((_QWORD *)g_pdiDragImages + 5) = hwnd;
    DragContentsCF = _GetDragContentsCF();
    v20 = 1;
    v17 = 0;
    v18 = 0;
    v19 = 0LL;
    lpVtbl = pdata->lpVtbl;
    v21 = -1;
    v22 = 4LL;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &DragContentsCF) )
    {
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0LL, pdata);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v23,
    (__int64)"DragDrop");
  v23[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v23);
  v12 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
  {
    ((void (__fastcall *)(struct IDropSource *))v9->lpVtbl->Release)(v9);
  }
  v13 = v12 == 262400;
  if ( v12 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v11, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
    }
    v13 = 1;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v23, v13, v12);
  FileExplorerTelemetry::DragDrop::~DragDrop(v23);
  return v12;
}
