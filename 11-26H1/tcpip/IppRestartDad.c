/*
 * XREFs of IppRestartDad @ 0x1400981C4
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14002169C (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     IppTraceDadStateChangeEvent @ 0x14010D220 (IppTraceDadStateChangeEvent.c)
 *     IppProcessDadCompletion @ 0x14011E0D4 (IppProcessDadCompletion.c)
 *     IppStartUnicastAddressTimer @ 0x14011E114 (IppStartUnicastAddressTimer.c)
 *     IppInterfaceDadEnabled @ 0x14012936C (IppInterfaceDadEnabled.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 *v8; // rdx
  __int64 *v9; // rdx
  unsigned int v10; // esi
  __int64 result; // rax
  bool v12; // zf
  __int64 v13; // r9
  __int64 v14; // [rsp+28h] [rbp-80h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_140236824 & 0x20) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_DAD_STARTED_V1,
          MEMORY[0xFFFFF78000000008],
          *(_DWORD *)(v2 + 8),
          *(const char **)(v6 + 8),
          v14,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          **(_DWORD **)v2);
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_DAD_STARTED_V1,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        *(_DWORD *)(v2 + 8),
        *(const char **)(v6 + 8),
        v14,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  v8 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v8 != v8 )
    TtStopTimer(*(_QWORD *)(v2 + 696), v8);
  v9 = (__int64 *)(a1 + 144);
  if ( (__int64 *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 704), v9);
  v10 = 1;
  if ( (*(_BYTE *)(v2 + 392) & 1) != 0 )
  {
    v13 = 6LL;
    goto LABEL_16;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 19828) )
  {
    v13 = 7LL;
LABEL_16:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v7, v5, v13);
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0, 12, 1);
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 484) + 1;
    v12 = *(_DWORD *)(a1 + 104) == 2;
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19725LL) != 0) + 1;
    if ( v12 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL, 1LL);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 && *(_DWORD *)(v2 + 488) >= 0xAu )
      v10 = 120;
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v7, v10);
  }
  return result;
}
