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
  __int64 v17; // r8
  int v18; // ebx
  _DEVICE_OBJECT *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int ULongFromUser; // esi
  const wchar_t *v23; // r8
  _DWORD *v24; // rbx
  _OWORD *v25; // r9
  int PruneFlag; // eax
  ULONG v27; // r12d
  __int64 v28; // r14
  SIZE_T v29; // rsi
  int v30; // eax
  unsigned __int64 v31; // rsi
  NTSTATUS v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // r14
  _DWORD *v35; // rsi
  __int64 v37; // rcx
  int (__fastcall *v38)(char *, _QWORD, void **, PDEVICE_OBJECT *); // rbx
  __int64 v39; // rax
  ULONG v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  SIZE_T v43; // rcx
  void *v44; // rsi
  NTSTATUS DeviceProperty; // eax
  int DeviceInterfaceName; // eax
  _QWORD *Pool2; // rax
  _DEVICE_OBJECT *v48; // rcx
  unsigned __int64 v49; // r12
  _DWORD *i; // rax
  PDEVICE_OBJECT v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  PULONG ResultLength; // [rsp+20h] [rbp-1E8h]
  ULONG BufferLength; // [rsp+30h] [rbp-1D8h] BYREF
  char v65; // [rsp+34h] [rbp-1D4h]
  PVOID Buffer; // [rsp+38h] [rbp-1D0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-1C8h] BYREF
  void *v68; // [rsp+48h] [rbp-1C0h]
  size_t Length; // [rsp+50h] [rbp-1B8h]
  LONG_PTR (__stdcall *v70)(PVOID); // [rsp+58h] [rbp-1B0h] BYREF
  PCUNICODE_STRING String1; // [rsp+60h] [rbp-1A8h]
  void *v72; // [rsp+68h] [rbp-1A0h] BYREF
  ULONG Tag[2]; // [rsp+70h] [rbp-198h] BYREF
  void *v74; // [rsp+78h] [rbp-190h]
  __int64 v75; // [rsp+80h] [rbp-188h]
  _BYTE v76[8]; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v77; // [rsp+90h] [rbp-178h]
  PVOID P; // [rsp+98h] [rbp-170h]
  __int128 v79; // [rsp+A0h] [rbp-168h] BYREF
  int v80; // [rsp+B0h] [rbp-158h]
  PVOID PropertyBuffer[32]; // [rsp+C0h] [rbp-148h] BYREF

  v74 = a4;
  LODWORD(v75) = a3;
  String1 = a1;
  v68 = a4;
  DeviceFromName = 0LL;
  LODWORD(Length) = 0;
  BufferLength = 0;
  DeviceObject = 0LL;
  v8 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>(&v70);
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
      v77 = 0;
      P = 0LL;
      EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
        (EnsureMonitorDevices *)v76,
        (struct tagGRAPHICS_DEVICE *)DeviceFromName);
      if ( (unsigned int)v75 < v77 )
      {
        v79 = 0LL;
        v80 = 0;
        LODWORD(v79) = 0;
        v37 = (*((_BYTE *)P + 20 * v11) & 1) != 0;
        LODWORD(v79) = (*((_BYTE *)P + 20 * v11) & 1) != 0;
        if ( (*((_DWORD *)P + 5 * v11) & 2) == 0 )
        {
          v37 = (unsigned int)v37 | 2;
          LODWORD(v79) = v37;
        }
        if ( *((int *)P + 5 * v11) >= 0 )
        {
          LODWORD(v37) = v37 | 0x80000000;
          LODWORD(v79) = v37;
        }
        if ( (*((_DWORD *)P + 5 * v11) & 0x40000000) == 0 )
        {
          v37 = (unsigned int)v37 | 0x40000000;
          LODWORD(v79) = v37;
        }
        DWORD1(v79) = *((_DWORD *)P + 5 * v11 + 1);
        *((_QWORD *)&v79 + 1) = *(_QWORD *)((char *)P + 20 * v11 + 8);
        LOBYTE(v80) = *((_BYTE *)P + 20 * v11 + 16);
        v38 = *(int (__fastcall **)(char *, _QWORD, void **, PDEVICE_OBJECT *))(DxDdGetDxgkWin32kInterface(v37) + 456);
        if ( v72 )
        {
          Buffer = v72;
          *(_QWORD *)Tag = ObfDereferenceObject;
          wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))Tag, &Buffer);
        }
        v72 = 0LL;
        if ( v38((char *)&v79 + 8, DWORD1(v79), &v72, &DeviceObject) >= 0 )
        {
          Tag[0] = v79 & 0xFFFFFFF;
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11589;
      }
      EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v76);
    }
LABEL_102:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v70);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v72);
    return 3221225473LL;
  }
  DeviceFromName = *(_QWORD *)(v16 + 1184);
  if ( !DeviceFromName )
  {
    goto LABEL_101;
  }
  v18 = v75;
  do
  {
    if ( a6
      && ((*(_DWORD *)(DeviceFromName + 160) & 0x2000000) != 0
       || *(_WORD *)(W32GetUserSessionState(v15, v14, v17) + 70120)
       && (v15 = *(unsigned __int16 *)(W32GetUserSessionState(v15, v14, v17) + 70120),
           *(_WORD *)(DeviceFromName + 216) != (_WORD)v15)
       && (*(_DWORD *)(DeviceFromName + 160) & 0x4000008) == 0) )
    {
      --BufferLength;
    }
    else if ( BufferLength == v18 )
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
    v52 = *(_QWORD *)(W32GetSessionState(v15) + 88);
    if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v54, v53, v55) )
    {
      if ( *(_QWORD *)(v52 + 3016) )
      {
        v57 = *(_QWORD *)(W32GetUserGdiSessionState(v56) + 40);
        if ( PsGetCurrentProcess(v59, v58) != v57
          && !UserIsCurrentProcessDwm(v61, v60, v62)
          && (*(_BYTE *)(DeviceFromName + 160) & 8) == 0 )
        {
          v8 = 1;
        }
      }
    }
  }
  v19 = *(_DEVICE_OBJECT **)(DeviceFromName + 144);
  if ( v19 && *(_QWORD *)(DeviceFromName + 224) )
  {
    goto LABEL_13;
  }
  if ( v8 )
  {
    v19 = *(_DEVICE_OBJECT **)(v16 + 3016);
LABEL_13:
    DeviceObject = v19;
    goto LABEL_14;
  }
  v48 = *(_DEVICE_OBJECT **)(DeviceFromName + 136);
  if ( v48 )
  {
    Buffer = 0LL;
    if ( (int)DrvForceChildDeviceReenumeration(v48, (struct _DEVICE_RELATIONS **)&Buffer) >= 0 )
    {
      DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)Buffer + 1);
      ExFreePoolWithTag(Buffer, 0);
      v51 = DeviceObject;
      if ( v70 )
      {
        Buffer = v70;
        v70 = ObfDereferenceObject;
        wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v70, &Buffer);
      }
      v70 = (LONG_PTR (__stdcall *)(PVOID))v51;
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
    ULongFromUser = RtlReadULongFromUser((unsigned int *)v74);
    LODWORD(Length) = ULongFromUser;
    if ( ULongFromUser > 0x348 )
    {
      ULongFromUser = 840;
    }
    LODWORD(v68) = ULongFromUser;
    LODWORD(Length) = ULongFromUser;
    if ( ULongFromUser )
    {
      v24 = Win32AllocPoolZInitImpl(256LL, ULongFromUser, 1936876615LL);
    }
    else
    {
      v24 = 0LL;
    }
    Buffer = v24;
    if ( !v24 )
    {
      v9 = -1073741823;
      goto LABEL_58;
    }
  }
  else
  {
    ULongFromUser = 840;
    if ( *(_DWORD *)v74 < 0x348u )
    {
      ULongFromUser = *(_DWORD *)v74;
    }
    LODWORD(v68) = ULongFromUser;
    LODWORD(Length) = ULongFromUser;
    v24 = v74;
    Buffer = v74;
    memset(v74, 0, ULongFromUser);
  }
  if ( ULongFromUser >= 4 )
  {
    *v24 = 4;
  }
  if ( ULongFromUser >= 0x44 )
  {
    *v24 = 68;
    v25 = (_OWORD *)(DeviceFromName + 64);
    v21 = (__int64)(v24 + 1);
    if ( String1 )
    {
      LODWORD(ResultLength) = v75;
      swprintf_s((wchar_t *)v21, 0x20uLL, L"%ws\\Monitor%d", v25, ResultLength);
    }
    else
    {
      *(_OWORD *)v21 = *v25;
      *(_OWORD *)(v24 + 5) = *(_OWORD *)(DeviceFromName + 80);
      *(_OWORD *)(v24 + 9) = *(_OWORD *)(DeviceFromName + 96);
      *(_OWORD *)(v24 + 13) = *(_OWORD *)(DeviceFromName + 112);
    }
    *((_WORD *)v24 + 33) = 0;
  }
  if ( ULongFromUser >= 0x144 )
  {
    *v24 = 324;
    *((_WORD *)v24 + 34) = 0;
    if ( String1 || v8 )
    {
      if ( DeviceObject )
      {
        v43 = 256LL;
        for ( BufferLength = 256; ; v43 = BufferLength )
        {
          v44 = (void *)PALLOCNOZ(v43, 1684301127LL, (__int64)v23);
          if ( !v44 )
          {
            v9 = -1073741670;
            goto LABEL_124;
          }
          DeviceProperty = IoGetDeviceProperty(
                             DeviceObject,
                             DevicePropertyDeviceDescription,
                             BufferLength,
                             v44,
                             &BufferLength);
          if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex((char *)v44);
        }
        if ( !DeviceProperty )
        {
          wcsncpy_s((wchar_t *)v24 + 34, 0x80uLL, (const wchar_t *)v44, 0x7FuLL);
          GreDeleteFastMutex((char *)v44);
          ULongFromUser = (unsigned int)v68;
          goto LABEL_31;
        }
        GreDeleteFastMutex((char *)v44);
LABEL_124:
        ULongFromUser = (unsigned int)v68;
      }
    }
    else
    {
      v23 = *(const wchar_t **)(DeviceFromName + 208);
      if ( v23 )
      {
        wcsncpy_s((wchar_t *)v24 + 34, 0x80uLL, v23, 0x7FuLL);
      }
    }
LABEL_31:
    *((_WORD *)v24 + 161) = 0;
  }
  if ( ULongFromUser >= 0x148 )
  {
    *v24 = 328;
    PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)DeviceFromName);
    v20 = *(unsigned int *)(DeviceFromName + 160);
    v21 = v20 | 0x80000;
    LODWORD(v20) = v20 & 0xFFF7FFFF;
    if ( !PruneFlag )
    {
      v20 = (unsigned int)v21;
    }
    *(_DWORD *)(DeviceFromName + 160) = v20;
    if ( String1 )
    {
      v24[81] = Tag[0];
    }
    else
    {
      v21 = (unsigned int)v20 & ((a5 & 2) != 0 ? 0xFFFFFFF : 254803967);
      v24[81] = v21;
    }
  }
  if ( ULongFromUser < 0x248 )
  {
    v34 = -1LL;
    goto LABEL_54;
  }
  *v24 = 584;
  *((_WORD *)v24 + 164) = 0;
  if ( (a5 & 1) != 0 )
  {
    if ( DeviceObject )
    {
      DeviceInterfaceName = DrvpGetDeviceInterfaceName(DeviceObject, v20, (__int64)v23, (wchar_t *)v24 + 164);
      v9 = DeviceInterfaceName;
      if ( DeviceInterfaceName < 0 )
      {
        WdLogSingleEntry1(5LL, DeviceInterfaceName);
        WdLogGlobalForLineNumber = 11778;
        goto LABEL_58;
      }
    }
LABEL_121:
    v34 = -1LL;
    goto LABEL_53;
  }
  if ( !DeviceObject )
  {
    goto LABEL_121;
  }
  v27 = 256;
  for ( BufferLength = 256; ; v27 = BufferLength )
  {
    if ( v27 )
    {
      v28 = W32GetUserSessionState(v21, v20, v23) + 73296;
      Tag[0] = 1684301127;
      v75 = 256LL;
      v29 = v27;
      v30 = *(_DWORD *)v28;
      if ( !*(_DWORD *)v28 )
      {
        goto LABEL_43;
      }
      if ( v30 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v28,
               0x64646547u)
          && (unsigned __int64)v27 + 16 >= v27 )
        {
          Pool2 = ExAllocatePool2((POOL_FLAGS)(v75 | 2), v27 + 16LL, Tag[0]);
          v31 = (unsigned __int64)Pool2;
          if ( !Pool2
            || (_InterlockedIncrement64((volatile signed __int64 *)(v28 + 112)),
                *Pool2 = 1684301127LL,
                v31 = (unsigned __int64)(Pool2 + 2),
                Pool2 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v28 + 8),
              0x64646547uLL);
          }
          goto LABEL_45;
        }
      }
      else if ( v30 == 2 )
      {
        if ( (*(_DWORD *)(v28 + 80) & 0x64646547) != 0x64646547 )
        {
LABEL_43:
          v31 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v29, 'ddeG');
          if ( v31 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v28 + 112));
          }
          goto LABEL_45;
        }
        v49 = 0LL;
        for ( i = (_DWORD *)(v28 + 48); ; ++i )
        {
          if ( v49 >= *(unsigned int *)(v28 + 84) )
          {
            goto LABEL_43;
          }
          if ( *i == 1684301127 )
          {
            break;
          }
          ++v49;
        }
        v65 = 0;
        if ( v29 < 0x1000 || (v29 & 0xFFF) != 0 )
        {
          v65 = 1;
          v29 += 16LL;
        }
        v31 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v29, 'ddeG');
        if ( v31 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v28 + 128));
          memset(PropertyBuffer, 0, 0xA0uLL);
          RtlCaptureStackBackTrace(0, 0x14u, PropertyBuffer, 0LL);
          if ( !v65 || (v31 & 0xFFF) + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                   v28,
                   v31,
                   v49,
                   (__m128i *)PropertyBuffer) )
            {
              goto LABEL_45;
            }
LABEL_148:
            _InterlockedIncrement64((volatile signed __int64 *)(v28 + 136));
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v31);
            goto LABEL_149;
          }
          if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v28,
                  (unsigned __int64 *)v31,
                  v49,
                  (__m128i *)PropertyBuffer) )
          {
            goto LABEL_148;
          }
          v31 += 16LL;
          goto LABEL_45;
        }
      }
LABEL_149:
      v31 = 0LL;
LABEL_45:
      v27 = BufferLength;
      goto LABEL_46;
    }
    v31 = 0LL;
LABEL_46:
    if ( !v31 )
    {
      v9 = -1073741670;
      goto LABEL_106;
    }
    v32 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, v27, (PVOID)v31, &BufferLength);
    if ( v32 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    GreDeleteFastMutex((char *)v31);
  }
  if ( v32 )
  {
    GreDeleteFastMutex((char *)v31);
LABEL_106:
    v34 = -1LL;
    goto LABEL_51;
  }
  v33 = 0;
  v34 = -1LL;
  if ( String1 )
  {
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( *(_WORD *)(v31 + 2 * v41) );
    if ( BufferLength > 2 * (unsigned __int64)(unsigned int)(v41 + 2) )
    {
      v33 = v41 + 1;
    }
  }
  wcsncpy_s((wchar_t *)v24 + 164, 0x80uLL, (const wchar_t *)(v31 + 2LL * v33), 0x7FuLL);
  GreDeleteFastMutex((char *)v31);
LABEL_51:
  if ( String1 )
  {
    *((_WORD *)v24 + 291) = 0;
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( *((_WORD *)v24 + v39 + 164) );
    v40 = v39 + 1;
    BufferLength = v40;
    if ( v40 < 0x7E )
    {
      *((_WORD *)v24 + v40 + 163) = 92;
      IoGetDeviceProperty(
        DeviceObject,
        DevicePropertyDriverKeyName,
        2 * (127 - BufferLength),
        (char *)v24 + 2 * BufferLength + 328,
        &BufferLength);
    }
  }
  ULongFromUser = (unsigned int)v68;
LABEL_53:
  *((_WORD *)v24 + 291) = 0;
LABEL_54:
  if ( ULongFromUser >= 0x348 )
  {
    *v24 = 840;
    v35 = v24 + 146;
    *((_WORD *)v24 + 292) = 0;
    if ( String1 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyDriverKeyName, 0xFEu, PropertyBuffer, &BufferLength) >= 0 )
      {
        wcscpy_s((wchar_t *)v24 + 292, 0x80uLL, L"\\Registry\\Machine\\System\\CurrentControlSet");
        v42 = -1LL;
        do
        {
          ++v42;
        }
        while ( *((_WORD *)v35 + v42) );
        BufferLength = v42;
        wcsncpy_s(
          (wchar_t *)v24 + (unsigned int)v42 + 292,
          128LL - (unsigned int)v42,
          L"\\Control\\Class\\",
          (unsigned int)(127 - v42));
        do
        {
          ++v34;
        }
        while ( *((_WORD *)v35 + v34) );
        BufferLength = v34;
        wcsncpy_s(
          (wchar_t *)v24 + (unsigned int)v34 + 292,
          128LL - (unsigned int)v34,
          (const wchar_t *)PropertyBuffer,
          (unsigned int)(127 - v34));
      }
    }
    else
    {
      DrvGetRegistryHandleFromDeviceMap(
        (unsigned __int16 *)DeviceFromName,
        3,
        0LL,
        (unsigned __int16 *)v24 + 292,
        0x80u,
        0LL);
    }
    *((_WORD *)v24 + 419) = 0;
    ULongFromUser = (unsigned int)v68;
  }
LABEL_58:
  if ( v24 != v74 )
  {
    if ( v24 )
    {
      RtlCopyToUser(v74, v24, ULongFromUser);
      GreDeleteFastMutex((char *)v24);
    }
  }
  WdLogSingleEntry1(5LL, v9);
  WdLogGlobalForLineNumber = 11910;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>>((__int64 *)&v70);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>(&v72);
  return (unsigned int)v9;
}
