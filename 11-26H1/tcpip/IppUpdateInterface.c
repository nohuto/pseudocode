/*
 * XREFs of IppUpdateInterface @ 0x140021E00
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1401346C4 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140022238 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppRandomizeIdentifier @ 0x14012946C (IppRandomizeIdentifier.c)
 *     IppStartForwarding @ 0x14013643C (IppStartForwarding.c)
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer @ 0x140150068 (McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x140188F84 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140189E98 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppStopForwarding @ 0x14018A300 (IppStopForwarding.c)
 *     IppResetNeighborsAtDpc @ 0x14018AE10 (IppResetNeighborsAtDpc.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IppUpdateInterface(
        __int64 *a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        int a14)
{
  char v14; // di
  __int64 v17; // r15
  __int64 v18; // rax
  void (*v19)(void); // rax
  __int64 v20; // rcx
  char v21; // al
  char v22; // cl
  char v23; // al
  char v24; // al
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned __int64 v29; // rcx

  v14 = 0;
  v17 = *(_QWORD *)(*a1 + 40);
  if ( a2 != -1 && *((_DWORD *)a1 + 80) != a2 )
    *((_DWORD *)a1 + 80) = a2;
  if ( (*((_BYTE *)a1 + 393) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v19 = *(void (**)(void))(v17 + 152);
    else
      v19 = *(void (**)(void))(v17 + 160);
    v19();
  }
  if ( a4 != -1 )
  {
    a2 = *((unsigned __int8 *)a1 + 392);
    if ( ((a2 >> 3) & 1) != (a4 != 0) )
    {
      *((_BYTE *)a1 + 392) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*a1 + 140) = 1;
      v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1);
      v28 = 1;
      v29 = v27 >> 8;
      if ( (_DWORD)v29 != -1 )
        v28 = v29 + 1;
      IppTimerUpdateNextExpirationTick(v29, v28);
    }
  }
  if ( (*((_BYTE *)a1 + 393) & 8) == 0 || (a1[49] & 2) != 0 )
  {
    LOBYTE(a2) = a5;
    IppUpdateInterfaceConfigurationFlags((_DWORD)a1, a2, a6, 0, 1);
  }
  if ( a7 != -1 && ((*((unsigned __int8 *)a1 + 392) >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange((_DWORD)a1, 0, 0, 0, 5 - ((a1[49] & 0x10) != 0));
  }
  if ( a8 != -1 && ((*((unsigned __int8 *)a1 + 392) >> 5) & 1) != (a8 != 0) )
  {
    v20 = *a1;
    *((_BYTE *)a1 + 392) = (a8 != 0 ? 0x20 : 0) | a1[49] & 0xDF;
    IppInvalidateDestinationCache(v20);
  }
  if ( a9 != -1 && ((*((unsigned __int8 *)a1 + 392) >> 6) & 1) != (a9 != 0) )
  {
    *((_BYTE *)a1 + 392) = (a9 != 0 ? 0x40 : 0) | a1[49] & 0xBF;
    IppNotifyInterfaceChange((_DWORD)a1, 0, 0, 0, 7 - (a9 != 0));
  }
  if ( a10 != -1 )
    *((_BYTE *)a1 + 397) = (a10 != 0 ? 0x10 : 0) | *((_BYTE *)a1 + 397) & 0xEF;
  if ( a11 != -1 )
  {
    v21 = *((_BYTE *)a1 + 394);
    v22 = v21 & 8;
    if ( a11 )
    {
      if ( !v22 )
      {
        *((_BYTE *)a1 + 394) = v21 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v22 )
    {
      *((_BYTE *)a1 + 394) = v21 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  if ( a12 != -1 )
  {
    v23 = *((_BYTE *)a1 + 392);
    if ( a12 )
    {
      if ( v23 < 0 )
        goto LABEL_13;
      v24 = v23 | 0x80;
    }
    else
    {
      if ( v23 >= 0 )
        goto LABEL_13;
      v24 = v23 & 0x7F;
    }
    *((_BYTE *)a1 + 392) = v24;
    IppResetNeighborsAtDpc(a1);
  }
LABEL_13:
  LOBYTE(v18) = a13;
  if ( a13 != -1 )
  {
    v25 = a1[6];
    if ( a13 )
    {
      if ( a1[65] == *(_QWORD *)(v25 + 64) )
        LOBYTE(v18) = IppRandomizeIdentifier(a1);
    }
    else
    {
      v18 = *(_QWORD *)(v25 + 64);
      if ( a1[65] != v18 )
        a1[65] = v18;
    }
    v14 = 1;
  }
  if ( a14 != -1 || v14 )
    LOBYTE(v18) = IppRegenerateLinkLayerSuffixAddresses(a1);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*((_BYTE *)a1 + 396) & 2) != 0) && (byte_140236825 & 2) != 0 )
    LOBYTE(v18) = McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&IP_INTERFACE_PROPERY_CHANGE_V2,
                    (*((unsigned __int8 *)a1 + 394) >> 3) & 1,
                    *((_DWORD *)a1 + 2),
                    (a1[49] & 2) != 0,
                    (a1[49] & 8) != 0,
                    (a1[49] & 0x10) != 0,
                    (*((_BYTE *)a1 + 394) & 8) != 0,
                    *((_BYTE *)a1 + 392) >> 7,
                    (a1[49] & 4) != 0,
                    (a1[49] & 0x20) != 0,
                    (a1[49] & 0x40) != 0,
                    *(_DWORD *)*a1,
                    *(_WORD *)(v17 + 28),
                    (*((_BYTE *)a1 + 397) & 0x10) != 0);
  return v18;
}
