/*
 * XREFs of PciRpRcecInitAerAndWheaSupport
 * Callers:
 *     ExpressProcessNewRootPortBridge
 *     PciRcecInitErrorReporting
 * Callees:
 *     __security_check_cookie
 *     PciClearAerRootErrorStatus
 *     PciReadSlotConfig
 */

void __fastcall PciRpRcecInitAerAndWheaSupport(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int64 a4,
        PVOID Context,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        char *a8,
        char *a9)
{
  int v12; // ebp
  char v13; // dl
  char v14; // al
  char v15; // al
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-68h] BYREF

  v12 = a3;
  if ( a3 )
  {
    v13 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (v14 = 0, (TestOscOverride[0] & 8) != 0) )
    {
      v14 = 1;
    }
    if ( a8 )
    {
      *a8 = v14;
    }
    if ( v14 )
    {
      if ( (*(_BYTE *)(a4 + 36) & 1) != 0
        && (PciSystemWideHackFlags & 0x80u) == 0LL
        && PciAcpiMajorVersion == 6
        && PciAcpiMinorVersion < 3u )
      {
        v15 = 1;
      }
      else
      {
        v13 = 0;
        v15 = 0;
      }
      if ( a9 )
      {
        *a9 = v13;
        v15 = v13;
      }
      if ( !v15 )
      {
        PciClearAerRootErrorStatus(a1, a2, a3, a6);
        PciReadSlotConfig(a1, a2, a7, v12 + 44, 4u);
      }
      WheaAddErrorSource((PWHEA_ERROR_SOURCE_DESCRIPTOR)a4, Context);
    }
    else
    {
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 32LL;
      Entry.Header.Id = WheaEventLogEntryIdAerNotGrantedToOs;
      Entry.Header.OwnerTag = 541672272;
      *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
      WheaLogInternalEvent(&Entry);
    }
  }
}
