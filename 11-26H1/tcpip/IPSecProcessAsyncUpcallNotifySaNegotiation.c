/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x140155C24 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x140155C78 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x14026841C (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecGetSaNegotiationFlags @ 0x14026A554 (IPSecGetSaNegotiationFlags.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 *v2; // r15
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  _OWORD *v5; // rdi
  int SaNegotiationFlags; // eax
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v15; // [rsp+78h] [rbp-88h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h]
  _OWORD v17[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v18[10]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v20; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v21[96]; // [rsp+160h] [rbp+60h] BYREF

  memset(v18, 0, sizeof(v18));
  v14 = 0LL;
  LOWORD(v12) = 0;
  BYTE2(v12) = 0;
  HIDWORD(v12) = 0;
  v20 = 0LL;
  v2 = 0LL;
  memset(v17, 0, sizeof(v17));
  memset(Buf1, 0, sizeof(Buf1));
  v3 = *a1;
  v13 = (volatile signed __int32 *)v3;
  v15 = a1;
  v18[0] = *(_QWORD *)(v3 + 296);
  LODWORD(v18[1]) = *(_DWORD *)(v3 + 120);
  if ( *(_DWORD *)(v3 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v3, (__int64)v18);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v3, (__int64)v18);
  v4 = v13;
  HIDWORD(v16) = 0;
  *(_QWORD *)&v16 = *((_QWORD *)v13 + 38);
  DWORD2(v16) = *((_DWORD *)v13 + 54);
  v20 = v16;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v13 + 28, (__int64)v21, (__int64)v17, (_DWORD *)&v12 + 1);
  v5 = v17;
  if ( !HIDWORD(v12) )
    v5 = 0LL;
  if ( memcmp(Buf1, a1 + 2, 0x40uLL) )
    v2 = a1 + 2;
  SaNegotiationFlags = IPSecGetSaNegotiationFlags((__int64)v4);
  v9 = IPsecDriverInitiateAcquire(
         engineHandle,
         v18,
         v2,
         *((unsigned int *)v4 + 54),
         *((_DWORD *)a1 + 2),
         v5,
         &v20,
         SaNegotiationFlags,
         v8,
         v7,
         *((_DWORD *)v4 + 92),
         &v14,
         v12);
  if ( v9 )
  {
    if ( WfpReportSysErrorAsNtStatus(v10, (int)"IPsecDriverInitiateAcquire", v9) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v12);
      IPSecDeleteInboundSa((__int64 *)&v13);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v12);
    }
  }
  else
  {
    *((_QWORD *)v13 + 36) = v14;
  }
  IPSecDeRefSa(5LL, &v13);
  WfpFreeToNPagedLookAsideList(&stru_140230D00, (PVOID *)&v15);
  return IPSecDerefOutstandingUpcall();
}
