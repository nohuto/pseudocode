/*
 * XREFs of DpiAcquirePostDisplayInfoFromBgfx
 * Callers:
 *     DpiFdoDetectPostDevice
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleSystemPower
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     __security_check_cookie
 *     DxgDetermineBootImageMode
 *     memset
 */

__int64 __fastcall DpiAcquirePostDisplayInfoFromBgfx(__int64 a1, char a2, char a3)
{
  char v3; // r15
  char v4; // di
  __int64 v7; // rax
  char v8; // r13
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  NTSTATUS v15; // eax
  __int64 v16; // r14
  char v17; // r14
  PVOID Pool2; // rsi
  KSPIN_LOCK *v20; // rdi
  SIZE_T v21; // r12
  KSPIN_LOCK *v22; // rax
  _BYTE v23[4]; // [rsp+20h] [rbp-49h] BYREF
  NTSTATUS v24; // [rsp+24h] [rbp-45h]
  __int128 v25; // [rsp+28h] [rbp-41h] BYREF
  __int128 v26; // [rsp+38h] [rbp-31h]
  __int128 v27; // [rsp+48h] [rbp-21h]
  __int128 SystemInformation; // [rsp+58h] [rbp-11h] BYREF
  __int128 v29; // [rsp+68h] [rbp-1h]

  v23[0] = a2;
  v3 = 0;
  v4 = 0;
  SystemInformation = 0LL;
  v29 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( a3 )
  {
    if ( qword_14016B150 )
    {
      v7 = *(_QWORD *)(qword_14016B150 + 64);
      if ( v7 )
      {
        if ( *(_DWORD *)(v7 + 16) == 1953656900 && *(_DWORD *)(v7 + 20) == 2 )
        {
          v3 = *(_BYTE *)(v7 + 2845);
          if ( v3 )
          {
            v4 = *(_BYTE *)(v7 + 2846);
          }
        }
      }
    }
  }
  v8 = 0;
  v24 = ZwQuerySystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20u, 0LL);
  if ( v24 >= 0 )
  {
    v9 = HIDWORD(SystemInformation);
    v8 = 1;
    v10 = DWORD2(SystemInformation);
    *(_QWORD *)(a1 + 16) = SystemInformation;
    v11 = DWORD2(v29);
    *(_DWORD *)(a1 + 4) = v9;
    DWORD2(v26) = v9;
    v12 = v29;
    *(_DWORD *)a1 = v10;
    *(_DWORD *)(a1 + 24) = -1;
    *(_DWORD *)(a1 + 28) = 0;
    HIDWORD(v26) = v10;
    LODWORD(v27) = v12;
    v13 = v11 - 3;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        v8 = 0;
        goto LABEL_15;
      }
      *(_DWORD *)(a1 + 12) = 22;
      v14 = 4 * v12;
      DWORD1(v27) = 5;
    }
    else
    {
      *(_DWORD *)(a1 + 12) = 20;
      v14 = 3 * v12;
      DWORD1(v27) = 4;
    }
    *(_DWORD *)(a1 + 8) = v14;
LABEL_15:
    v15 = ZwQuerySystemInformation(SystemEdidInformation, (PVOID)(a1 + 32), 0x80u, 0LL);
    v16 = v15;
    if ( v15 < 0 )
    {
      memset((void *)(a1 + 32), 0, 0x80uLL);
      WdLogSingleEntry1(3LL, v16);
      WdLogGlobalForLineNumber = 2721;
    }
  }
  if ( !v23[0] )
  {
    goto LABEL_22;
  }
  v17 = 0;
  v23[0] = 0;
  if ( v4 )
  {
    DxgDetermineBootImageMode(a1, 0LL, v4, v23);
    if ( !v23[0] || (int)InbvSetVirtualFrameBuffer(0LL, (__int64)DpiEnterSystemDisplay) < 0 )
    {
LABEL_21:
      InbvNotifyDisplayOwnershipChange(0LL, (__int64)DpiEnterSystemDisplay);
    }
  }
  else
  {
    if ( !a3 || byte_14016AE94 )
    {
      goto LABEL_21;
    }
    Pool2 = 0LL;
    v20 = 0LL;
    if ( !v8 )
    {
      goto LABEL_37;
    }
    if ( RtlCheckRegistryKey(0, (PWSTR)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT") >= 0 )
    {
      goto LABEL_37;
    }
    v21 = (unsigned int)(*(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 8));
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, 'trpD');
    v22 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'trpD');
    v20 = v22;
    if ( !Pool2 || !v22 )
    {
      goto LABEL_37;
    }
    KeInitializeSpinLock(v22 + 3);
    *(_QWORD *)&v26 = v20;
    *(_QWORD *)&v25 = Pool2;
    *((_QWORD *)&v25 + 1) = v21;
    if ( !v3 || DWORD2(SystemInformation) > 0xBB8 || (BYTE8(v27) = 0, HIDWORD(SystemInformation) > 0x7D0) )
    {
      BYTE8(v27) = 1;
    }
    if ( (int)InbvSetVirtualFrameBuffer((__int64)&v25, (__int64)DpiEnterSystemDisplay) >= 0 )
    {
      DxgDetermineBootImageMode(a1, &v25, 0, v23);
      v17 = v23[0];
    }
    else
    {
LABEL_37:
      DxgDetermineBootImageMode(a1, 0LL, 0, 0LL);
    }
    if ( !v17 )
    {
      InbvNotifyDisplayOwnershipChange(0LL, (__int64)DpiEnterSystemDisplay);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'trpD');
      }
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 'trpD');
      }
    }
  }
LABEL_22:
  if ( !v8 )
  {
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = -1;
    memset((void *)(a1 + 32), 0, 0x80uLL);
  }
  return (unsigned int)v24;
}
