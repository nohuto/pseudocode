/*
 * XREFs of IppTraceAddressLifetimes
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateLocalAddress
 *     IppRefreshAddressLifetimes
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer
 */

int __fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5, char a6)
{
  __int64 v8; // r9
  __int64 v9; // r11
  int *v10; // r10
  int *v11; // rax
  int v12; // edi
  int v13; // ebx
  __int64 v14; // r8

  if ( (unk_140236824 & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
    v10 = **(int ***)(a2 + 16);
    v11 = &Ipv4Global;
    if ( (int *)v9 == &Ipv4Global )
    {
      v12 = *v10;
      v13 = 0;
      v10 = 0LL;
      v14 = 4LL;
    }
    else
    {
      v13 = 16;
      LOBYTE(v12) = 0;
      v14 = 6LL;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v8 + 396) & 2) != 0) )
    {
      LODWORD(v11) = McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       a2,
                       v14,
                       *(_DWORD *)(v8 + 8),
                       *(const char **)(v9 + 8),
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
  }
  return (int)v11;
}
