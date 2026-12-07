/*
 * XREFs of LdrLoadEnclaveModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpCleanupEnclaveLoadState
 *     LdrpCreatePendingEnclaveModule
 *     LdrpInitializeDllPath
 *     LdrpLoadEnclaveModule
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpPreprocessDllName
 *     LdrpReleaseDllPath
 *     LdrpUnlockAndDereferenceEnclave
 *     memset$thunk$772440563353939046
 *     RtlGetImageEnclaveConfig
 */

NTSTATUS LdrLoadEnclaveModule(PVOID BaseAddress, PCWSTR DllPath, PCUNICODE_STRING DllName)
{
  __int64 *v6; // rax
  __int64 *v7; // rdi
  char v9; // r15
  int PendingEnclaveModule; // ebx
  _QWORD *v11; // r14
  _QWORD *i; // rsi
  __int64 v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v14[80]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15[16]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v16; // [rsp+120h] [rbp+20h] BYREF
  __int16 v17; // [rsp+130h] [rbp+30h] BYREF

  memset_thunk_772440563353939046(v14, 0, 0x50uLL);
  memset_thunk_772440563353939046(v15, 0, 0x80uLL);
  LODWORD(v13[0]) = 0;
  memset_thunk_772440563353939046(&v16, 0, 0x110uLL);
  v6 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v7 = v6;
  if ( !v6 )
  {
    return STATUS_MEMORY_NOT_ALLOCATED;
  }
  v9 = 0;
  if ( *((_DWORD *)v6 + 14) == 16 )
  {
    LdrpInitializeDllPath(DllName->Buffer, (__int64)DllPath, (__int64)v15);
    if ( v7[11] || (v11 = v7 + 12, (_QWORD *)*v11 != v11) )
    {
      PendingEnclaveModule = -1073741800;
    }
    else
    {
      *(_DWORD *)&v16.Length = 0x1000000;
      v16.Buffer = (wchar_t *)&v17;
      HIDWORD(v13[0]) = 0x800000;
      v17 = 0;
      PendingEnclaveModule = LdrpPreprocessDllName((UNICODE_STRING *)DllName, &v16, 0LL, (int *)v13 + 1);
      if ( PendingEnclaveModule >= 0 )
      {
        LODWORD(v13[0]) = 0;
        PendingEnclaveModule = LdrpCreatePendingEnclaveModule(
                                 v7,
                                 (const void **)&v16,
                                 SHIDWORD(v13[0]),
                                 7,
                                 (__int64)v15,
                                 0LL,
                                 0LL,
                                 (__int64)v13,
                                 v13[0]);
        if ( PendingEnclaveModule >= 0 )
        {
          for ( i = (_QWORD *)*v11; i != v11; i = (_QWORD *)*i )
          {
            PendingEnclaveModule = LdrpLoadEnclaveModule((unsigned __int16 *)i[22]);
            if ( PendingEnclaveModule < 0 )
            {
              goto LABEL_16;
            }
          }
          PendingEnclaveModule = RtlGetImageEnclaveConfig(*(char **)(v7[14] + 48), v14);
          if ( PendingEnclaveModule >= 0 )
          {
            PendingEnclaveModule = v13[0];
            v9 = (v14[8] & 2) != 0;
          }
        }
      }
    }
  }
  else
  {
    PendingEnclaveModule = -1073741664;
  }
LABEL_16:
  LdrpCleanupEnclaveLoadState((__int64)v7, PendingEnclaveModule);
  LdrpUnlockAndDereferenceEnclave((char *)v7);
  LdrpReleaseDllPath(v15);
  LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry(PendingEnclaveModule, v9);
  return PendingEnclaveModule;
}
