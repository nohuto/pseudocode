/*
 * XREFs of ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callers:
 *     ndisWnfPdcCallback
 * Callees:
 *     ?ComputeRoundedAverage@@YA_K_K0@Z
 *     ?ndisAoAcWriteRefcountRundown@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 *     ?ndisNicAutoPowerSaverResetTelemetryData@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPublishSleepStudyCustomData@@YAX_KPEBU_GUID@@PEB_W0@Z
 *     ?ndisPublishSleepStudyCustomDataCsSpuriousWakeStats@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@@Z
 *     ?ndisPublishSleepStudyCustomDataCsTraffic@@YAX_KPEBU_GUID@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@2@Z
 *     ?ndisPublishSleepStudyNicAutoPowerSaverStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_KPEBU_GUID@@@Z
 *     ?NdisTraceLoggingCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@_KPEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS@@PEAU_NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX@@PEAU_NDIS_MINIPORT_CS_TRAFFIC_STATS@@5@Z
 *     ?NdisTraceLoggingPowerOnStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWdfCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     __security_check_cookie
 *     McTemplateK0qxxq_EtwWriteTransfer
 *     McTemplateK0ujjpx_EtwWriteTransfer
 *     McTemplateK0ujqzr2jxxx_EtwWriteTransfer
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall ndisCsStateChange(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2)
{
  unsigned __int8 v2; // r13
  unsigned __int64 v3; // r14
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  unsigned int Flags; // eax
  KIRQL v7; // r12
  unsigned __int64 *v8; // rsi
  _DWORD *v9; // rcx
  __int64 v10; // r15
  unsigned __int64 v11; // rax
  int v13; // eax
  __int64 v14; // r9
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int128 v18; // xmm1
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  __int128 v20; // xmm0
  unsigned int v21; // eax
  __int128 v22; // xmm1
  int v23; // eax
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v26; // xmm1
  int v27; // eax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm0
  bool v32; // zf
  GUID v33; // xmm0
  unsigned int i; // esi
  unsigned __int64 v35; // rcx
  wchar_t *v36; // rdx
  int v37; // r9d
  unsigned __int64 v38; // rax
  ULONGLONG v39; // rax
  ULONGLONG v40; // rax
  struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *v41; // [rsp+20h] [rbp-E0h]
  struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *v42; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v43; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v44; // [rsp+64h] [rbp-9Ch]
  unsigned int v45; // [rsp+6Ch] [rbp-94h]
  int v46; // [rsp+70h] [rbp-90h]
  wchar_t *v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  __int128 v49; // [rsp+90h] [rbp-70h]
  __int128 v50; // [rsp+A0h] [rbp-60h]
  __int128 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v52; // [rsp+C0h] [rbp-40h]
  __int128 v53; // [rsp+D0h] [rbp-30h]
  struct _GUID v54; // [rsp+E0h] [rbp-20h] BYREF
  GUID v55; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v56; // [rsp+100h] [rbp+0h] BYREF
  int v57; // [rsp+110h] [rbp+10h]
  __int128 v58; // [rsp+118h] [rbp+18h] BYREF
  __int128 v59; // [rsp+128h] [rbp+28h]
  __int128 v60; // [rsp+138h] [rbp+38h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  int v62; // [rsp+150h] [rbp+50h]

  v2 = ndisConnectedStandby;
  v3 = ndisLastCsScenarioInstanceId;
  AoAc = a1->AoAc;
  *(_QWORD *)v54.Data4 = 0LL;
  v61 = 0LL;
  v62 = 0;
  v57 = 0;
  Flags = a1->Flags;
  v43 = ndisConnectedStandby;
  v45 = 0;
  v44 = 0LL;
  *(_QWORD *)&v54.Data1 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v56 = 0LL;
  if ( (Flags & 0x80u) == 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    ndisAoAcWriteRefcountRundown(a1, AoAc);
    v8 = (unsigned __int64 *)((char *)AoAc + 544);
    if ( v2 )
    {
      ndisTraceNicAutoPowerSaver(a1, 1);
      v9 = (_DWORD *)((char *)AoAc + 468);
      v10 = 17LL;
      do
      {
        *(v8 - 1) = 0LL;
        v11 = 0LL;
        if ( *v9++ > 0 )
        {
          v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        *v8 = v11;
        v8 += 2;
        --v10;
      }
      while ( v10 );
      *((_QWORD *)AoAc + 102) = 0LL;
      *((_DWORD *)AoAc + 202) = 0;
      *((_QWORD *)AoAc + 106) = 0LL;
      *((_QWORD *)AoAc + 103) = 0LL;
      *((_QWORD *)AoAc + 104) = 0LL;
      *((_QWORD *)AoAc + 105) = 0LL;
      *((_DWORD *)AoAc + 272) = 0;
      *((_QWORD *)AoAc + 137) = 0LL;
      *((_QWORD *)AoAc + 138) = 0LL;
      *((_QWORD *)AoAc + 139) = 0LL;
      *((_QWORD *)AoAc + 140) = 0LL;
      *((_DWORD *)AoAc + 282) = 0;
      *((_QWORD *)AoAc + 142) = 0LL;
      *((_QWORD *)AoAc + 143) = 0LL;
      *((_QWORD *)AoAc + 144) = 0LL;
      *(_OWORD *)((char *)AoAc + 904) = 0LL;
      *(_OWORD *)((char *)AoAc + 920) = 0LL;
      *(_OWORD *)((char *)AoAc + 936) = 0LL;
      *(_OWORD *)((char *)AoAc + 952) = 0LL;
      *(_OWORD *)((char *)AoAc + 968) = 0LL;
      *(_OWORD *)((char *)AoAc + 984) = 0LL;
      *(_OWORD *)((char *)AoAc + 1000) = 0LL;
      *(_OWORD *)((char *)AoAc + 1016) = 0LL;
      *(_OWORD *)((char *)AoAc + 1032) = 0LL;
      *((_QWORD *)AoAc + 131) = 0LL;
      *((_DWORD *)AoAc + 264) = 0;
      *(_OWORD *)((char *)AoAc + 1060) = 0LL;
      *((_DWORD *)AoAc + 269) = 0;
      v13 = *((_DWORD *)AoAc + 94);
      if ( !v13 || ((v13 - 1) & 0xFFFFFFFD) == 0 )
      {
        *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else
    {
      v14 = 17LL;
      do
      {
        if ( *v8 )
        {
          ndisCloseTimeInterval(v8, v8 - 1);
        }
        v8 += 2;
        --v14;
      }
      while ( v14 );
      ndisCloseTimeInterval((unsigned __int64 *)AoAc + 105, (unsigned __int64 *)AoAc + 103);
      ndisCloseTimeInterval((unsigned __int64 *)AoAc + 104, (unsigned __int64 *)AoAc + 102);
      if ( (byte_140123043 & 4) != 0 )
      {
        LODWORD(v42) = *((_DWORD *)AoAc + 202);
        McTemplateK0qxxq_EtwWriteTransfer(
          v16,
          *v15 / 0x989680uLL,
          &a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          *v15 / 0x989680uLL,
          (__int64)v42);
      }
      v17 = *((_DWORD *)AoAc + 212);
      v18 = *(_OWORD *)((char *)AoAc + 920);
      PhysicalDeviceObject = a1->PhysicalDeviceObject;
      v51 = *(_OWORD *)((char *)AoAc + 904);
      HIDWORD(v44) = v17;
      v20 = *(_OWORD *)((char *)AoAc + 936);
      v21 = *((_DWORD *)AoAc + 213);
      v52 = v18;
      v45 = v21;
      v22 = *(_OWORD *)((char *)AoAc + 952);
      v23 = *((_DWORD *)AoAc + 264);
      v53 = v20;
      v62 = v23;
      v24 = *(_OWORD *)((char *)AoAc + 968);
      v25 = *((_DWORD *)AoAc + 269);
      v48 = v22;
      v57 = v25;
      v26 = *(_OWORD *)((char *)AoAc + 984);
      v27 = *((_DWORD *)AoAc + 202);
      v49 = v24;
      LODWORD(v44) = v27;
      v28 = *(_OWORD *)((char *)AoAc + 1000);
      v50 = v26;
      v29 = *(_OWORD *)((char *)AoAc + 1016);
      v58 = v28;
      v30 = *(_OWORD *)((char *)AoAc + 1032);
      v59 = v29;
      *(_QWORD *)&v29 = *((_QWORD *)AoAc + 131);
      v60 = v30;
      v31 = *(_OWORD *)((char *)AoAc + 1060);
      *(_QWORD *)&v54.Data1 = PhysicalDeviceObject;
      v32 = *((_QWORD *)AoAc + 103) == 0LL;
      v56 = v31;
      v61 = v29;
      if ( !v32 )
      {
        v55 = 0LL;
        if ( (byte_140123045 & 0x10) != 0 )
        {
          McTemplateK0ujjpx_EtwWriteTransfer(
            (__int64)PhysicalDeviceObject,
            (__int64)v15,
            &a1->InterfaceGuid,
            v3,
            (int)v41,
            (__int64)&a1->InterfaceGuid,
            (char)PhysicalDeviceObject,
            v3);
        }
        v33 = GUID_CS_BLOCKER_GEN;
        for ( i = 0; i < 0x11; ++i )
        {
          v35 = *((_QWORD *)AoAc + 2 * i + 67);
          if ( v35 )
          {
            v55 = v33;
            v55.Data4[0] = i;
            v36 = (&off_1400FB280)[2 * (int)i];
            v37 = *((_DWORD *)&off_1400FB280 + 4 * (int)i + 2);
            v55.Data3 = a1->IfIndex;
            v38 = *((_QWORD *)AoAc + 103);
            v47 = v36;
            v46 = v37;
            if ( v35 > v38 )
            {
              *((_QWORD *)AoAc + 2 * i + 67) = v38;
              v35 = v38;
            }
            if ( (byte_140123043 & 4) != 0 )
            {
              LODWORD(v41) = i;
              McTemplateK0xqx_EtwWriteTransfer(
                v35,
                v35 / 0x989680,
                &a1->InterfaceGuid,
                a1->NetLuid.Value,
                v41,
                v35 / 0x989680);
              v33 = GUID_CS_BLOCKER_GEN;
              v36 = v47;
              v37 = v46;
            }
            if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
            {
              McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                v35,
                (__int64)v36,
                &a1->InterfaceGuid,
                v3,
                (__int64)&v54,
                v37,
                (__int64)v36,
                (__int64)&v55,
                *((_QWORD *)AoAc + 2 * i + 67),
                v3);
              v33 = GUID_CS_BLOCKER_GEN;
            }
          }
        }
        v2 = v43;
      }
      ndisTraceNicAutoPowerSaver(a1, 0);
      NdisTraceLoggingPowerOnStatistics(a1);
      NdisTraceLoggingCsStateChange(
        a1,
        AoAc,
        v3,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v58,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v56,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v51,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v48);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v7);
    if ( v2 )
    {
      ndisUpdateMiniportCsTrafficStatistics(a1, 0);
    }
    else
    {
      ndisPublishSleepStudyCustomData(v3, &v54, L"Power Transitions", (unsigned int)v44);
      ndisPublishSleepStudyCustomData(v3, &v54, L"Surprise Wakes", HIDWORD(v44));
      ndisPublishSleepStudyCustomData(v3, &v54, L"Spurious Wakes", v45);
      ndisPublishSleepStudyCustomDataCsSpuriousWakeStats(
        v3,
        &v54,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS *)&v58,
        (struct _NDIS_MINIPORT_CS_SPURIOUS_WAKE_STATS_EX *)&v56);
      ndisPublishSleepStudyCustomDataCsTraffic(
        v3,
        &v54,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v51,
        (struct _NDIS_MINIPORT_CS_TRAFFIC_STATS *)&v48);
      ndisPublishSleepStudyCustomData(v3, &v54, L"Last Wake IRP Latency (ms)", *((_QWORD *)AoAc + 138));
      ndisPublishSleepStudyCustomData(v3, &v54, L"Max Wake IRP Latency (ms)", *((_QWORD *)AoAc + 139));
      v39 = ComputeRoundedAverage(*((_QWORD *)AoAc + 140), *((unsigned int *)AoAc + 272));
      ndisPublishSleepStudyCustomData(v3, &v54, L"Avg Wake IRP Latency (ms)", v39);
      ndisPublishSleepStudyCustomData(v3, &v54, L"Last SetPowerOid Latency (ms)", *((_QWORD *)AoAc + 142));
      ndisPublishSleepStudyCustomData(v3, &v54, L"Max SetPowerOid Latency (ms)", *((_QWORD *)AoAc + 143));
      v40 = ComputeRoundedAverage(*((_QWORD *)AoAc + 144), *((unsigned int *)AoAc + 282));
      ndisPublishSleepStudyCustomData(v3, &v54, L"Avg SetPowerOid Latency (ms)", v40);
      ndisPublishSleepStudyNicAutoPowerSaverStats(a1, v3, &v54);
    }
    ndisNicAutoPowerSaverResetTelemetryData(a1);
  }
  else
  {
    LOBYTE(a2) = ndisConnectedStandby;
    ndisWdfCsStateChange(a1, a2, ndisLastCsScenarioInstanceId);
  }
}
