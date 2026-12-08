/*
 * XREFs of DrvEnumDisplayDevices
 * Callers:
 *     NtUserEnumDisplayDevices
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$invoke@P6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@wistd@@YA_J$$QEAP6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvGetDeviceFromName
 *     DrvpGetDeviceInterfaceName
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCNOZ
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvEnumDisplayDevices(
        const UNICODE_STRING *a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int a5,
        int a6)
{
  __int64 DeviceFromName; // r13
  int v8; // r12d
  int v9; // r15d
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // ebx
  _DEVICE_OBJECT *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int ULongFromUser; // esi
  const wchar_t *v22; // r8
  _DWORD *v23; // rbx
  _OWORD *v24; // r9
  int PruneFlag; // eax
  ULONG v26; // r12d
  __int64 v27; // r14
  SIZE_T v28; // rsi
  int v29; // eax
  unsigned __int64 v30; // rsi
  NTSTATUS v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r14
  _DWORD *v34; // rsi
  __int64 v36; // rcx
  int (__fastcall *v37)(char *, _QWORD, void **, PDEVICE_OBJECT *); // rbx
  __int64 v38; // rax
  ULONG v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rax
  SIZE_T v42; // rcx
  void *v43; // rsi
  NTSTATUS DeviceProperty; // eax
  int DeviceInterfaceName; // eax
  _QWORD *Pool2; // rax
  _DEVICE_OBJECT *v47; // rcx
  unsigned __int64 v48; // r12
  _DWORD *i; // rax
  PDEVICE_OBJECT v50; // rbx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  PULONG ResultLength; // [rsp+20h] [rbp-1E8h]
  ULONG BufferLength; // [rsp+30h] [rbp-1D8h] BYREF
  char v64; // [rsp+34h] [rbp-1D4h]
  PVOID Buffer; // [rsp+38h] [rbp-1D0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-1C8h] BYREF
  void *v67; // [rsp+48h] [rbp-1C0h]
  size_t Length; // [rsp+50h] [rbp-1B8h]
  LONG_PTR (__stdcall *v69)(PVOID); // [rsp+58h] [rbp-1B0h] BYREF
  PCUNICODE_STRING String1; // [rsp+60h] [rbp-1A8h]
  void *v71; // [rsp+68h] [rbp-1A0h] BYREF
  ULONG Tag[2]; // [rsp+70h] [rbp-198h] BYREF
  void *v73; // [rsp+78h] [rbp-190h]
  __int64 v74; // [rsp+80h] [rbp-188h]
  _BYTE v75[8]; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v76; // [rsp+90h] [rbp-178h]
  PVOID P; // [rsp+98h] [rbp-170h]
  __int128 v78; // [rsp+A0h] [rbp-168h] BYREF
  int v79; // [rsp+B0h] [rbp-158h]
  PVOID PropertyBuffer[32]; // [rsp+C0h] [rbp-148h] BYREF

  v73 = a4;
  LODWORD(v74) = a3;
  String1 = a1;
  v67 = a4;
  DeviceFromName = 0LL;
  LODWORD(Length) = 0;
  BufferLength = 0;
  DeviceObject = 0LL;
  v8 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v71);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v69);
  v9 = 0;
  Tag[0] = 0;
  v11 = v10;
  WdLogSingleEntry4(4LL, (__int64)a1, v10, v12, a5);
  WdLogGlobalForLineNumber = 11467;
  v16 = *(_QWORD *)(W32GetSessionState(v13) + 88);
  if ( a1 )
  {
    if ( a6 == 1 )
    {
      Buffer = 0LL;
      if ( (int)DrvProbeAndCaptureString((struct _UNICODE_STRING *)String1, (struct AUTO_FREE_STRING *)&Buffer) >= 0 )
      {
        DeviceFromName = DrvGetDeviceFromName((PCUNICODE_STRING)Buffer);
      }
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    else
    {
      DeviceFromName = DrvGetDeviceFromName(String1);
    }
    if ( DeviceFromName )
    {
      v76 = 0;
      P = 0LL;
      EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
        (EnsureMonitorDevices *)v75,
        (struct tagGRAPHICS_DEVICE *)DeviceFromName);
      if ( (unsigned int)v74 < v76 )
      {
        v78 = 0LL;
        v79 = 0;
        LODWORD(v78) = 0;
        v36 = (*((_BYTE *)P + 20 * v11) & 1) != 0;
        LODWORD(v78) = (*((_BYTE *)P + 20 * v11) & 1) != 0;
        if ( (*((_DWORD *)P + 5 * v11) & 2) == 0 )
        {
          v36 = (unsigned int)v36 | 2;
          LODWORD(v78) = v36;
        }
        if ( *((int *)P + 5 * v11) >= 0 )
        {
          LODWORD(v36) = v36 | 0x80000000;
          LODWORD(v78) = v36;
        }
        if ( (*((_DWORD *)P + 5 * v11) & 0x40000000) == 0 )
        {
          v36 = (unsigned int)v36 | 0x40000000;
          LODWORD(v78) = v36;
        }
        DWORD1(v78) = *((_DWORD *)P + 5 * v11 + 1);
        *((_QWORD *)&v78 + 1) = *(_QWORD *)((char *)P + 20 * v11 + 8);
        LOBYTE(v79) = *((_BYTE *)P + 20 * v11 + 16);
        v37 = *(int (__fastcall **)(char *, _QWORD, void **, PDEVICE_OBJECT *))(DxDdGetDxgkWin32kInterface(v36) + 456);
        if ( v71 )
        {
          Buffer = v71;
          *(_QWORD *)Tag = ObfDereferenceObject;
          wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))Tag, &Buffer);
        }
        v71 = 0LL;
        if ( v37((char *)&v78 + 8, DWORD1(v78), &v71, &DeviceObject) >= 0 )
        {
          Tag[0] = v78 & 0xFFFFFFF;
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11589;
      }
      EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v75);
    }
LABEL_102:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v69);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v71);
    return 3221225473LL;
  }
  DeviceFromName = *(_QWORD *)(v16 + 1184);
  if ( !DeviceFromName )
  {
    goto LABEL_101;
  }
  v17 = v74;
  do
  {
    if ( a6
      && ((*(_DWORD *)(DeviceFromName + 160) & 0x2000000) != 0
       || *(_WORD *)(W32GetUserSessionState(v15, v14) + 70120)
       && (v15 = *(unsigned __int16 *)(W32GetUserSessionState(v15, v14) + 70120),
           *(_WORD *)(DeviceFromName + 216) != (_WORD)v15)
       && (*(_DWORD *)(DeviceFromName + 160) & 0x4000008) == 0) )
    {
      --BufferLength;
    }
    else if ( BufferLength == v17 )
    {
      break;
    }
    DeviceFromName = *(_QWORD *)(DeviceFromName + 128);
    ++BufferLength;
  }
  while ( DeviceFromName );
  if ( !DeviceFromName )
  {
LABEL_101:
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11506;
    goto LABEL_102;
  }
  if ( *(_DWORD *)(v16 + 3000) )
  {
    v51 = *(_QWORD *)(W32GetSessionState(v15) + 88);
    if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v53, v52, v54) )
    {
      if ( *(_QWORD *)(v51 + 3016) )
      {
        v56 = *(_QWORD *)(W32GetUserGdiSessionState(v55) + 40);
        if ( PsGetCurrentProcess(v58, v57) != v56
          && !UserIsCurrentProcessDwm(v60, v59, v61)
          && (*(_BYTE *)(DeviceFromName + 160) & 8) == 0 )
        {
          v8 = 1;
        }
      }
    }
  }
  v18 = *(_DEVICE_OBJECT **)(DeviceFromName + 144);
  if ( v18 && *(_QWORD *)(DeviceFromName + 224) )
  {
    goto LABEL_13;
  }
  if ( v8 )
  {
    v18 = *(_DEVICE_OBJECT **)(v16 + 3016);
LABEL_13:
    DeviceObject = v18;
    goto LABEL_14;
  }
  v47 = *(_DEVICE_OBJECT **)(DeviceFromName + 136);
  if ( v47 )
  {
    Buffer = 0LL;
    if ( (int)DrvForceChildDeviceReenumeration(v47, (struct _DEVICE_RELATIONS **)&Buffer) >= 0 )
    {
      DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)Buffer + 1);
      ExFreePoolWithTag(Buffer, 0);
      v50 = DeviceObject;
      if ( v69 )
      {
        Buffer = v69;
        v69 = ObfDereferenceObject;
        wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v69, &Buffer);
      }
      v69 = (LONG_PTR (__stdcall *)(PVOID))v50;
    }
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11548;
  }
LABEL_14:
  Buffer = 0LL;
  if ( a6 == 1 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)v73);
    LODWORD(Length) = ULongFromUser;
    if ( ULongFromUser > 0x348 )
    {
      ULongFromUser = 840;
    }
    LODWORD(v67) = ULongFromUser;
    LODWORD(Length) = ULongFromUser;
    if ( ULongFromUser )
    {
      v23 = Win32AllocPoolZInitImpl(256LL, ULongFromUser, 1936876615LL);
    }
    else
    {
      v23 = 0LL;
    }
    Buffer = v23;
    if ( !v23 )
    {
      v9 = -1073741823;
      goto LABEL_58;
    }
  }
  else
  {
    ULongFromUser = 840;
    if ( *(_DWORD *)v73 < 0x348u )
    {
      ULongFromUser = *(_DWORD *)v73;
    }
    LODWORD(v67) = ULongFromUser;
    LODWORD(Length) = ULongFromUser;
    v23 = v73;
    Buffer = v73;
    memset(v73, 0, ULongFromUser);
  }
  if ( ULongFromUser >= 4 )
  {
    *v23 = 4;
  }
  if ( ULongFromUser >= 0x44 )
  {
    *v23 = 68;
    v24 = (_OWORD *)(DeviceFromName + 64);
    v20 = (__int64)(v23 + 1);
    if ( String1 )
    {
      LODWORD(ResultLength) = v74;
      swprintf_s((wchar_t *)v20, 0x20uLL, L"%ws\\Monitor%d", v24, ResultLength);
    }
    else
    {
      *(_OWORD *)v20 = *v24;
      *(_OWORD *)(v23 + 5) = *(_OWORD *)(DeviceFromName + 80);
      *(_OWORD *)(v23 + 9) = *(_OWORD *)(DeviceFromName + 96);
      *(_OWORD *)(v23 + 13) = *(_OWORD *)(DeviceFromName + 112);
    }
    *((_WORD *)v23 + 33) = 0;
  }
  if ( ULongFromUser >= 0x144 )
  {
    *v23 = 324;
    *((_WORD *)v23 + 34) = 0;
    if ( String1 || v8 )
    {
      if ( DeviceObject )
      {
        v42 = 256LL;
        for ( BufferLength = 256; ; v42 = BufferLength )
        {
          v43 = (void *)PALLOCNOZ(v42, 1684301127LL, (__int64)v22);
          if ( !v43 )
          {
            v9 = -1073741670;
            goto LABEL_124;
          }
          DeviceProperty = IoGetDeviceProperty(
                             DeviceObject,
                             DevicePropertyDeviceDescription,
                             BufferLength,
                             v43,
                             &BufferLength);
          if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex((char *)v43);
        }
        if ( !DeviceProperty )
        {
          wcsncpy_s((wchar_t *)v23 + 34, 0x80uLL, (const wchar_t *)v43, 0x7FuLL);
          GreDeleteFastMutex((char *)v43);
          ULongFromUser = (unsigned int)v67;
          goto LABEL_31;
        }
        GreDeleteFastMutex((char *)v43);
LABEL_124:
        ULongFromUser = (unsigned int)v67;
      }
    }
    else
    {
      v22 = *(const wchar_t **)(DeviceFromName + 208);
      if ( v22 )
      {
        wcsncpy_s((wchar_t *)v23 + 34, 0x80uLL, v22, 0x7FuLL);
      }
    }
LABEL_31:
    *((_WORD *)v23 + 161) = 0;
  }
  if ( ULongFromUser >= 0x148 )
  {
    *v23 = 328;
    PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)DeviceFromName);
    v19 = *(unsigned int *)(DeviceFromName + 160);
    v20 = v19 | 0x80000;
    LODWORD(v19) = v19 & 0xFFF7FFFF;
    if ( !PruneFlag )
    {
      v19 = (unsigned int)v20;
    }
    *(_DWORD *)(DeviceFromName + 160) = v19;
    if ( String1 )
    {
      v23[81] = Tag[0];
    }
    else
    {
      v20 = (unsigned int)v19 & ((a5 & 2) != 0 ? 0xFFFFFFF : 254803967);
      v23[81] = v20;
    }
  }
  if ( ULongFromUser < 0x248 )
  {
    v33 = -1LL;
    goto LABEL_54;
  }
  *v23 = 584;
  *((_WORD *)v23 + 164) = 0;
  if ( (a5 & 1) != 0 )
  {
    if ( DeviceObject )
    {
      DeviceInterfaceName = DrvpGetDeviceInterfaceName(DeviceObject, v19, (__int64)v22, (wchar_t *)v23 + 164);
      v9 = DeviceInterfaceName;
      if ( DeviceInterfaceName < 0 )
      {
        WdLogSingleEntry1(5LL, DeviceInterfaceName);
        WdLogGlobalForLineNumber = 11778;
        goto LABEL_58;
      }
    }
LABEL_121:
    v33 = -1LL;
    goto LABEL_53;
  }
  if ( !DeviceObject )
  {
    goto LABEL_121;
  }
  v26 = 256;
  for ( BufferLength = 256; ; v26 = BufferLength )
  {
    if ( v26 )
    {
      v27 = W32GetUserSessionState(v20, v19) + 73296;
      Tag[0] = 1684301127;
      v74 = 256LL;
      v28 = v26;
      v29 = *(_DWORD *)v27;
      if ( !*(_DWORD *)v27 )
      {
        goto LABEL_43;
      }
      if ( v29 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v27,
               0x64646547u)
          && (unsigned __int64)v26 + 16 >= v26 )
        {
          Pool2 = ExAllocatePool2((POOL_FLAGS)(v74 | 2), v26 + 16LL, Tag[0]);
          v30 = (unsigned __int64)Pool2;
          if ( !Pool2
            || (_InterlockedIncrement64((volatile signed __int64 *)(v27 + 112)),
                *Pool2 = 1684301127LL,
                v30 = (unsigned __int64)(Pool2 + 2),
                Pool2 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v27 + 8),
              0x64646547uLL);
          }
          goto LABEL_45;
        }
      }
      else if ( v29 == 2 )
      {
        if ( (*(_DWORD *)(v27 + 80) & 0x64646547) != 0x64646547 )
        {
LABEL_43:
          v30 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v28, 'ddeG');
          if ( v30 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v27 + 112));
          }
          goto LABEL_45;
        }
        v48 = 0LL;
        for ( i = (_DWORD *)(v27 + 48); ; ++i )
        {
          if ( v48 >= *(unsigned int *)(v27 + 84) )
          {
            goto LABEL_43;
          }
          if ( *i == 1684301127 )
          {
            break;
          }
          ++v48;
        }
        v64 = 0;
        if ( v28 < 0x1000 || (v28 & 0xFFF) != 0 )
        {
          v64 = 1;
          v28 += 16LL;
        }
        v30 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v28, 'ddeG');
        if ( v30 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v27 + 128));
          memset(PropertyBuffer, 0, 0xA0uLL);
          RtlCaptureStackBackTrace(0, 0x14u, PropertyBuffer, 0LL);
          if ( !v64 || (v30 & 0xFFF) + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                   v27,
                   v30,
                   v48,
                   (__m128i *)PropertyBuffer) )
            {
              goto LABEL_45;
            }
LABEL_148:
            _InterlockedIncrement64((volatile signed __int64 *)(v27 + 136));
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v30);
            goto LABEL_149;
          }
          if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v27,
                  (unsigned __int64 *)v30,
                  v48,
                  (__m128i *)PropertyBuffer) )
          {
            goto LABEL_148;
          }
          v30 += 16LL;
          goto LABEL_45;
        }
      }
LABEL_149:
      v30 = 0LL;
LABEL_45:
      v26 = BufferLength;
      goto LABEL_46;
    }
    v30 = 0LL;
LABEL_46:
    if ( !v30 )
    {
      v9 = -1073741670;
      goto LABEL_106;
    }
    v31 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, v26, (PVOID)v30, &BufferLength);
    if ( v31 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    GreDeleteFastMutex((char *)v30);
  }
  if ( v31 )
  {
    GreDeleteFastMutex((char *)v30);
LABEL_106:
    v33 = -1LL;
    goto LABEL_51;
  }
  v32 = 0;
  v33 = -1LL;
  if ( String1 )
  {
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( *(_WORD *)(v30 + 2 * v40) );
    if ( BufferLength > 2 * (unsigned __int64)(unsigned int)(v40 + 2) )
    {
      v32 = v40 + 1;
    }
  }
  wcsncpy_s((wchar_t *)v23 + 164, 0x80uLL, (const wchar_t *)(v30 + 2LL * v32), 0x7FuLL);
  GreDeleteFastMutex((char *)v30);
LABEL_51:
  if ( String1 )
  {
    *((_WORD *)v23 + 291) = 0;
    v38 = -1LL;
    do
    {
      ++v38;
    }
    while ( *((_WORD *)v23 + v38 + 164) );
    v39 = v38 + 1;
    BufferLength = v39;
    if ( v39 < 0x7E )
    {
      *((_WORD *)v23 + v39 + 163) = 92;
      IoGetDeviceProperty(
        DeviceObject,
        DevicePropertyDriverKeyName,
        2 * (127 - BufferLength),
        (char *)v23 + 2 * BufferLength + 328,
        &BufferLength);
    }
  }
  ULongFromUser = (unsigned int)v67;
LABEL_53:
  *((_WORD *)v23 + 291) = 0;
LABEL_54:
  if ( ULongFromUser >= 0x348 )
  {
    *v23 = 840;
    v34 = v23 + 146;
    *((_WORD *)v23 + 292) = 0;
    if ( String1 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyDriverKeyName, 0xFEu, PropertyBuffer, &BufferLength) >= 0 )
      {
        wcscpy_s((wchar_t *)v23 + 292, 0x80uLL, L"\\Registry\\Machine\\System\\CurrentControlSet");
        v41 = -1LL;
        do
        {
          ++v41;
        }
        while ( *((_WORD *)v34 + v41) );
        BufferLength = v41;
        wcsncpy_s(
          (wchar_t *)v23 + (unsigned int)v41 + 292,
          128LL - (unsigned int)v41,
          L"\\Control\\Class\\",
          (unsigned int)(127 - v41));
        do
        {
          ++v33;
        }
        while ( *((_WORD *)v34 + v33) );
        BufferLength = v33;
        wcsncpy_s(
          (wchar_t *)v23 + (unsigned int)v33 + 292,
          128LL - (unsigned int)v33,
          (const wchar_t *)PropertyBuffer,
          (unsigned int)(127 - v33));
      }
    }
    else
    {
      DrvGetRegistryHandleFromDeviceMap(
        (unsigned __int16 *)DeviceFromName,
        3,
        0LL,
        (unsigned __int16 *)v23 + 292,
        0x80u,
        0LL);
    }
    *((_WORD *)v23 + 419) = 0;
    ULongFromUser = (unsigned int)v67;
  }
LABEL_58:
  if ( v23 != v73 )
  {
    if ( v23 )
    {
      RtlCopyToUser(v73, v23, ULongFromUser);
      GreDeleteFastMutex((char *)v23);
    }
  }
  WdLogSingleEntry1(5LL, v9);
  WdLogGlobalForLineNumber = 11910;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v69);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v71);
  return (unsigned int)v9;
}
