/*
 * XREFs of LdrpInitializeDllPath
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     LdrLoadEnclaveModule
 *     LdrpGetDelayloadExportDll
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 *     LdrpResolveProcedureAddress
 * Callees:
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     RtlCreateUnicodeString
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 */

void __fastcall LdrpInitializeDllPath(const WCHAR *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rsi
  _DWORD *SharedData; // rcx
  _BYTE *v6; // rcx
  char *v7; // rcx
  const WCHAR *v8; // rdi
  BOOLEAN v9; // bl
  BOOLEAN v10; // al
  _UNICODE_STRING v11; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v4 = a1;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_OWORD *)(a3 + 48) = 0LL;
  *(_OWORD *)(a3 + 64) = 0LL;
  *(_OWORD *)(a3 + 80) = 0LL;
  *(_OWORD *)(a3 + 96) = 0LL;
  *(_OWORD *)(a3 + 112) = 0LL;
  if ( (a2 & 1) != 0 || !a2 )
  {
    *(_QWORD *)(a3 + 32) = a1;
    *(_DWORD *)(a3 + 24) = a2 & 0xFFFFFFFE;
  }
  else
  {
    *(_QWORD *)a3 = a2;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      1552LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      a2);
    DestinationString = 0LL;
    SharedData = NtCurrentPeb()->SharedData;
    v11 = 0LL;
    if ( SharedData && *SharedData )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v6 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v6 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v7 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
      if ( (*v7 & 0x20) != 0 )
      {
        v8 = *(const WCHAR **)a3;
        if ( !v4 )
        {
          v4 = &SourceString;
        }
        v9 = RtlCreateUnicodeString(&DestinationString, v4);
        v10 = RtlCreateUnicodeString(&v11, v8);
        if ( v9 )
        {
          if ( v10 )
          {
            LdrpLogEtwEvent(5312, 0LL, 0, 0, &v11.Length, &DestinationString.Length);
            if ( v11.Buffer )
            {
              RtlpSysVolFree(v11.Buffer);
            }
          }
          if ( DestinationString.Buffer )
          {
            RtlpSysVolFree(DestinationString.Buffer);
          }
        }
      }
    }
  }
}
