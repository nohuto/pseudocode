/*
 * XREFs of PciQueryInstanceID @ 0x1C0038620
 * Callers:
 *     PciDevice_QueryId @ 0x1C0038720 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0006680 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryInstanceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  _DWORD *v3; // rax
  wchar_t *v4; // r10
  size_t v6; // rdx
  int v8; // ebx
  __int64 v9; // rsi
  NTSTATUS result; // eax
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  size_t pcbRemaining; // [rsp+60h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD **)(a1 + 136);
  v4 = a2;
  ppszDestEnd = a2;
  v6 = (unsigned int)*a3;
  pcbRemaining = v6;
  v8 = v6;
  if ( v3 && *(_QWORD *)(a1 + 152) )
  {
    if ( *v3 == 5 )
    {
      result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"U");
      if ( result < 0 )
        goto LABEL_8;
      v4 = ppszDestEnd;
      v6 = pcbRemaining;
    }
    result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%016llX", *(_QWORD *)(a1 + 152));
    if ( result >= 0 )
    {
      LODWORD(v14) = (unsigned __int8)((8 * *(_BYTE *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7);
      result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v14);
      if ( result >= 0 )
      {
LABEL_4:
        *a3 = v8 - pcbRemaining + 2;
        return 0;
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 80);
    v12 = (unsigned __int8)((8 * *(_BYTE *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7);
    for ( result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v12);
          result >= 0;
          result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v13) )
    {
      v11 = *(_QWORD *)(v9 + 96);
      if ( !v11 )
        goto LABEL_4;
      v9 = *(_QWORD *)(v9 + 56);
      LODWORD(v13) = (unsigned __int8)((8 * *(_BYTE *)(v11 + 8)) | (*(_DWORD *)(v11 + 8) >> 5) & 7);
    }
  }
LABEL_8:
  *a3 = 0;
  return result;
}
