/*
 * XREFs of ?GetDropEndPointByTraversingParentChain@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$com_ptr_t@UIPrivDragDrop@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIDropTarget@@Uerr_exception_policy@wil@@@2@PEAUHWND__@@@std@@PEAUHWND__@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     ??$FailureTrace@AEAY0CA@$$CBDJ@DragDropSimulatorTelemetryProvider@@SAXAEAY0CA@$$CBD$$QEAJ@Z
 *     ??0?$com_ptr_t@UIDropTarget@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$tuple@V?$com_ptr_t@UIPrivDragDrop@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIDropTarget@@Uerr_exception_policy@wil@@@2@$$T@std@@QEAA@XZ
 *     ?GetDragDropExtensionPoint@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AV?$com_ptr_t@UIDragDropExtensionForOLE@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?TraceWindowInfo@DragDropSimulatorTelemetryProvider@@SAXPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
HWND *__fastcall winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::GetDropEndPointByTraversingParentChain(
        winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *a1,
        HWND *a2,
        HWND a3)
{
  __int64 v6; // rcx
  DWORD v7; // ebx
  ATOM v8; // ax
  HANDLE PropW; // rax
  __int64 v10; // rax
  HWND Parent; // rax
  __int64 *v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::GetDragDropExtensionPoint(
    a1,
    (LPVOID *)&v16);
  dwProcessId = 0;
  GetWindowThreadProcessId(a3, &dwProcessId);
  v7 = dwProcessId;
  while ( a3 )
  {
    DragDropSimulatorTelemetryProvider::TraceWindowInfo(a3);
    v8 = *((_WORD *)a1 + 52);
    if ( !v8 )
    {
      v8 = GlobalAddAtomW(L"OleEndPointID");
      *((_WORD *)a1 + 52) = v8;
    }
    PropW = GetPropW(a3, (LPCWSTR)v8);
    if ( PropW )
    {
      LODWORD(v20) = 0;
      v15 = 0LL;
      if ( (int)InternalGetWindowPropInterface2(
                  (__int64)a3,
                  (__int64)PropW,
                  0LL,
                  (__int64)&GUID_00000160_0000_0000_c000_000000000046,
                  (__int64)&v15,
                  (__int64)&v20) >= 0
        && v15 )
      {
        *a2 = a3;
        v17 = 0LL;
        a2[1] = 0LL;
        wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
          (__int64 *)a2 + 2,
          &v15);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
        goto LABEL_18;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    }
    v14 = 0LL;
    v10 = *v16;
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, HWND, _QWORD, __int64 *))(v10 + 40))(v16, a3, 0LL, &v14) >= 0 && v14 )
    {
      *a2 = a3;
      wil::com_ptr_t<IDropTarget,wil::err_exception_policy>::com_ptr_t<IDropTarget,wil::err_exception_policy>(
        (__int64 *)a2 + 1,
        &v14);
      v20 = 0LL;
      a2[2] = 0LL;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      v12 = &v14;
      goto LABEL_17;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    Parent = GetParent(a3);
    a3 = Parent;
    if ( Parent )
    {
      LODWORD(v20) = 0;
      GetWindowThreadProcessId(Parent, (LPDWORD)&v20);
      if ( (_DWORD)v20 == v7 )
      {
        continue;
      }
    }
    a3 = 0LL;
  }
  LODWORD(v20) = -2147467259;
  DragDropSimulatorTelemetryProvider::FailureTrace<char const (&)[32],long>(v6, (int *)&v20);
  v18[0] = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  *a2 = 0LL;
  v18[1] = 0LL;
  a2[1] = 0LL;
  v18[2] = 0LL;
  a2[2] = 0LL;
  std::tuple<wil::com_ptr_t<IPrivDragDrop,wil::err_exception_policy>,wil::com_ptr_t<IDropTarget,wil::err_exception_policy>,std::nullptr_t>::~tuple<wil::com_ptr_t<IPrivDragDrop,wil::err_exception_policy>,wil::com_ptr_t<IDropTarget,wil::err_exception_policy>,std::nullptr_t>((__int64)v18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  v12 = &v17;
LABEL_17:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v12);
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return a2;
}
