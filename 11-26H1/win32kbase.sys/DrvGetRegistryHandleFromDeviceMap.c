/*
 * XREFs of ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 * Callers:
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     DrvEnumDisplayDevices
 *     DrvGetDisplayDriverParameters
 *     DrvSetPruneFlag
 *     DrvUpdateDisplayDriverParameters
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     toupper
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 *     wcschr
 *     wcsstr
 */

HANDLE __fastcall DrvGetRegistryHandleFromDeviceMap(
        unsigned __int16 *a1,
        int a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        NTSTATUS *a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v7; // r13
  int v8; // r12d
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 UserSessionState; // rax
  __int64 v17; // rbx
  int v18; // eax
  WCHAR *Pool2; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  NTSTATUS v22; // edi
  __int64 v23; // r8
  __int64 v24; // rbx
  int v25; // eax
  WCHAR *v26; // rsi
  HANDLE result; // rax
  const WCHAR *v28; // rdx
  char *v29; // rbx
  unsigned __int16 k; // ax
  wchar_t *v31; // rbx
  __int64 v32; // rdi
  ULONG v33; // r12d
  WCHAR *v34; // rax
  WCHAR *v35; // rax
  const WCHAR *v36; // rdx
  _DWORD *v37; // rax
  unsigned __int64 i; // rdi
  _DWORD *v39; // rax
  unsigned __int64 j; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  char *v45; // rcx
  __int64 v46; // rax
  signed int v47; // r12d
  unsigned __int64 v48; // rax
  char *v49; // rax
  char *v50; // r13
  unsigned __int64 v51; // r12
  char *v52; // r11
  char *v53; // r11
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // rcx
  signed __int64 v56; // rdx
  __int16 v57; // ax
  char *v58; // rax
  int v59; // eax
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rbx
  unsigned __int16 *v65; // rax
  __int64 v66; // rcx
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  wchar_t *v77; // rax
  wchar_t *v78; // rsi
  char *v79; // r12
  unsigned __int16 m; // ax
  wchar_t *v81; // rbx
  wchar_t *v82; // r12
  int v83; // edi
  wchar_t *v84; // rsi
  int v85; // r13d
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v89; // [rsp+58h] [rbp-A8h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG CreateOptions; // [rsp+68h] [rbp-98h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING Destination; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp-48h] BYREF
  ULONG v96[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONG Length; // [rsp+C8h] [rbp-38h]
  int v98; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v99; // [rsp+D0h] [rbp-30h]
  HANDLE v100; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *Str1; // [rsp+E0h] [rbp-20h]
  wchar_t *v102; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v103; // [rsp+F0h] [rbp-10h]
  unsigned int *v104; // [rsp+F8h] [rbp-8h]
  size_t Size; // [rsp+100h] [rbp+0h]
  char *v106; // [rsp+108h] [rbp+8h]
  __int64 v107; // [rsp+110h] [rbp+10h]
  NTSTATUS *v108; // [rsp+118h] [rbp+18h]
  __m128i BackTrace[10]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v110[10]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v111[152]; // [rsp+260h] [rbp+160h] BYREF

  v6 = a2;
  v7 = a1;
  v108 = a6;
  v104 = a3;
  v103 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  v8 = 0;
  ResultLength = 0;
  v9 = 0LL;
  v99 = a4;
  v10 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v111, 0, sizeof(v111));
  v12 = *(_QWORD *)(W32GetSessionState() + 88);
  v107 = v12;
  WdLogSingleEntry3(5LL, (__int64)v7, v6, (__int64)v104);
  WdLogGlobalForLineNumber = 2078;
  if ( a4 && !a5 )
  {
    v22 = STATUS_INVALID_PARAMETER;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v12 + 3000) )
  {
    v60 = *(_QWORD *)(W32GetSessionState() + 88);
    if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v62, v61, v63) )
    {
      if ( *(_QWORD *)(v60 + 3016) )
      {
        v64 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
        if ( PsGetCurrentProcess() != v64
          && !UserIsCurrentProcessDwm(v14, v13, v15)
          && (*((_DWORD *)v7 + 40) & 0x4000000) != 0 )
        {
          v65 = v111;
          v66 = 2LL;
          do
          {
            v65 += 64;
            v67 = *(_OWORD *)v7;
            v68 = *((_OWORD *)v7 + 1);
            v7 += 64;
            *((_OWORD *)v65 - 8) = v67;
            v69 = *((_OWORD *)v7 - 6);
            *((_OWORD *)v65 - 7) = v68;
            v70 = *((_OWORD *)v7 - 5);
            *((_OWORD *)v65 - 6) = v69;
            v71 = *((_OWORD *)v7 - 4);
            *((_OWORD *)v65 - 5) = v70;
            v72 = *((_OWORD *)v7 - 3);
            *((_OWORD *)v65 - 4) = v71;
            v73 = *((_OWORD *)v7 - 2);
            *((_OWORD *)v65 - 3) = v72;
            v74 = *((_OWORD *)v7 - 1);
            *((_OWORD *)v65 - 2) = v73;
            *((_OWORD *)v65 - 1) = v74;
            --v66;
          }
          while ( v66 );
          v75 = *((_OWORD *)v7 + 1);
          *(_OWORD *)v65 = *(_OWORD *)v7;
          v76 = *((_OWORD *)v7 + 2);
          v7 = v111;
          *((_OWORD *)v65 + 1) = v75;
          v103 = v111;
          *((_OWORD *)v65 + 2) = v76;
          StringCchCopyW((char *)v111, 32LL, (char *)(v12 + 3024));
          *(_DWORD *)&v111[80] &= ~0x4000000u;
        }
      }
    }
  }
  if ( (*((_DWORD *)v7 + 40) & 8) != 0 )
  {
    Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck();
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v41);
    v8 = 1;
  }
  UserSessionState = W32GetUserSessionState(v14, v13, v15);
  v13 = 512LL;
  v17 = UserSessionState + 73296;
  v18 = *(_DWORD *)(UserSessionState + 73296);
  if ( !v18 )
  {
    goto LABEL_6;
  }
  if ( v18 != 1 )
  {
    if ( v18 == 2 )
    {
      if ( (*(_DWORD *)(v17 + 80) & 0x706D7447) != 0x706D7447 )
      {
LABEL_6:
        Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v17 + 112));
        }
        goto LABEL_8;
      }
      v37 = (_DWORD *)(v17 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v17 + 84) )
        {
          goto LABEL_6;
        }
        if ( *v37 == 1886221383 )
        {
          break;
        }
        ++v37;
      }
      v10 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
      if ( v10 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v17 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( (v10 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v17, v10, i, BackTrace) )
          {
            Pool2 = (WCHAR *)v10;
            goto LABEL_9;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    v17,
                    (unsigned __int64 *)v10,
                    i,
                    BackTrace) )
        {
          Pool2 = (WCHAR *)(v10 + 16);
          goto LABEL_8;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v17 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v10);
      }
    }
    v10 = 0LL;
    goto LABEL_16;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v17,
          0x706D7447u) )
  {
    goto LABEL_16;
  }
  v34 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
  Pool2 = v34;
  if ( !v34
    || (_InterlockedIncrement64((volatile signed __int64 *)(v17 + 112)),
        *(_QWORD *)v34 = 1886221383LL,
        Pool2 = v34 + 8,
        v34 == (WCHAR *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v17 + 8),
      0x706D7447uLL);
  }
LABEL_8:
  v10 = (unsigned __int64)Pool2;
  if ( !Pool2 )
  {
LABEL_16:
    v22 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_17;
  }
LABEL_9:
  if ( (*((_DWORD *)v7 + 40) & 0x4000000) == 0 || v8 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DeviceMap\\Video");
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      v22 = STATUS_OBJECT_PATH_NOT_FOUND;
      goto LABEL_17;
    }
    DestinationString.Buffer = Pool2;
    *(_DWORD *)&DestinationString.Length = 33423360;
    RtlAppendUnicodeToString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Terminal Server\\Video\\");
    v36 = L"vgastub";
    if ( *(_QWORD *)(v12 + 2976) )
    {
      v36 = *(const WCHAR **)(v12 + 2976);
    }
    RtlAppendUnicodeToString(&DestinationString, v36);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v22 < 0 )
  {
LABEL_126:
    WdLogSingleEntry1(5LL, v22);
    WdLogGlobalForLineNumber = 2623;
    goto LABEL_17;
  }
  v24 = W32GetUserSessionState(v21, v20, v23) + 73296;
  v25 = *(_DWORD *)v24;
  if ( !*(_DWORD *)v24 )
  {
    goto LABEL_13;
  }
  if ( v25 != 1 )
  {
    if ( v25 == 2 )
    {
      if ( (*(_DWORD *)(v24 + 80) & 0x706D7447) != 0x706D7447 )
      {
LABEL_13:
        v89 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'pmtG');
        v26 = (WCHAR *)v89;
        if ( v89 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 112));
        }
        goto LABEL_15;
      }
      v39 = (_DWORD *)(v24 + 48);
      for ( j = 0LL; ; ++j )
      {
        if ( j >= *(unsigned int *)(v24 + 84) )
        {
          goto LABEL_13;
        }
        if ( *v39 == 1886221383 )
        {
          break;
        }
        ++v39;
      }
      v9 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
      if ( v9 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v24 + 128));
        memset(v110, 0, sizeof(v110));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v110, 0LL);
        if ( (v9 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v24, v9, j, v110) )
          {
            v26 = (WCHAR *)v9;
            v89 = v9;
            goto LABEL_28;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    v24,
                    (unsigned __int64 *)v9,
                    j,
                    v110) )
        {
          v26 = (WCHAR *)(v9 + 16);
          v89 = v9 + 16;
          goto LABEL_15;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v24 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v9);
      }
    }
    v9 = 0LL;
    goto LABEL_16;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v24,
          0x706D7447u) )
  {
    goto LABEL_16;
  }
  v35 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
  v89 = (unsigned __int64)v35;
  v26 = v35;
  if ( !v35
    || (_InterlockedIncrement64((volatile signed __int64 *)(v24 + 112)),
        v26 = v35 + 8,
        *(_QWORD *)v35 = 1886221383LL,
        v89 = (unsigned __int64)(v35 + 8),
        v35 == (WCHAR *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v24 + 8),
      0x706D7447uLL);
  }
LABEL_15:
  v9 = (unsigned __int64)v26;
  if ( !v26 )
  {
    goto LABEL_16;
  }
LABEL_28:
  if ( (*((_DWORD *)v7 + 40) & 0x4000000) == 0 || v8 )
  {
    v28 = v7;
  }
  else
  {
    v28 = L"\\Device\\Video0";
  }
  RtlInitUnicodeString(&DestinationString, v28);
  v22 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v26, 0x200u, &ResultLength);
  if ( v22 < 0 )
  {
    goto LABEL_126;
  }
  v29 = (char *)v26 + *((unsigned int *)v26 + 2);
  CreateOptions = 0;
  Destination = 0LL;
  if ( a2 != 3 )
  {
    for ( k = *(_WORD *)v29; *(_WORD *)v29; k = *(_WORD *)v29 )
    {
      *(_WORD *)v29 = toupper(k);
      v29 += 2;
    }
    v102 = wcsstr((WCHAR *)((char *)v26 + *((unsigned int *)v26 + 2)), L"\\CONTROL\\");
    v31 = v102;
    if ( !v102 )
    {
      v31 = wcsstr((WCHAR *)((char *)v26 + *((unsigned int *)v26 + 2)), L"\\SERVICES");
      v102 = v31;
    }
    v32 = -1LL;
    if ( !v99 )
    {
LABEL_37:
      if ( v104 )
      {
        do
        {
          ++v32;
        }
        while ( v31[v32] );
        StringCchPrintfW(&v31[v32], 512 - ((unsigned int)(v31 - v26) >> 1) - (unsigned int)v32, L"\\Mon%08X", *v104);
      }
      *(_DWORD *)&Destination.Length = 33423360;
      Destination.Buffer = v26 + 256;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet");
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        if ( (*((_DWORD *)v7 + 40) & 0x800000) != 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\Control\\UnitedVideo");
          v33 = RtlIsStateSeparationEnabled() != 0;
LABEL_40:
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          if ( a2 == 2 )
          {
            ObjectAttributes.SecurityDescriptor = *(PVOID *)(v107 + 1824);
            ObjectAttributes.SecurityQualityOfService = 0LL;
            v22 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v33, 0LL);
            if ( v22 >= 0 )
            {
              while ( 1 )
              {
                v77 = wcschr(v31 + 1, 0x5Cu);
                v78 = v77;
                if ( v77 )
                {
                  *v77 = 0;
                }
                RtlAppendUnicodeToString(&Destination, v31);
                if ( Handle )
                {
                  ZwClose(Handle);
                }
                v22 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v33, 0LL);
                if ( v22 < 0 )
                {
                  break;
                }
                if ( !v78 )
                {
                  goto LABEL_17;
                }
                v31 = v78;
                *v78 = 92;
              }
            }
            Handle = 0LL;
          }
          else
          {
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            RtlAppendUnicodeToString(&Destination, v31);
            v22 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
            if ( v22 >= 0 )
            {
              goto LABEL_17;
            }
            v22 = STATUS_DEVICE_CONFIGURATION_ERROR;
          }
          goto LABEL_126;
        }
        RtlAppendUnicodeToString(&Destination, L"\\Hardware Profiles\\Current\\System\\CurrentControlSet");
      }
      v33 = CreateOptions;
      goto LABEL_40;
    }
    Str1 = v99;
    v43 = a5 - 1;
    if ( a5 - 1 > 0x1F )
    {
      v43 = 31;
    }
    v44 = *((unsigned int *)v26 + 2);
    v98 = v43;
    v100 = 0LL;
    v45 = (char *)v26 + v44;
    v46 = -1LL;
    do
    {
      ++v46;
    }
    while ( *(_WORD *)&v45[2 * v46] );
    v47 = 102;
    *(_QWORD *)v96 = (int)v46;
    v48 = 2LL * (int)v46 + 12;
    if ( v48 > 0x66 )
    {
      v47 = v48;
    }
    Length = v47;
    v49 = (char *)PALLOCMEM((unsigned int)v47, 0x73726447u);
    v106 = v49;
    v50 = v49;
    if ( !v49 )
    {
LABEL_98:
      v7 = v103;
      *Str1 = 0;
      goto LABEL_37;
    }
    Size = v47;
    memset(v49, 0, v47);
    v51 = (unsigned __int64)v47 >> 1;
    StringCchCopyW(v50, v51, (char *)v26 + *((unsigned int *)v26 + 2));
    v52 = &v50[2 * *(_QWORD *)v96 - 2];
    if ( v52 <= v50 )
    {
LABEL_86:
      if ( *(_WORD *)v52 != 92 )
      {
LABEL_97:
        GreDeleteFastMutex(v50);
        goto LABEL_98;
      }
    }
    else
    {
      while ( *(_WORD *)v52 != 92 )
      {
        v52 -= 2;
        if ( v52 <= v50 )
        {
          goto LABEL_86;
        }
      }
    }
    v53 = v52 + 2;
    v54 = v51 - *(_QWORD *)v96;
    if ( v54 )
    {
      if ( v54 > 0x7FFFFFFF )
      {
        *(_WORD *)v53 = 0;
      }
      else
      {
        v55 = 2147483646 - v54;
        v56 = (char *)L"Video" - v53;
        do
        {
          if ( !(v54 + v55) )
          {
            break;
          }
          v57 = *(_WORD *)&v53[v56];
          if ( !v57 )
          {
            break;
          }
          *(_WORD *)v53 = v57;
          v53 += 2;
          --v54;
        }
        while ( v54 );
        v58 = v53 - 2;
        if ( v54 )
        {
          v58 = v53;
        }
        *(_WORD *)v58 = 0;
      }
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v50);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&v100, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v96[0] = 0;
      RtlInitUnicodeString(&DestinationString, L"Service");
      memset(v50, 0, Size);
      if ( ZwQueryValueKey(v100, &DestinationString, KeyValueFullInformation, v50, Length, v96) >= 0 )
      {
        v79 = &v50[*((unsigned int *)v50 + 2)];
        for ( m = *(_WORD *)v79; *(_WORD *)v79; m = *(_WORD *)v79 )
        {
          *(_WORD *)v79 = toupper(m);
          v79 += 2;
        }
        v81 = Str1;
        v82 = (wchar_t *)&v50[*((unsigned int *)v50 + 2)];
        v83 = v98;
        v84 = Str1;
        v85 = v98;
        while ( v83-- )
        {
          if ( !*v82 )
          {
            break;
          }
          *v81++ = *v82++;
          if ( v83 == v85 - 3 && !wcsnicmp(v84, L"VGA", 3uLL) )
          {
            break;
          }
        }
        v26 = (WCHAR *)v89;
        v32 = -1LL;
        v50 = v106;
        Str1 = v81;
        v31 = v102;
      }
      ZwClose(v100);
    }
    goto LABEL_97;
  }
  if ( v99 )
  {
    v59 = StringCchCopyNW((char *)v99, a5, v29, 0x7FuLL);
    v13 = 0x80000000LL;
    if ( (int)(v59 + 0x80000000) >= 0 && v59 != -2147024774 )
    {
      v22 = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_17:
  if ( v108 )
  {
    *v108 = v22;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v10 )
  {
    Win32FreePoolImpl((_DWORD *)v10, v13, v15);
  }
  if ( v9 )
  {
    Win32FreePoolImpl((_DWORD *)v9, v13, v15);
  }
  WdLogSingleEntry1(5LL, v22);
  result = Handle;
  WdLogGlobalForLineNumber = 2647;
  return result;
}
