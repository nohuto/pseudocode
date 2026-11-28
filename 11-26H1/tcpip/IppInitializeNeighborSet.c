/*
 * XREFs of IppInitializeNeighborSet @ 0x1400CE068
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, int a3, int a4, __int16 a5)
{
  __int64 Table; // rax
  __int64 v9; // r8
  __int64 result; // rax

  Table = TtCreateTable(a4, a5, 0);
  *(_QWORD *)(a1 + 24) = Table;
  if ( Table )
  {
    *(_DWORD *)(a1 + 4) = 0;
    result = 0LL;
    *(_DWORD *)(a1 + 8) = a3;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = a2;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"neighbor event table (IPNG)");
    return 3221225626LL;
  }
  return result;
}
