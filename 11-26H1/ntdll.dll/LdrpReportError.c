/*
 * XREFs of LdrpReportError
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpProcessWork
 *     LdrpSnapModule
 * Callees:
 *     __security_check_cookie
 *     LdrpLogInternal
 *     NtRaiseHardError
 *     RtlAnsiStringToUnicodeString
 *     RtlRaiseStatus
 *     StringCbPrintfW
 *     strlen
 *     wcslen
 */

void __fastcall LdrpReportError(ULONG *a1, char *a2, NTSTATUS a3)
{
  ULONG *v5; // rdi
  size_t v6; // rax
  int v7; // r12d
  char v8; // r15
  size_t v9; // rax
  ULONG v10; // esi
  ULONG v11; // r13d
  char *v12; // rax
  int v13; // r9d
  __int64 v14; // rdx
  size_t v15; // rax
  unsigned __int64 v16; // rax
  PULONG Response; // [rsp+30h] [rbp-D8h]
  ULONG *v18; // [rsp+38h] [rbp-D0h]
  int DestinationString; // [rsp+40h] [rbp-C8h]
  _UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+58h] [rbp-B0h]
  ULONG v22; // [rsp+5Ch] [rbp-ACh] BYREF
  ULONG v23[4]; // [rsp+60h] [rbp-A8h] BYREF
  ANSI_STRING SourceString; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 Parameters[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  wchar_t pszDest[8]; // [rsp+98h] [rbp-70h] BYREF
  char v28; // [rsp+A8h] [rbp-60h] BYREF

  v22 = 0;
  v5 = a1;
  DestinationString_8 = 0LL;
  *(_OWORD *)v23 = 0LL;
  if ( a1 )
  {
    v8 = 1;
    v21 = 0;
    v7 = 0;
  }
  else
  {
    *(_QWORD *)&v23[2] = L"Unknown";
    v6 = 2 * wcslen(L"Unknown");
    v21 = 1;
    v5 = v23;
    v7 = 1;
    if ( v6 >= 0xFFFE )
    {
      LOWORD(v6) = -4;
    }
    LOWORD(v23[0]) = v6;
    HIWORD(v23[0]) = v6 + 2;
    v8 = 0;
  }
  if ( a3 == STATUS_ENTRYPOINT_NOT_FOUND )
  {
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = a2;
    if ( a2 )
    {
      v9 = strlen(a2);
      if ( v9 >= 0xFFFF )
      {
        LOWORD(v9) = -2;
      }
      SourceString.Length = v9;
      SourceString.MaximumLength = v9 + 1;
    }
    DestinationString_8.Buffer = (wchar_t *)&v28;
    DestinationString_8.MaximumLength = 256;
    if ( RtlAnsiStringToUnicodeString(&DestinationString_8, &SourceString, 0) < 0 )
    {
      DestinationString_8.Length = 0;
    }
    DestinationString = -1073741511;
    Parameters[0] = (unsigned __int64)&DestinationString_8;
    v10 = 3;
    v18 = v5;
    Response = (PULONG)&DestinationString_8;
    v11 = 3;
    v12 = "Locating export \"%wZ\" for DLL \"%wZ\" failed with status: 0x%08lx.\n";
    v26 = -1073741511LL;
    v13 = v7;
    v14 = 890LL;
LABEL_13:
    Parameters[1] = (unsigned __int64)v5;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      v14,
      "LdrpReportError",
      v13,
      v12,
      Response,
      v18,
      DestinationString,
      *(_QWORD *)&DestinationString_8.Length,
      DestinationString_8.Buffer);
    goto LABEL_14;
  }
  if ( a3 == STATUS_ORDINAL_NOT_FOUND )
  {
    StringCbPrintfW(pszDest, 0xEuLL, L"#%d", (unsigned __int16)a2);
    *(_QWORD *)&DestinationString_8.Length = 0LL;
    DestinationString_8.Buffer = pszDest;
    v15 = wcslen(pszDest);
    v13 = v21;
    v16 = 2 * v15;
    DestinationString = -1073741512;
    v18 = v5;
    if ( v16 >= 0xFFFE )
    {
      LOWORD(v16) = -4;
    }
    Parameters[0] = (unsigned __int64)a2;
    DestinationString_8.Length = v16;
    v10 = 3;
    v26 = -1073741512LL;
    DestinationString_8.MaximumLength = v16 + 2;
    v11 = 2;
    v12 = "Locating export at ordinal %d for DLL \"%wZ\" failed with status: 0x%08lx.\n";
    LODWORD(Response) = (_DWORD)a2;
    v14 = 864LL;
    goto LABEL_13;
  }
  *(_QWORD *)&DestinationString_8.Length = 0LL;
  DestinationString_8.Buffer = 0LL;
  if ( a3 == STATUS_DLL_NOT_FOUND )
  {
    v10 = 1;
    v11 = 1;
    Parameters[0] = (unsigned __int64)v5;
  }
  else
  {
    v10 = 3;
    v11 = 3;
  }
LABEL_14:
  if ( v8 )
  {
    if ( NtRaiseHardError(a3, v10, v11, Parameters, 1u, &v22) >= 0 && LdrInitState != 3 )
    {
      ++LdrpFatalHardErrorCount;
    }
    if ( (unsigned int)(a3 + 1073741512) <= 1 )
    {
      RtlRaiseStatus(a3);
    }
  }
}
