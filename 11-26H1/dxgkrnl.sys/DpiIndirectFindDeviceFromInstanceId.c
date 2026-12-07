/*
 * XREFs of DpiIndirectFindDeviceFromInstanceId
 * Callers:
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     wcsncmp_0
 */

__int64 __fastcall DpiIndirectFindDeviceFromInstanceId(PCUNICODE_STRING String2, __int64 a2, __int64 a3)
{
  int Length; // r15d
  ULONG v5; // r15d
  PVOID Data; // rbx
  char v8; // r14
  __int64 v9; // rsi
  __int64 *v10; // rdi
  int v11; // ecx
  _DEVICE_OBJECT *v12; // rcx
  void *v13; // [rsp+48h] [rbp-C0h] BYREF
  void *Type; // [rsp+50h] [rbp-B8h] BYREF
  ULONG RequiredSize; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v16; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE Str1[104]; // [rsp+70h] [rbp-98h] BYREF

  Length = String2->Length;
  *(_QWORD *)Str1 = a3;
  v5 = Length + 2;
  RequiredSize = 0;
  v13 = 0LL;
  Data = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'trpD');
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v13);
  v13 = Data;
  Type = 0LL;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&Type);
  if ( !Data )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 375;
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v13);
    return 3221225495LL;
  }
  v8 = 0;
  AcquireMiniportListMutex();
  v9 = qword_14016AEC8;
  if ( *(_QWORD *)v9 == v9 )
  {
    goto LABEL_24;
  }
  while ( 2 )
  {
    if ( !*(_BYTE *)(v9 + 134) )
    {
      goto LABEL_23;
    }
    KeWaitForSingleObject((PVOID)(v9 + 72), Executive, 0, 0, 0LL);
    v10 = *(__int64 **)(v9 + 56);
    if ( (__int64 *)*v10 == v10 )
    {
      goto LABEL_22;
    }
    while ( 1 )
    {
      if ( *((_DWORD *)v10 + 4) != 1953656900 || *((_DWORD *)v10 + 5) != 2 )
      {
        goto LABEL_19;
      }
      v11 = *((_DWORD *)v10 + 59);
      if ( v11 != 2 && (*((_DWORD *)v10 + 60) != 2 || ((v11 - 3) & 0xFFFFFFFC) != 0 || v11 == 4) && v11 != 1 )
      {
        goto LABEL_19;
      }
      v12 = (_DEVICE_OBJECT *)v10[19];
      LODWORD(Type) = 0;
      if ( IoGetDevicePropertyData(v12, &DEVPKEY_Device_InstanceId, 0, 0, v5, Data, &RequiredSize, (PDEVPROPTYPE)&Type) < 0 )
      {
        goto LABEL_19;
      }
      v16 = 0LL;
      RtlInitUnicodeString(&v16, (PCWSTR)Data);
      if ( !*((_BYTE *)v10 + 1159) )
      {
        break;
      }
      wcscpy((wchar_t *)&Str1[8], L"SWD\\VirtualDisplayAdapter\\VirtualDisplayDevice_");
      if ( v16.Length >= 0x60u && !wcsncmp_0((const wchar_t *)&Str1[8], v16.Buffer, 0x2FuLL) )
      {
        break;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 444;
LABEL_19:
      v10 = (__int64 *)*v10;
      if ( *v10 == *(_QWORD *)(v9 + 56) )
      {
        goto LABEL_22;
      }
    }
    if ( RtlCompareUnicodeString(&v16, String2, 1u) )
    {
      goto LABEL_19;
    }
    ObfReferenceObject((PVOID)v10[3]);
    v8 = 1;
    **(_QWORD **)Str1 = v10[3];
LABEL_22:
    KeReleaseMutex((PRKMUTEX)(v9 + 72), 0);
    if ( !v8 )
    {
LABEL_23:
      v9 = *(_QWORD *)v9;
      if ( *(_QWORD *)v9 == qword_14016AEC8 )
      {
        break;
      }
      continue;
    }
    break;
  }
LABEL_24:
  ReleaseMiniportListMutex();
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v13);
  return v8 == 0 ? 0xC0000225 : 0;
}
