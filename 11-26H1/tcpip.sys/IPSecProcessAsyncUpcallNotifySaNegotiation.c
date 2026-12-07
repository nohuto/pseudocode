/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecCopyIPsecIdInternalToPublic
 *     IPSecDeleteInboundSa
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6
 *     IPSecGetSaNegotiationFlags
 *     memcmp
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpFreeToNPagedLookAsideList
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  _OWORD *v5; // rdi
  int SaNegotiationFlags; // eax
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // edx
  __int64 v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _LOCK_STATE_EX v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 *v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v19; // [rsp+78h] [rbp-88h] BYREF
  __int128 v20; // [rsp+80h] [rbp-80h]
  _OWORD v21[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v22[10]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v24; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v25[96]; // [rsp+160h] [rbp+60h] BYREF

  memset(v22, 0, sizeof(v22));
  v18 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  v16 = 0;
  v24 = 0LL;
  v2 = 0LL;
  memset(v21, 0, sizeof(v21));
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v17 = (volatile signed __int32 *)v3;
  v19 = a1;
  v22[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v22[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v22);
  }
  else
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v22);
  }
  v4 = v17;
  HIDWORD(v20) = 0;
  *(_QWORD *)&v20 = *((_QWORD *)v17 + 38);
  DWORD2(v20) = *((_DWORD *)v17 + 54);
  v24 = v20;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v17 + 28, (__int64)v25, (__int64)v21, &v16);
  v5 = v21;
  if ( !v16 )
  {
    v5 = 0LL;
  }
  if ( memcmp(Buf1, a1 + 2, 0x40uLL) )
  {
    v2 = (__int64)(a1 + 2);
  }
  SaNegotiationFlags = IPSecGetSaNegotiationFlags((__int64)v4);
  LODWORD(v14) = *((_DWORD *)v4 + 92);
  LODWORD(v13) = SaNegotiationFlags;
  LODWORD(v12) = *((_DWORD *)a1 + 2);
  v9 = IPsecDriverInitiateAcquire(
         (__int64)engineHandle,
         (__int64)v22,
         v2,
         *((unsigned int *)v4 + 54),
         v12,
         (__int64)v5,
         (__int64)&v24,
         v13,
         v8,
         v7,
         v14,
         (__int64)&v18);
  if ( v9 )
  {
    if ( WfpReportSysErrorAsNtStatus(v10, "IPsecDriverInitiateAcquire", v9) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v15);
      IPSecDeleteInboundSa((__int64 *)&v17, v11);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
    }
  }
  else
  {
    *((_QWORD *)v17 + 36) = v18;
  }
  IPSecDeRefSa(5LL, &v17);
  WfpFreeToNPagedLookAsideList(&stru_140230D00, (PVOID *)&v19);
  IPSecDerefOutstandingUpcall();
}
