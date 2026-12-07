/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_Dd
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 *v6; // rax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 v8; // rbx
  int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // ebp
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-58h]
  _LOCK_STATE_EX v17; // [rsp+80h] [rbp+8h] BYREF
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
    WfpReportSysErrorAsNtStatus((__int64)v7, "IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v17);
    return;
  }
  v10 = 0LL;
  if ( *(_BYTE *)(a2 + 1) >= 2u )
  {
    v10 = a2 + 112;
    if ( RtlCompareMemory((const void *)(a2 + 112), v6 + 11, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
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
    v14 = *(_BYTE *)(a2 + 108) & 4;
    LOBYTE(v11) = *(_BYTE *)(a2 + 108) & 2;
  }
  IPSecSetOffloadInterfaceParams(
    v11,
    *(_DWORD *)(v8 + 128),
    (_OWORD *)(a2 + 52),
    v10,
    v14,
    v11,
    1,
    v12,
    *(_WORD *)(v2 + 40),
    v8);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v16) = dword_140232924;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v13, v16);
  }
  IPSecTraceCapabilitiesV1((unsigned int *)v8);
  IPSecTraceCapabilitiesV2(v8);
  IPSecDeRefItomIf(v15, (PVOID *)&v18);
}
