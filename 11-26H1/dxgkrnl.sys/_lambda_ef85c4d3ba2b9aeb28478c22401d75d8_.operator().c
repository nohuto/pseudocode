/*
 * XREFs of _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 * Callers:
 *     _lambda_41398c31cc0f700d760001d873ef57ff_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetMonitorOrientationFromGdiRotation@@YA_NKAEAW4_D3DKMDT_MONITOR_ORIENTATION@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 *     IsVirtualizationDisabledForTarget
 *     memset
 */

__int64 __fastcall lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rbx
  _OWORD *v7; // rcx
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // rax
  int v24; // r8d
  unsigned int v25; // r8d
  int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rbx
  _QWORD *v33; // rbx
  _QWORD *v34; // r15
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r15
  int v36; // edx
  __int64 v37; // rax
  __int64 v38; // r14
  __int128 *v39; // rax
  __int128 *v40; // rcx
  __int64 v41; // rdx
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  int v53; // ecx
  bool IsTargetForceable; // al
  int v55; // ecx
  __int64 v56; // rdi
  DXGMONITOR *v57; // r13
  __int64 v58; // rax
  _DEVICE_OBJECT *v59; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // edi
  int v65; // eax
  int v66; // edi
  int v67; // eax
  BOOL v68; // ecx
  __int64 v69; // r8
  unsigned int v70; // r8d
  bool v71; // cf
  _DWORD *v72; // rdx
  int v73; // eax
  bool v75; // [rsp+30h] [rbp-D0h] BYREF
  bool v76; // [rsp+31h] [rbp-CFh] BYREF
  bool v77; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v78[2]; // [rsp+38h] [rbp-C8h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+40h] [rbp-C0h] BYREF
  DXGADAPTER *v80[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v81; // [rsp+58h] [rbp-A8h]
  DXGMONITOR *v82[3]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v83[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v84[1088]; // [rsp+90h] [rbp-70h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v85; // [rsp+4D0h] [rbp+3D0h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v83,
    (struct DXGADAPTER *)a2,
    1);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
  if ( *(_DWORD *)(a2 + 200) == 1
    && DxgkCheckAdapterPnPTransitionDoneInSession((struct DXGADAPTER *)a2)
    && *(_QWORD *)(a2 + 3232) )
  {
    v4 = ++**(_DWORD **)a1;
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(*(_QWORD *)v5 + 4LL) >= v4 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)v5 + 8LL) + 568LL * (v4 - 1);
      memset(&v85, 0, 0x238uLL);
      v7 = (_OWORD *)v6;
      v8 = &v85;
      v9 = 4LL;
      do
      {
        v10 = *(_OWORD *)&v8->header.type;
        v11 = *(_OWORD *)&v8->header.id;
        v8 = (struct DISPLAYCONFIG_TARGET_DEVICE_NAME *)((char *)v8 + 128);
        *v7 = v10;
        v12 = *(_OWORD *)&v8[-1].monitorDevicePath[80];
        v7[1] = v11;
        v13 = *(_OWORD *)&v8[-1].monitorDevicePath[88];
        v7[2] = v12;
        v14 = *(_OWORD *)&v8[-1].monitorDevicePath[96];
        v7[3] = v13;
        v15 = *(_OWORD *)&v8[-1].monitorDevicePath[104];
        v7[4] = v14;
        v16 = *(_OWORD *)&v8[-1].monitorDevicePath[112];
        v7[5] = v15;
        v17 = *(_OWORD *)&v8[-1].monitorDevicePath[120];
        v7[6] = v16;
        v7[7] = v17;
        v7 += 8;
        --v9;
      }
      while ( v9 );
      v18 = *(_OWORD *)&v8->header.id;
      *v7 = *(_OWORD *)&v8->header.type;
      v19 = *(_OWORD *)&v8->connectorInstance;
      v20 = *(_QWORD *)&v8->monitorFriendlyDeviceName[6];
      v7[1] = v18;
      v7[2] = v19;
      *((_QWORD *)v7 + 6) = v20;
      *(_QWORD *)v6 = *(_QWORD *)(a2 + 412);
      *(_QWORD *)(v6 + 8) = 0LL;
      if ( (*(_DWORD *)(a2 + 444) & 0x100) != 0 )
      {
        v80[0] = 0LL;
        if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)a2, 0, v80) >= 0 )
        {
          *(_QWORD *)(v6 + 8) = *(_QWORD *)((char *)v80[0] + 412);
        }
        DXGADAPTER_REFERENCE::Assign(v80, 0LL);
      }
      RtlStringCbCopyNW(
        (unsigned __int16 *)(v6 + 16),
        v9,
        *(unsigned __int16 **)(*(_QWORD *)(a2 + 2040) + 8LL),
        **(unsigned __int16 **)(a2 + 2040));
      v21 = (*(_BYTE *)(*(_QWORD *)(a2 + 3232) + 289LL) != 0 ? 2 : 0) | *(_DWORD *)(v6 + 564) & 0xFFFFFFFD;
      *(_DWORD *)(v6 + 564) = v21;
      v22 = (*(_BYTE *)(*(_QWORD *)(a2 + 3232) + 290LL) != 0) | v21 & 0xFFFFFFFE;
      *(_DWORD *)(v6 + 564) = v22;
      v23 = *(_QWORD *)(a2 + 3232);
      if ( *(_BYTE *)(v23 + 289) && *(_BYTE *)(v23 + 290)
        || (v24 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
      {
        v24 = 4;
      }
      v25 = v22 & 0xFFFFFFFB | v24;
      *(_DWORD *)(v6 + 564) = v25;
      *(_DWORD *)(v6 + 536) = *(_DWORD *)(a2 + 3116);
      *(_DWORD *)(v6 + 540) = *(_DWORD *)(*(_QWORD *)(a2 + 3232) + 96LL);
      *(_DWORD *)(v6 + 544) = *(_DWORD *)(a2 + 420);
      *(_DWORD *)(v6 + 548) = *(_DWORD *)(a2 + 424);
      *(_DWORD *)(v6 + 552) = *(_DWORD *)(a2 + 428);
      *(_DWORD *)(v6 + 556) = *(_DWORD *)(a2 + 432);
      *(_DWORD *)(v6 + 560) = *(_DWORD *)(a2 + 436);
      v26 = v25 ^ ((unsigned __int8)(8 * *(_DWORD *)(a2 + 444)) ^ (unsigned __int8)v25) & 8;
      *(_DWORD *)(v6 + 564) = v26;
      v27 = v26 & 0xFFFFFFEF | (16 * ((*(_DWORD *)(a2 + 444) & 2) != 0));
      *(_DWORD *)(v6 + 564) = v27;
      v28 = v27 & 0xFFFFFFDF | (32 * ((*(_DWORD *)(a2 + 444) & 8) != 0));
      *(_DWORD *)(v6 + 564) = v28;
      v29 = v28 & 0xFFFFFFBF | (((*(_DWORD *)(a2 + 444) & 0x10) != 0) << 6);
      *(_DWORD *)(v6 + 564) = v29;
      v30 = v29 & 0xFFFFFF7F | (((*(_DWORD *)(a2 + 444) & 0x20) != 0) << 7);
      *(_DWORD *)(v6 + 564) = v30;
      v31 = (((*(_DWORD *)(a2 + 444) & 0x100) != 0) << 8) | v30 & 0xFFFFFEFF;
      *(_DWORD *)(v6 + 564) = v31;
      *(_DWORD *)(v6 + 564) = (((*(_DWORD *)(a2 + 444) & 0x40000) != 0) << 9) | v31 & 0xFFFFFDFF;
    }
    v32 = *(_QWORD *)(*(_QWORD *)(a2 + 3232) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)v80, v32);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 120) + 72LL));
    v33 = *(_QWORD **)(v32 + 120);
    v34 = (_QWORD *)v33[3];
    if ( v34 != v33 + 3 )
    {
      NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v34 - 1);
      if ( NextTarget )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20LL) >= ++**(_DWORD **)(a1 + 16) )
          {
            v36 = *((_DWORD *)NextTarget + 6);
            v75 = 0;
            v76 = 0;
            v77 = 0;
            IsVirtualizationDisabledForTarget(a2, v36, &v75, &v76, &v77);
            v37 = *(_QWORD *)(a1 + 8);
            *(_QWORD *)v78 = 1088LL * (unsigned int)(**(_DWORD **)(a1 + 16) - 1);
            v81 = *(_QWORD *)(*(_QWORD *)v37 + 24LL);
            v38 = *(_QWORD *)v78 + v81;
            memset(v84, 0, sizeof(v84));
            v39 = (__int128 *)(*(_QWORD *)v78 + v81);
            v40 = (__int128 *)v84;
            v41 = 8LL;
            do
            {
              v42 = *v40;
              v43 = v40[1];
              v40 += 8;
              *v39 = v42;
              v44 = *(v40 - 6);
              v39[1] = v43;
              v45 = *(v40 - 5);
              v39[2] = v44;
              v46 = *(v40 - 4);
              v39[3] = v45;
              v47 = *(v40 - 3);
              v39[4] = v46;
              v48 = *(v40 - 2);
              v39[5] = v47;
              v49 = *(v40 - 1);
              v39[6] = v48;
              v39[7] = v49;
              v39 += 8;
              --v41;
            }
            while ( v41 );
            v50 = v40[1];
            *v39 = *v40;
            v51 = v40[2];
            v39[1] = v50;
            v52 = v40[3];
            v39[2] = v51;
            v39[3] = v52;
            v53 = *(_DWORD *)(v38 + 1084);
            *(_QWORD *)v38 = *(_QWORD *)(a2 + 412);
            *(_DWORD *)(v38 + 8) = *((_DWORD *)NextTarget + 6);
            *(_DWORD *)(v38 + 1052) = *((_DWORD *)NextTarget + 23);
            *(_DWORD *)(v38 + 1084) = (*((_QWORD *)NextTarget + 14) != 0LL) | v53 & 0xFFFFFFD8 | (!v75 ? 4 : 0) | (!v76 ? 2 : 0) | (!v77 ? 0x20 : 0);
            IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable(NextTarget);
            v55 = *(_DWORD *)(v38 + 1084);
            *(_DWORD *)(v38 + 1056) = 0;
            *(_DWORD *)(v38 + 1084) = (IsTargetForceable ? 0x10 : 0) | v55 & 0xFFFFFFAF;
            *(_DWORD *)(v38 + 1060) = *((_DWORD *)NextTarget + 31);
            *(_DWORD *)(v38 + 1064) = *((_DWORD *)NextTarget + 32);
            *(_DWORD *)(v38 + 1068) = *((_DWORD *)NextTarget + 33);
            *(_DWORD *)(v38 + 1072) = *((_DWORD *)NextTarget + 25);
            *(_DWORD *)(v38 + 1076) = 1;
            *(_DWORD *)(v38 + 1080) = 1;
            v56 = *((_QWORD *)NextTarget + 14);
            if ( v56 )
            {
              break;
            }
          }
LABEL_54:
          NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v33, NextTarget);
          if ( !NextTarget )
          {
            goto LABEL_55;
          }
        }
        memset(&v85, 0, sizeof(v85));
        MONITOR_MGR::AcquireMonitorShared(v82, v56);
        v57 = v82[0];
        if ( !v82[0] )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 4328;
LABEL_24:
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v82);
          goto LABEL_39;
        }
        memset(v85.monitorDevicePath, 0, sizeof(v85.monitorDevicePath));
        v58 = *((_QWORD *)v82[0] + 25);
        v59 = *(_DEVICE_OBJECT **)(v58 + 8);
        if ( v59 && *(_QWORD *)(v58 + 56) )
        {
          SymbolicLinkList = 0LL;
          DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v59, 0, &SymbolicLinkList);
          if ( DeviceInterfaces < 0 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v62, v61, v63) + 24) = DeviceInterfaces;
            WdLogGlobalForLineNumber = 4347;
            goto LABEL_24;
          }
          v64 = RtlStringCchCopyW(v85.monitorDevicePath, 0x80uLL, SymbolicLinkList);
          ExFreePoolWithTag(SymbolicLinkList, 0);
          if ( v64 < 0 )
          {
            goto LABEL_24;
          }
          strcpy((char *)&v85.monitorDevicePath[1], "\\");
        }
        v65 = DXGMONITOR::_FillMonitorDeviceInfo(v57, &v85);
        v66 = 0;
        if ( v65 != -1071841279 )
        {
          v66 = v65;
        }
        if ( v66 >= 0 && (*(_BYTE *)&v85.flags.0 & 1) == 0 && !v85.monitorFriendlyDeviceName[0] )
        {
          v85.flags.value |= 2u;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v82);
        if ( v66 >= 0 )
        {
          RtlStringCchCopyW((unsigned __int16 *)(v38 + 532), 0x104uLL, v85.monitorDevicePath);
        }
LABEL_39:
        MonitorGetCCDMonitorID(
          *((struct HDXGMONITOR__ **)NextTarget + 14),
          260,
          (unsigned __int16 *)(v81 + (*(_QWORD *)v78 | 0xCLL)));
        v67 = *(_DWORD *)(v38 + 1084);
        v68 = (*((_BYTE *)NextTarget + 556) & 0x40) != 0;
        v78[0] = 0;
        *(_DWORD *)(v38 + 1084) = (8 * v68) | v67 & 0xFFFFFFF7;
        if ( (int)MonitorGetMonitorType(
                    *((struct HDXGMONITOR__ **)NextTarget + 14),
                    (enum _DMM_VIDPN_MONITOR_TYPE *)v78,
                    v69) < 0 )
        {
          goto LABEL_50;
        }
        if ( v78[0] != 1 )
        {
          switch ( v78[0] )
          {
            case 2u:
              *(_DWORD *)(v38 + 1056) = 2;
              goto LABEL_50;
            case 3u:
              *(_DWORD *)(v38 + 1056) = 3;
              goto LABEL_50;
            case 4u:
              *(_DWORD *)(v38 + 1056) = 4;
              goto LABEL_50;
            case 5u:
              *(_DWORD *)(v38 + 1056) = 5;
              goto LABEL_50;
          }
        }
        *(_DWORD *)(v38 + 1056) = 1;
LABEL_50:
        v70 = *(_DWORD *)(v38 + 1084) & 0xFFFFFFBF;
        v71 = *((_BYTE *)NextTarget + 405) != 0;
        v78[0] = 0;
        LODWORD(SymbolicLinkList) = 0;
        *(_DWORD *)(v38 + 1084) = (v71 ? 0x40 : 0) | v70;
        if ( (int)MonitorGetMonitorOrientationsFromMonitor(
                    *((struct HDXGMONITOR__ **)NextTarget + 14),
                    v78,
                    (unsigned int *)&SymbolicLinkList) < 0 )
        {
          v73 = *(_DWORD *)(v38 + 1084);
          *(_DWORD *)(v38 + 1076) = 1;
          *(_DWORD *)(v38 + 1080) = (v73 & 0x40) != 0 ? 4 : 1;
        }
        else
        {
          GetMonitorOrientationFromGdiRotation(v78[0], (enum _D3DKMDT_MONITOR_ORIENTATION *)(v38 + 1076));
          if ( !GetMonitorOrientationFromGdiRotation(
                  (int)SymbolicLinkList,
                  (enum _D3DKMDT_MONITOR_ORIENTATION *)(v38 + 1080)) )
          {
            *v72 = (*(_DWORD *)(v38 + 1084) & 0x40) != 0 ? 4 : 1;
          }
        }
        goto LABEL_54;
      }
    }
LABEL_55:
    if ( v33 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v33 + 8));
    }
    DXGFASTMUTEX::Release((DXGADAPTER *)((char *)v80[0] + 40));
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
  return 0LL;
}
