/*
 * XREFs of LdrpResolveProcedureAddress
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpResolveDelayloadAddress
 * Callees:
 *     __security_check_cookie
 *     LdrpCheckRedirection
 *     LdrpDereferenceModule
 *     LdrpGetProcedureAddress
 *     LdrpInitializeDllPath
 *     LdrpLoadForwardedDll
 *     LdrpReleaseDllPath
 *     LdrpShouldModuleImportBeRedirected
 *     memset$thunk$772440563353939046
 *     RtlCharToInteger
 *     RtlGuardCheckImageBase
 *     RtlpHpRedirectHeapExport
 *     strrchr
 */

__int64 __fastcall LdrpResolveProcedureAddress(__int64 a1, _QWORD *a2, char *a3, ULONG a4, char a5, char **a6)
{
  __int64 v8; // rbx
  const WCHAR *v10; // rcx
  unsigned int v11; // r14d
  char ShouldModuleImportBeRedirected; // al
  int ProcedureAddress; // eax
  int v14; // ebx
  __int64 (__fastcall *v15)(__int64, int, unsigned __int64); // rax
  void *v17; // rcx
  char v18; // dl
  char *v19; // rbx
  char *v20; // rax
  bool v21; // zf
  __int64 v22; // rax
  char v23; // [rsp+30h] [rbp-B9h]
  PVOID BaseAddress; // [rsp+38h] [rbp-B1h] BYREF
  ULONG Value; // [rsp+40h] [rbp-A9h] BYREF
  ANSI_STRING SourceString; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v27; // [rsp+58h] [rbp-91h]
  __int64 v28[3]; // [rsp+60h] [rbp-89h] BYREF
  int v29; // [rsp+78h] [rbp-71h]

  v27 = a1;
  v8 = a1;
  memset_thunk_772440563353939046(v28, 0, 0x80uLL);
  v10 = (const WCHAR *)a2[10];
  Value = a4;
  v11 = 0;
  BaseAddress = a2;
  SourceString = 0LL;
  LdrpInitializeDllPath(v10, 1LL, (__int64)v28);
  ShouldModuleImportBeRedirected = LdrpShouldModuleImportBeRedirected(v8);
  v23 = ShouldModuleImportBeRedirected;
  while ( 1 )
  {
    if ( ShouldModuleImportBeRedirected )
    {
      if ( a3 )
      {
        v22 = LdrpCheckRedirection(v8, (__int64)BaseAddress, a3);
        if ( v22 != -4530927 )
        {
          *a6 = (char *)v22;
          return 0LL;
        }
      }
    }
    ProcedureAddress = LdrpGetProcedureAddress(*((_QWORD *)BaseAddress + 6), a3, a4, a6);
    v14 = ProcedureAddress;
    if ( ProcedureAddress != -1073741267 )
    {
      break;
    }
    if ( v11 >= 0x20
      || (a5 & 2) != 0
      || (v19 = *a6, (v20 = strrchr(*a6, 46)) == 0LL)
      || (unsigned __int64)(v20 - v19) > 0xFFFF )
    {
LABEL_21:
      v14 = -1073741701;
      goto LABEL_5;
    }
    a3 = v20 + 1;
    SourceString.Buffer = v19;
    v21 = v20[1] == 35;
    SourceString.Length = (_WORD)v20 - (_WORD)v19;
    SourceString.MaximumLength = (_WORD)v20 - (_WORD)v19;
    if ( v21 )
    {
      if ( RtlCharToInteger(v20 + 2, 0, &Value) < 0 )
      {
        goto LABEL_21;
      }
      a4 = Value;
      a3 = 0LL;
    }
    v29 = *((_DWORD *)BaseAddress + 68);
    v14 = LdrpLoadForwardedDll(&SourceString, (__int64)v28, (__int64)a2, BaseAddress, 2, (__int64)&BaseAddress);
    if ( v14 < 0 )
    {
      goto LABEL_5;
    }
    LdrpDereferenceModule((char *)BaseAddress);
    ShouldModuleImportBeRedirected = v23;
    ++v11;
    v8 = v27;
  }
  if ( (a5 & 1) != 0 && ProcedureAddress >= 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      v17 = (void *)*((_QWORD *)BaseAddress + 23);
      v18 = 1;
    }
    else
    {
      v17 = (void *)*((_QWORD *)BaseAddress + 6);
      v18 = 0;
    }
    RtlGuardCheckImageBase(v17, v18);
  }
LABEL_5:
  LdrpReleaseDllPath(v28);
  if ( v14 < 0 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = RtlpHpRedirectHeapExport((char *(__fastcall *)(__int64, int, unsigned __int64, unsigned __int64))*a6);
  }
  *a6 = (char *)v15;
  return (unsigned int)v14;
}
