/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x140118B40 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140118E2C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1401477DC (IPSecTraceCapabilitiesV1.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1401A14D8 (IPSecTraceCapabilitiesV2.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 *a1, _BYTE *a2)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 *v6; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rbx
  int v9; // r8d
  int v10; // esi
  int v11; // ecx
  __int64 v12; // r9
  int v13; // ebp
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-58h]
  struct _LOCK_STATE_EX v17; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+90h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = a1[1];
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  WfpAcquireFastReadLock(&gItomIfdbLock, &v17);
  v6 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(v3 + 16));
  v18 = v6;
  v8 = (__int64)v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_10:
    WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v17);
    return;
  }
  v10 = 0;
  if ( a2[1] >= 2u )
  {
    v10 = (_DWORD)a2 + 112;
    if ( RtlCompareMemory(a2 + 112, v6 + 11, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_10;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v17);
  v12 = a1[1];
  v13 = *(_DWORD *)(v12 + 8);
  if ( byte_140232C27 )
  {
    v14 = 1;
    LOBYTE(v11) = 1;
  }
  else
  {
    v14 = a2[108] & 4;
    LOBYTE(v11) = a2[108] & 2;
  }
  IPSecSetOffloadInterfaceParams(
    v11,
    *(_DWORD *)(v8 + 128),
    (_DWORD)a2 + 52,
    v10,
    v14,
    v11,
    1,
    v12,
    *(_WORD *)(v2 + 40),
    v8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v16) = dword_140232924;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
      v13,
      v16);
  }
  IPSecTraceCapabilitiesV1(v8);
  IPSecTraceCapabilitiesV2(v8);
  IPSecDeRefItomIf(v15, &v18);
}
