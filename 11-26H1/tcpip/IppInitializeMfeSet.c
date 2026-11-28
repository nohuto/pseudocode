/*
 * XREFs of IppInitializeMfeSet @ 0x140195FE4
 * Callers:
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x1401907A0 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppInitializeMfeSet(__int64 *a1)
{
  unsigned __int64 v2; // rdi
  __int64 Pool2; // rbx
  __int64 v4; // r8
  __int64 result; // rax
  __int64 Table; // rax
  __int64 v7; // r8
  int locked; // edi
  __int64 v9; // r8

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 48LL, 1718440009LL);
  if ( Pool2 )
  {
    Table = TtCreateTable(v2 / 0x2710 / 0x1F4, 128, 0);
    *(_QWORD *)(Pool2 + 32) = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable(Pool2);
      if ( locked >= 0 )
      {
        *(_DWORD *)(Pool2 + 40) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *(_DWORD *)(Pool2 + 44) = 0;
        *a1 = Pool2;
        return result;
      }
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"Mfe hash set (IPNG)");
    }
    else
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"Mfe set timer table (IPNG)");
      locked = -1073741670;
    }
    ExFreePoolWithTag((PVOID)Pool2, 0x666D5049u);
    return (unsigned int)locked;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"Mfe set (IPNG)");
  return 3221225626LL;
}
