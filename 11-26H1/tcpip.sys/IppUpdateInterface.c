/*
 * XREFs of IppUpdateInterface
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     IppUpdateCompartment
 * Callees:
 *     _guard_dispatch_icall
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppInvalidateDestinationCache
 *     IppNotifyInterfaceChange
 *     IppRandomizeIdentifier
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppResetNeighborsAtDpc
 *     IppStartForwarding
 *     IppStopForwarding
 *     IppTimerUpdateNextExpirationTick
 *     IppUpdateInterfaceConfigurationFlags
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer
 */

void __fastcall IppUpdateInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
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
  void (*v18)(void); // rax
  __int64 v19; // rdx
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
  __int64 v30; // rax

  v14 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (_DWORD)a2 != -1 && *(_DWORD *)(a1 + 320) != (_DWORD)a2 )
  {
    *(_DWORD *)(a1 + 320) = a2;
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 && (_BYTE)a3 != 0xFF )
  {
    if ( (_BYTE)a3 )
    {
      v18 = *(void (**)(void))(v17 + 152);
    }
    else
    {
      v18 = *(void (**)(void))(v17 + 160);
    }
    v18();
  }
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 392);
    if ( ((*(unsigned __int8 *)(a1 + 392) >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 392) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v26 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = v26 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v26) >> 1);
      v28 = 1;
      v29 = v27 >> 8;
      if ( (_DWORD)v29 != -1 )
      {
        v28 = v29 + 1;
      }
      IppTimerUpdateNextExpirationTick(v29, v28);
    }
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) == 0 || (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    IppUpdateInterfaceConfigurationFlags((int *)a1, a5, a6, 0, 1);
  }
  LOBYTE(a2) = a7;
  if ( a7 != -1 && ((*(unsigned __int8 *)(a1 + 392) >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
    {
      IppStartForwarding(a1, a2, a3);
    }
    else
    {
      IppStopForwarding(a1, a2, a3);
    }
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 5 - ((*(_BYTE *)(a1 + 392) & 0x10) != 0));
  }
  if ( a8 != -1 )
  {
    v19 = *(unsigned __int8 *)(a1 + 392);
    if ( ((*(unsigned __int8 *)(a1 + 392) >> 5) & 1) != (a8 != 0) )
    {
      v20 = *(_QWORD *)a1;
      LOBYTE(a3) = -a8;
      LOBYTE(v19) = (a8 != 0 ? 0x20 : 0) | v19 & 0xDF;
      *(_BYTE *)(a1 + 392) = v19;
      IppInvalidateDestinationCache(v20, v19, a3);
    }
  }
  if ( a9 != -1 && ((*(unsigned __int8 *)(a1 + 392) >> 6) & 1) != (a9 != 0) )
  {
    *(_BYTE *)(a1 + 392) = (a9 != 0 ? 0x40 : 0) | *(_BYTE *)(a1 + 392) & 0xBF;
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 7 - (a9 != 0));
  }
  if ( a10 != -1 )
  {
    *(_BYTE *)(a1 + 397) = (a10 != 0 ? 0x10 : 0) | *(_BYTE *)(a1 + 397) & 0xEF;
  }
  if ( a11 != -1 )
  {
    v21 = *(_BYTE *)(a1 + 394);
    v22 = v21 & 8;
    if ( a11 )
    {
      if ( !v22 )
      {
        *(_BYTE *)(a1 + 394) = v21 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v22 )
    {
      *(_BYTE *)(a1 + 394) = v21 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  if ( a12 != -1 )
  {
    v23 = *(_BYTE *)(a1 + 392);
    if ( a12 )
    {
      if ( v23 < 0 )
      {
        goto LABEL_13;
      }
      v24 = v23 | 0x80;
    }
    else
    {
      if ( v23 >= 0 )
      {
        goto LABEL_13;
      }
      v24 = v23 & 0x7F;
    }
    *(_BYTE *)(a1 + 392) = v24;
    IppResetNeighborsAtDpc((__int64 *)a1);
  }
LABEL_13:
  if ( a13 != -1 )
  {
    v25 = *(_QWORD *)(a1 + 48);
    if ( a13 )
    {
      if ( *(_QWORD *)(a1 + 520) == *(_QWORD *)(v25 + 64) )
      {
        IppRandomizeIdentifier(a1);
      }
    }
    else
    {
      v30 = *(_QWORD *)(v25 + 64);
      if ( *(_QWORD *)(a1 + 520) != v30 )
      {
        *(_QWORD *)(a1 + 520) = v30;
      }
    }
    v14 = 1;
  }
  if ( a14 != -1 || v14 )
  {
    IppRegenerateLinkLayerSuffixAddresses(a1);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_140236825 & 2) != 0 )
  {
    McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_PROPERY_CHANGE_V2,
      (*(unsigned __int8 *)(a1 + 394) >> 3) & 1,
      *(_DWORD *)(a1 + 8),
      (*(_BYTE *)(a1 + 392) & 2) != 0,
      (*(_BYTE *)(a1 + 392) & 8) != 0,
      (*(_BYTE *)(a1 + 392) & 0x10) != 0,
      (*(_BYTE *)(a1 + 394) & 8) != 0,
      *(_BYTE *)(a1 + 392) >> 7,
      (*(_BYTE *)(a1 + 392) & 4) != 0,
      (*(_BYTE *)(a1 + 392) & 0x20) != 0,
      (*(_BYTE *)(a1 + 392) & 0x40) != 0,
      **(_DWORD **)a1,
      *(_WORD *)(v17 + 28),
      (*(_BYTE *)(a1 + 397) & 0x10) != 0);
  }
}
