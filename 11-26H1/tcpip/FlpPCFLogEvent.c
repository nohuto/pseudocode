/*
 * XREFs of FlpPCFLogEvent @ 0x1401AB84C
 * Callers:
 *     FlpMulticastListSet @ 0x140105020 (FlpMulticastListSet.c)
 *     Fl8pPCFInitializeInterface @ 0x1401355D0 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFSetARPFilter @ 0x1401AA8C0 (Fl8pPCFSetARPFilter.c)
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1401ABF5C (RtlStringCchPrintfExW.c)
 */

void __fastcall FlpPCFLogEvent(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v8; // r15
  __int16 v9; // bx
  UCHAR v10; // dl
  _WORD *ErrorLogEntry; // rax
  _WORD *v12; // r14
  unsigned __int8 v13; // al
  unsigned int v14; // r11d
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // r10
  __int64 v18; // r8
  unsigned __int8 v19; // al
  size_t v20; // r15
  __int64 v21; // rax
  __int16 v22; // r8
  const wchar_t *pszFormat; // rax
  wchar_t *v24; // rcx
  size_t v25; // rdx
  int v26; // ebx
  __int64 v27; // [rsp+30h] [rbp-28h]
  size_t pcchRemaining; // [rsp+40h] [rbp-18h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd[2]; // [rsp+48h] [rbp-10h] BYREF

  v8 = 34LL;
  switch ( a2 )
  {
    case -2147479358:
      v9 = 5;
      v10 = -116;
      v8 = 46LL;
      break;
    case -2147479356:
      v9 = 4;
      v10 = 0x80;
      v8 = 40LL;
      break;
    case -1073737530:
      v9 = 4;
      v10 = -118;
      v8 = 45LL;
      break;
    default:
      v9 = 3;
      v10 = 116;
      break;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(FlpDeviceObject, v10);
  v12 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 3) = a2;
    ErrorLogEntry[2] = v9;
    ErrorLogEntry[3] = 48;
    ErrorLogEntry[1] = 0;
    v13 = *(_BYTE *)(a1 + 1162);
    v14 = 6;
    if ( v13 >= 6u || (v14 = *(unsigned __int8 *)(a1 + 1162), v13) )
    {
      v17 = 0LL;
      do
      {
        v18 = (unsigned int)(3 * v17);
        v19 = *(_BYTE *)(v17 + a1 + 1464);
        v12[v18 + 24] = ((unsigned __int8)(v19 >> 4) < 0xAu ? 48 : 55) + (v19 >> 4);
        v17 = (unsigned int)(v17 + 1);
        v12[(unsigned int)(v18 + 1) + 24] = ((v19 & 0xFu) < 0xA ? 48 : 55) + (v19 & 0xF);
        v12[(unsigned int)(v18 + 2) + 24] = 45;
      }
      while ( (unsigned int)v17 < v14 );
      v16 = 3 * v17;
      v15 = 3 * v17 - 1;
    }
    else
    {
      v15 = 0;
      v16 = 1;
    }
    v12[v15 + 24] = 0;
    v20 = v8 - v16;
    pcchRemaining = v20;
    v21 = *(_QWORD *)(a1 + 32);
    ppszDestEnd[0] = &v12[v16 + 24];
    v22 = *(_WORD *)(v21 + 92);
    pszFormat = L"IPv4";
    if ( v22 != 2 )
      pszFormat = L"IPv6";
    RtlStringCchPrintfExW(&v12[v16 + 24], v20, ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    ++ppszDestEnd[0];
    --pcchRemaining;
    RtlStringCchPrintfExW(ppszDestEnd[0], pcchRemaining, ppszDestEnd, &pcchRemaining, 0x800u, L"0x%08lx", a3);
    v24 = ppszDestEnd[0] + 1;
    v25 = pcchRemaining - 1;
    ++ppszDestEnd[0];
    --pcchRemaining;
    if ( a2 == -2147479358 )
    {
      v26 = 99999;
      if ( a4 >= 0x1869F )
        a4 = 99999;
      LODWORD(v27) = a4;
      RtlStringCchPrintfExW(v24, v25, ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v27);
      v24 = ppszDestEnd[0] + 1;
      v25 = pcchRemaining - 1;
      if ( *(_DWORD *)(a1 + 320) < 0x1869Fu )
        v26 = *(_DWORD *)(a1 + 320);
      LODWORD(v27) = v26;
    }
    else
    {
      if ( a2 != -2147479356 )
      {
        if ( a2 == -1073737530 )
        {
          LODWORD(v27) = a4;
          RtlStringCchPrintfExW(v24, v25, ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v27);
        }
        goto LABEL_30;
      }
      if ( a4 >= 0x1869F )
        a4 = 99999;
      LODWORD(v27) = a4;
    }
    RtlStringCchPrintfExW(v24, v25, ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v27);
LABEL_30:
    IoWriteErrorLogEntry(v12);
  }
}
