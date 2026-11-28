/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140279860
 * Callers:
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x14019B610 (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterV4 @ 0x140277D58 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1402792F0 (IPSecTraceFilterV6.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // edx
  unsigned int v4; // r8d
  __int16 v5; // r9
  __int16 v6; // r10
  __int64 v7; // r11
  unsigned int v8; // edi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  __int128 v12; // xmm0
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+84h] [rbp-7Ch]
  _OWORD v24[21]; // [rsp+90h] [rbp-70h] BYREF

  memset(v24, 0, 0x148uLL);
  v2 = *(_DWORD *)(a1 + 1064);
  v3 = *(_DWORD *)(a1 + 1068);
  v4 = *(_DWORD *)(a1 + 1072);
  v5 = *(_WORD *)(a1 + 1076);
  v6 = *(_WORD *)(a1 + 1078);
  v7 = *(_QWORD *)(a1 + 1104);
  v8 = *(_DWORD *)(a1 + 1112);
  v22 = *(_QWORD *)(a1 + 1096);
  LODWORD(v24[0]) = v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v23 = *(_QWORD *)(a1 + 1116);
  if ( v2 == 4 )
  {
    *(_QWORD *)((char *)v24 + 4) = __PAIR64__(v3, v4);
    WORD6(v24[0]) = v6;
    HIWORD(v24[0]) = v5;
  }
  else
  {
    *(_QWORD *)((char *)v24 + 4) = *(_QWORD *)(a1 + 1084);
    HIDWORD(v24[0]) = *(_DWORD *)(a1 + 1092);
    *(_QWORD *)&v24[1] = __PAIR64__(v3, v22);
    LODWORD(v24[2]) = *(_DWORD *)(a1 + 1080);
    DWORD2(v24[1]) = v4;
    WORD6(v24[1]) = v5;
    HIWORD(v24[1]) = v6;
  }
  v9 = *(_OWORD *)(a1 + 224);
  v10 = *(_OWORD *)(a1 + 240);
  WORD4(v24[3]) = WORD2(v23);
  *(_QWORD *)&v24[4] = *(_QWORD *)(a1 + 296);
  v11 = *(_DWORD *)(a1 + 504);
  *(_OWORD *)((char *)&v24[5] + 8) = v9;
  *((_QWORD *)&v24[2] + 1) = v7;
  v12 = *(_OWORD *)(a1 + 256);
  HIDWORD(v24[4]) = v11 | 0x100000;
  v13 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v24[6] + 8) = v10;
  LODWORD(v24[16]) = v13;
  *(_QWORD *)&v10 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v24[7] + 8) = v12;
  *(_QWORD *)&v24[3] = __PAIR64__(v23, v8);
  v14 = *(_OWORD *)(a1 + 336);
  DWORD2(v24[11]) = 1;
  *((_QWORD *)&v24[8] + 1) = v10;
  v15 = *(_OWORD *)(a1 + 352);
  v24[10] = v14;
  v24[15] = v15;
  WfpTraceEnterFunction((__int64)"IPSecLookupSaByIPAddresesAndFilter");
  if ( LODWORD(v24[0]) == 4 )
    IPSecTraceFilterV4((__int64)v24 + 4, 4u);
  else
    IPSecTraceFilterV6((__int64)v24 + 4, 4u);
  v17 = IPSecLookupInHashTable((__int64)v24, (int *)qword_140230B18);
  if ( v17 )
  {
    v18 = (__int64)v17 + (-(__int64)((BYTE12(v24[11]) & 4) != 0) & 0xFFFFFFFFFFFFFFE8uLL) - 16;
  }
  else
  {
    v18 = 0LL;
    if ( WfpReportSysErrorAsNtStatus(v16, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198) )
      return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 496), &LockHandle);
  v19 = *(_DWORD *)(v18 + 504);
  if ( (v19 & 0x8000000) != 0 )
  {
    *(_DWORD *)(v18 + 504) = v19 | 0x10;
    IPSecClearSaAcquireNLBOnConnectionFailure(v18);
  }
  *(_DWORD *)(v18 + 504) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v20 = *(_QWORD *)(v18 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v20 + 496), &LockHandle);
  *(_DWORD *)(v20 + 504) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
