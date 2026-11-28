/*
 * XREFs of USBPORT_UsbFdoUserIoctl @ 0x180041174
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x180008AC4 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_UserGetRootHubName @ 0x1800085DC (USBPORT_UserGetRootHubName.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x180025368 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserClearRootPortFeature @ 0x18003BE18 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x18003C35C (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_CheckLength @ 0x18004072C (USBPORT_CheckLength.c)
 *     USBPORT_GetRootPortStatus @ 0x1800409C8 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180041624 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1800417D0 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserGetControllerKey @ 0x1800418A8 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetDriverVersion @ 0x1800419CC (USBPORT_UserGetDriverVersion.c)
 *     USBPORT_UserPassThru @ 0x180041A68 (USBPORT_UserPassThru.c)
 *     USBPORT_UserPowerInformation @ 0x180041B64 (USBPORT_UserPowerInformation.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x180042074 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_UsbFdoUserIoctl(__int64 a1, __int64 a2, unsigned int *a3)
{
  int *v3; // r15
  __int64 v5; // rdi
  _QWORD *v7; // r12
  unsigned int v8; // ebp
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int *v11; // r13
  __int64 Pool2; // rax
  unsigned __int16 *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  signed __int32 v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // edi
  __int64 v21; // rax
  unsigned int v22; // ecx
  __int64 v23; // rcx
  signed __int32 v24; // eax
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rdx
  unsigned int v41; // eax
  char v43; // [rsp+60h] [rbp+8h]
  unsigned int Size; // [rsp+68h] [rbp+10h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(_DWORD *)(v5 + 16);
  v9 = *(unsigned int *)(v5 + 8);
  v10 = v8;
  v11 = *(unsigned int **)(a2 + 24);
  if ( v8 <= (unsigned int)v9 )
    v10 = *(_DWORD *)(v5 + 8);
  Size = v10;
  if ( v10 )
  {
    Pool2 = ExAllocatePool2(64LL, v10, 1885500277LL);
    v13 = 0LL;
    v14 = v8;
    if ( Pool2 )
      v13 = (unsigned __int16 *)Pool2;
    if ( v13 )
    {
      v43 = 1;
      memmove(v13, v11, v8);
      goto LABEL_10;
    }
  }
  else
  {
    v14 = *(unsigned int *)(v5 + 16);
  }
  v43 = 0;
  v13 = (unsigned __int16 *)v11;
LABEL_10:
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v17 = *(_DWORD *)(v15 + 32);
    v18 = *(_QWORD *)(v15 + 40);
    v19 = 32LL * ((v16 - 1) & v17);
    *(_DWORD *)(v19 + v18) = 1129269621;
    *(_QWORD *)(v19 + v18 + 8) = v11;
    *(_QWORD *)(v19 + v18 + 16) = v14;
    *(_QWORD *)(v19 + v18 + 24) = v9;
  }
  if ( v8 != (_DWORD)v9 )
  {
    v20 = -1073741811;
    goto LABEL_73;
  }
  if ( v8 < 0x10 )
  {
    v20 = -1073741789;
    goto LABEL_73;
  }
  v20 = 0;
  *((_DWORD *)v13 + 1) = 0;
  *((_DWORD *)v13 + 3) = 16;
  *a3 = 16;
  if ( *((_DWORD *)v13 + 2) != v8 )
  {
    *((_DWORD *)v13 + 1) = 4;
    goto LABEL_73;
  }
  v21 = USBPORT_RefRootHubPdo(a1, 2u);
  v22 = *(_DWORD *)v13;
  v7 = (_QWORD *)v21;
  if ( *(_DWORD *)v13 != 2 && (v22 == 6 || v22 <= 3 || v22 >= 9) && (v3[333] & 2) != 0 )
  {
    *((_DWORD *)v13 + 1) = 3;
    v20 = -1073741823;
    goto LABEL_73;
  }
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 24), 0xFFFFFFFF);
    v25 = *(_DWORD *)(v23 + 32);
    v26 = *(_QWORD *)(v23 + 40);
    v27 = 32LL * ((v24 - 1) & v25);
    *(_DWORD *)(v27 + v26) = 1382183797;
    *(_QWORD *)(v27 + v26 + 8) = *(unsigned int *)v13;
    *(_QWORD *)(v27 + v26 + 16) = v13;
    *(_QWORD *)(v27 + v26 + 24) = 0LL;
  }
  v28 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 > 8u )
  {
    v35 = v28 - 10;
    if ( !v35 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRefreshHctRegKeys(a1, v40, v13, v13 + 8);
      goto LABEL_70;
    }
    v36 = v35 - 268435447;
    if ( !v36 )
    {
      if ( USBPORT_CheckLength(v13, 32) )
        USBPORT_UserSendOnePacket(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v37 = v36 - 0x10000000;
    if ( !v37 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRawResetPort(a1, v7, v13, v13 + 8);
      goto LABEL_70;
    }
    v38 = v37 - 4;
    if ( !v38 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserSetRootPortFeature(a1, (__int64)v13, v13 + 8);
      goto LABEL_70;
    }
    v39 = v38 - 1;
    if ( !v39 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserClearRootPortFeature(a1, (__int64)v13, v13 + 8);
      goto LABEL_70;
    }
    if ( v39 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_GetRootPortStatus(a1, (__int64)v13, v13 + 8);
      goto LABEL_70;
    }
  }
  else
  {
    if ( v28 == 8 )
    {
      if ( USBPORT_CheckLength(v13, 16) )
        USBPORT_UserGetDriverVersion(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserGetControllerInfo_0(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetControllerKey(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserPassThru(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      if ( USBPORT_CheckLength(v13, 34) )
        USBPORT_UserPowerInformation(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      if ( USBPORT_CheckLength(v13, 44) )
        USBPORT_UserGetBandwidthInformation(a1, (__int64)v13, (__int64)(v13 + 8));
      goto LABEL_70;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      if ( USBPORT_CheckLength(v13, 56) )
        USBPORT_UserGetBusStatistics0(a1, v13, v13 + 8);
      goto LABEL_70;
    }
    if ( v34 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetRootHubName(a1, v13, (_DWORD *)v13 + 4);
      goto LABEL_70;
    }
  }
  *((_DWORD *)v13 + 1) = 2;
LABEL_70:
  v41 = *((_DWORD *)v13 + 2);
  if ( v41 > *((_DWORD *)v13 + 3) )
    v41 = *((_DWORD *)v13 + 3);
  *a3 = v41;
LABEL_73:
  if ( v43 )
  {
    memmove(v11, v13, Size);
    ExFreePoolWithTag(v13, 0x70627375u);
  }
  if ( v7 )
    USBPORT_DerefRootHubPdo(a1, v7, 2);
  return v20;
}
