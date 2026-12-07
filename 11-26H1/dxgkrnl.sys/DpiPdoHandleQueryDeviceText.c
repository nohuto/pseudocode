/*
 * XREFs of DpiPdoHandleQueryDeviceText
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RtlUnicodeStringPrintfEx@@YAJPEAU_UNICODE_STRING@@0KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkAcquireAdapterCoreSync
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseAdapterCoreSync
 *     memmove
 *     memset
 */

__int64 __fastcall DpiPdoHandleQueryDeviceText(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v5; // rdi
  char v6; // r14
  int v7; // edi
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 v16; // bx
  __int64 v17; // rcx
  int v18; // ebx
  unsigned int i; // ecx
  void *v20; // rsi
  int v21; // eax
  __int64 v22; // rbx
  PVOID Pool2; // rax
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  char *v28; // [rsp+70h] [rbp-90h]
  void (__fastcall *v29)(void *); // [rsp+78h] [rbp-88h] BYREF
  _QWORD v30[4]; // [rsp+80h] [rbp-80h] BYREF
  char v31; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 8) )
  {
    return *(unsigned int *)(a2 + 48);
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(a1 + 64);
  v25 = 0LL;
  DestinationString = 0LL;
  if ( *(_WORD *)(v5 + 818) )
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(v5 + 818));
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'trpD');
    _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
      (__int64 *)&v25,
      (__int64)Pool2);
    if ( ____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v25) )
    {
      v4 = -1073741801;
      goto LABEL_37;
    }
    v20 = v25;
    memset(v25, 0, DestinationString.MaximumLength);
    memmove(v20, DestinationString.Buffer, DestinationString.MaximumLength);
    goto LABEL_41;
  }
  v27 = 0x800000LL;
  v6 = 0;
  v28 = &v31;
  if ( ((*(_DWORD *)(v5 + 496) - 1) & 0xFFFFFFFD) == 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 32) + 64LL);
    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v8 + 4032), 1, v2);
    v9 = *(unsigned int *)(v5 + 504);
    v10 = *(_QWORD *)(v8 + 4032);
    v14 = WdLogNewEntry5_WdTrace(v12, v11, v13);
    *(_QWORD *)(v14 + 24) = v9;
    *(_QWORD *)(v14 + 32) = v10;
    WdLogGlobalForLineNumber = 2348;
    if ( v10 && (_DWORD)v9 != -1 )
    {
      MONITOR_MGR::AcquireMonitorShared(v30, v10, v9, 1);
      if ( !v30[0] )
      {
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 2360;
LABEL_11:
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v30);
        goto LABEL_12;
      }
      v17 = *(_QWORD *)(*(_QWORD *)(v30[0] + 216LL) + 160LL);
      if ( !v17 )
      {
        goto LABEL_11;
      }
      v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 104LL))(v17, &v27);
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v30);
      if ( v18 >= 0 && *(_WORD *)v28 )
      {
        v6 = 1;
        for ( i = 0; i < (unsigned __int16)v27 >> 1; ++i )
        {
          if ( *(_WORD *)&v28[2 * i] == 44 )
          {
            v6 = 0;
            break;
          }
        }
      }
    }
LABEL_12:
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(v8 + 4032), 1, v15);
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 936) + 4LL) == 0x80000000 )
    {
      v16 = g_RegistryPath.Length + 24;
      if ( !v6 )
      {
        v7 = 301;
        goto LABEL_29;
      }
      v7 = 304;
    }
    else
    {
      if ( !v6 )
      {
        v7 = 300;
        goto LABEL_28;
      }
      v7 = 303;
      v16 = g_RegistryPath.Length + 24;
    }
    v16 += v27 + 2;
    goto LABEL_29;
  }
  v7 = 302;
LABEL_28:
  v16 = g_RegistryPath.Length + 24;
LABEL_29:
  v25 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'trpD');
  v20 = v25;
  if ( !____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v25) )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v16;
    DestinationString.Buffer = (wchar_t *)v20;
    if ( v6 )
    {
      v21 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 2304, L"%wZ,%u,%wZ", &g_RegistryPath, v7, &v27);
    }
    else
    {
      v21 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 2304, L"%wZ,%u", &g_RegistryPath, v7);
    }
    v4 = v21;
    if ( v21 < 0 )
    {
      v22 = v21;
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 5532;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create the default name for a monitor device (Status = 0x%I64x)",
        v22,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_37:
      __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ(&v25);
      return v4;
    }
LABEL_41:
    v25 = 0LL;
    *(_QWORD *)(a2 + 56) = v20;
    __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ(&v25);
    return 0;
  }
  v4 = -1073741801;
  if ( v20 )
  {
    v25 = v20;
    v29 = DXGQUOTAALLOCATOR<256,1835156294>::operator delete;
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&v29, &v25);
  }
  return v4;
}
