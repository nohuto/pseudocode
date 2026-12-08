/*
 * XREFs of ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_Usb4TargetDeviceChangeNotification@MonitorUsb4State@DxgMonitor@@CAJPEAX0@Z
 *     ?OnInitialized@MonitorUsb4State@DxgMonitor@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?OnInitialized@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAA?AW4SetupFailureStage@2@PEAU_DEVICE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _guard_dispatch_icall
 *     _lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_
 *     DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b___
 */

__int64 __fastcall DxgMonitor::MonitorUsb4State::SetupPowerConnectionWithUsb4Stack(
        _QWORD *Context,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int128 *v4; // rax
  __int128 v5; // xmm1
  unsigned __int16 v6; // bx
  SIZE_T v7; // rax
  PVOID v8; // rax
  __int64 v9; // rcx
  void *v10; // rdi
  int v11; // ebx
  _QWORD *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v15; // r14
  unsigned int v16; // ebx
  struct _LUID *v17; // rax
  int v18; // ebx
  _QWORD *v19; // rax
  const WCHAR *v20; // rdx
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+28h] [rbp-E0h]
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING Destination; // [rsp+50h] [rbp-B8h] BYREF
  PVOID v24; // [rsp+60h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int128 v27[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v28[40]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v29[5]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR Source[32]; // [rsp+E8h] [rbp-20h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v31; // [rsp+160h] [rbp+58h] BYREF

  v31 = a2;
  if ( !*((_BYTE *)Context + 8) )
  {
    return 0LL;
  }
  v22 = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  v4 = (__int128 *)lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_(
                     v29,
                     (__int64)&v31,
                     (__int64)Context,
                     (__int64)&v22 + 4,
                     (__int64)&v22);
  v5 = v4[1];
  v27[0] = *v4;
  v27[1] = v5;
  DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b_((__int64)v28, v27);
  v6 = *((_WORD *)Context + 20) + 64;
  v7 = 2 * ((unsigned __int64)v6 >> 1);
  if ( !is_mul_ok((unsigned __int64)v6 >> 1, 2uLL) )
  {
    v7 = -1LL;
  }
  v8 = operator new[](v7, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = *Context;
  Destination.Buffer = 0LL;
  v24 = v8;
  v10 = v8;
  WORD1(Destination.Buffer) = v6;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v12 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Context + 8LL))(*Context, &v26);
  LODWORD(CallbackRoutine) = v11;
  HIDWORD(v22) = RtlStringCchPrintfW(Source, 0x20uLL, L"GFX-%016llx:%08x", *v12, CallbackRoutine);
  v13 = HIDWORD(v22);
  if ( v22 < 0 )
  {
    LODWORD(v22) = 4;
    goto LABEL_35;
  }
  HIDWORD(v22) = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, (PCWSTR)Context[6]);
  v13 = HIDWORD(v22);
  if ( v22 < 0 )
  {
    LODWORD(v22) = 5;
    goto LABEL_35;
  }
  HIDWORD(v22) = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, Source);
  v13 = HIDWORD(v22);
  if ( v22 < 0 )
  {
    LODWORD(v22) = 6;
    goto LABEL_35;
  }
  DeviceObject = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (DxgkCompositionObject **)&Destination,
    0LL);
  HIDWORD(v22) = IoGetDeviceObjectPointer(
                   (PUNICODE_STRING)&Destination.Buffer,
                   0x80000000,
                   (PFILE_OBJECT *)&Destination,
                   &DeviceObject);
  v13 = HIDWORD(v22);
  if ( v22 < 0 )
  {
    LODWORD(v22) = 7;
    goto LABEL_35;
  }
  v14 = Context[10];
  if ( !v14 )
  {
    LODWORD(v22) = 17;
    goto LABEL_34;
  }
  LODWORD(v22) = DxgMonitor::Usb4HostRouterPoFxRefv2::OnInitialized(v14, DeviceObject);
  if ( (_DWORD)v22 != 1 )
  {
LABEL_34:
    v13 = -1073741823;
    HIDWORD(v22) = -1073741823;
    goto LABEL_35;
  }
  v15 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)Context[10];
  if ( !v15 )
  {
    v13 = -1073741823;
    HIDWORD(v22) = -1073741823;
    goto LABEL_32;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Context + 16LL))(*Context);
  v17 = (struct _LUID *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Context + 8LL))(*Context, &v26);
  HIDWORD(v22) = DxgMonitor::Usb4HostRouterPoFxRefv2::AddUsb4HRPowerRef(v15, *v17, v16);
  v13 = HIDWORD(v22);
  if ( v22 < 0 )
  {
LABEL_32:
    LODWORD(v22) = 9;
    goto LABEL_35;
  }
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (DxgkCompositionObject **)&Destination,
    0LL);
  v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Context + 16LL))(*Context);
  v19 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Context + 8LL))(*Context, &v26);
  HIDWORD(v22) = RtlStringCchPrintfW(
                   Source,
                   0x20uLL,
                   L"GFX%02x-%016llx:%08x",
                   *((unsigned int *)Context + 3),
                   *v19,
                   v18);
  v13 = HIDWORD(v22);
  if ( v22 >= 0 )
  {
    v20 = (const WCHAR *)Context[6];
    LOWORD(Destination.Buffer) = 0;
    HIDWORD(v22) = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, v20);
    v13 = HIDWORD(v22);
    if ( v22 >= 0 )
    {
      HIDWORD(v22) = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination.Buffer, Source);
      v13 = HIDWORD(v22);
      if ( v22 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
          (DxgkCompositionObject **)Context + 4,
          0LL);
        HIDWORD(v22) = IoGetDeviceObjectPointer(
                         (PUNICODE_STRING)&Destination.Buffer,
                         0x80000000,
                         (PFILE_OBJECT *)Context + 4,
                         &DeviceObject);
        v13 = HIDWORD(v22);
        if ( v22 >= 0 )
        {
          if ( Context[11]
            || (wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
                  Context + 11,
                  0LL),
                HIDWORD(v22) = IoRegisterPlugPlayNotification(
                                 EventCategoryTargetDeviceChange,
                                 0,
                                 (PVOID)Context[4],
                                 (PDRIVER_OBJECT)g_pDriverObject,
                                 (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DxgMonitor::MonitorUsb4State::_Usb4TargetDeviceChangeNotification,
                                 Context,
                                 (PVOID *)Context + 11),
                v13 = HIDWORD(v22),
                v22 >= 0) )
          {
            LODWORD(v22) = 1;
            if ( v10 )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
            }
            v13 = 0;
            goto LABEL_37;
          }
          LODWORD(v22) = 14;
        }
        else
        {
          LODWORD(v22) = 13;
        }
      }
      else
      {
        LODWORD(v22) = 12;
      }
    }
    else
    {
      LODWORD(v22) = 11;
    }
  }
  else
  {
    LODWORD(v22) = 10;
  }
LABEL_35:
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  }
LABEL_37:
  DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>((__int64 *)&Destination);
  return v13;
}
