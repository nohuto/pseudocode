/*
 * XREFs of FlpLogInterfaceBindFailure
 * Callers:
 *     FlBindAdapter
 *     FlpAddInterface
 *     FlpAddInterfaceComplete
 *     FlpOpenAdapterComplete
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlStringCchPrintfExW
 */

void __fastcall FlpLogInterfaceBindFailure(int a1, __int16 a2, __int64 a3, int a4)
{
  int v6; // ebx
  const wchar_t *v8; // r9
  wchar_t *ErrorLogEntry; // rax
  wchar_t *v10; // rdi
  wchar_t *v11; // rcx
  const wchar_t *pszFormat; // rax
  __int64 v13; // [rsp+30h] [rbp-58h]
  size_t pcchRemaining; // [rsp+40h] [rbp-48h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd[8]; // [rsp+48h] [rbp-40h] BYREF

  pcchRemaining = 16LL;
  v6 = a3;
  if ( !(_DWORD)a3 )
  {
    if ( unk_140236823 >= 0 )
    {
      goto LABEL_8;
    }
    v8 = L"interface (FLNG)";
    goto LABEL_7;
  }
  if ( (_DWORD)a3 == 1 && unk_140236823 < 0 )
  {
    v8 = L"client interface (FLNG)";
LABEL_7:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v8);
  }
LABEL_8:
  if ( (unk_14023682D & 2) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_BIND_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      a2,
      v6,
      a4);
  }
  ErrorLogEntry = (wchar_t *)IoAllocateErrorLogEntry(FlpDeviceObject, 0x50u);
  v10 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 4) = v6;
    ErrorLogEntry[1] = 0;
    v11 = ErrorLogEntry + 24;
    *((_DWORD *)ErrorLogEntry + 3) = -1073737617;
    *((_DWORD *)ErrorLogEntry + 5) = a4;
    *((_DWORD *)ErrorLogEntry + 1) = 3145730;
    pszFormat = L"IPv4";
    ppszDestEnd[0] = v11;
    if ( a2 != 2 )
    {
      pszFormat = L"IPv6";
    }
    RtlStringCchPrintfExW(v11, 0x10uLL, ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    LODWORD(v13) = a1;
    RtlStringCchPrintfExW(ppszDestEnd[0] + 1, pcchRemaining - 1, ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v13);
    IoWriteErrorLogEntry(v10);
  }
}
