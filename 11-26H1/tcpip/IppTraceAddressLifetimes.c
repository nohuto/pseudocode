/*
 * XREFs of IppTraceAddressLifetimes @ 0x14018ED18
 * Callers:
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer @ 0x14018F1C4 (McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer.c)
 */

int *__fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5, char a6)
{
  __int64 v8; // r9
  __int64 v9; // r11
  int *v10; // r10
  int *result; // rax
  int v12; // edi
  int v13; // ebx
  int v14; // r8d

  if ( (byte_140236824 & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
    v10 = **(int ***)(a2 + 16);
    result = &Ipv4Global;
    if ( (int *)v9 == &Ipv4Global )
    {
      v12 = *v10;
      v13 = 0;
      v10 = 0LL;
      v14 = 4;
    }
    else
    {
      v13 = 16;
      LOBYTE(v12) = 0;
      v14 = 6;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v8 + 396) & 2) != 0) )
      return (int *)McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      a2,
                      v14,
                      *(_DWORD *)(v8 + 8),
                      *(_QWORD *)(v9 + 8),
                      v13,
                      v12,
                      (__int64)v10,
                      v14,
                      a1,
                      a3,
                      a4,
                      a5,
                      *(_DWORD *)(a2 + 180),
                      *(_DWORD *)(a2 + 172),
                      *(_DWORD *)(a2 + 176),
                      v8 + 60,
                      a6);
  }
  return result;
}
