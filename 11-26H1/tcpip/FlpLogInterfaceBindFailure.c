/*
 * XREFs of FlpLogInterfaceBindFailure @ 0x140106E9C
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x14014D5BC (FlpAddInterfaceComplete.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlStringCchPrintfExW @ 0x1401ABF5C (RtlStringCchPrintfExW.c)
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
    if ( byte_140236823 >= 0 )
      goto LABEL_8;
    v8 = L"interface (FLNG)";
    goto LABEL_7;
  }
  if ( (_DWORD)a3 == 1 && byte_140236823 < 0 )
  {
    v8 = L"client interface (FLNG)";
LABEL_7:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v8);
  }
LABEL_8:
  if ( (byte_14023682D & 2) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_INTERFACE_BIND_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      a1,
      a2,
      v6,
      a4);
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
      pszFormat = L"IPv6";
    RtlStringCchPrintfExW(v11, 0x10uLL, ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    LODWORD(v13) = a1;
    RtlStringCchPrintfExW(ppszDestEnd[0] + 1, pcchRemaining - 1, ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v13);
    IoWriteErrorLogEntry(v10);
  }
}
