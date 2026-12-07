/*
 * XREFs of _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 * Callers:
 *     _lambda_28a548c3cef59bc16f2e75f291da39e4_::_lambda_invoker_cdecl_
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

__int64 __fastcall lambda_eeea5582e93711493668b9eafd12873f_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rbx
  _OWORD *v7; // rax
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME *v8; // rcx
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
  __int128 v20; // xmm1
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
  __int64 v37; // r14
  _OWORD *v38; // rcx
  _BYTE *v39; // rax
  __int64 v40; // rdx
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int64 v52; // rax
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
  unsigned int v78; // [rsp+34h] [rbp-CCh] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+38h] [rbp-C8h] BYREF
  DXGADAPTER *v80[2]; // [rsp+40h] [rbp-C0h] BYREF
  DXGMONITOR *v81[3]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v82[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v83[1104]; // [rsp+80h] [rbp-80h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v84; // [rsp+4D0h] [rbp+3D0h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v82,
    (struct DXGADAPTER *)a2,
    1);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
  if ( *(_DWORD *)(a2 + 200) == 1
    && DxgkCheckAdapterPnPTransitionDoneInSession((struct DXGADAPTER *)a2)
    && *(_QWORD *)(a2 + 3232) )
  {
    v4 = ++**(_DWORD **)a1;
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(*(_QWORD *)v5 + 8LL) >= v4 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)v5 + 16LL) + 572LL * (v4 - 1);
      memset(&v84, 0, 0x23CuLL);
      v7 = (_OWORD *)v6;
      v8 = &v84;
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
      v7[1] = v18;
      v20 = *(_OWORD *)&v8->monitorFriendlyDeviceName[4];
      v7[2] = v19;
      *(_OWORD *)((char *)v7 + 44) = v20;
      *(_QWORD *)(v6 + 4) = *(_QWORD *)(a2 + 412);
      *(_QWORD *)(v6 + 12) = 0LL;
      if ( (*(_DWORD *)(a2 + 444) & 0x100) != 0 )
      {
        v80[0] = 0LL;
        if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)a2, 0, v80) >= 0 )
        {
          *(_QWORD *)(v6 + 12) = *(_QWORD *)((char *)v80[0] + 412);
        }
        DXGADAPTER_REFERENCE::Assign(v80, 0LL);
      }
      RtlStringCbCopyNW(
        (unsigned __int16 *)(v6 + 20),
        v9,
        *(unsigned __int16 **)(*(_QWORD *)(a2 + 2040) + 8LL),
        **(unsigned __int16 **)(a2 + 2040));
      v21 = (*(_BYTE *)(*(_QWORD *)(a2 + 3232) + 289LL) != 0 ? 2 : 0) | *(_DWORD *)(v6 + 568) & 0xFFFFFFFD;
      *(_DWORD *)(v6 + 568) = v21;
      v22 = (*(_BYTE *)(*(_QWORD *)(a2 + 3232) + 290LL) != 0) | v21 & 0xFFFFFFFE;
      *(_DWORD *)(v6 + 568) = v22;
      v23 = *(_QWORD *)(a2 + 3232);
      if ( *(_BYTE *)(v23 + 289) && *(_BYTE *)(v23 + 290)
        || (v24 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
      {
        v24 = 4;
      }
      v25 = v22 & 0xFFFFFFFB | v24;
      *(_DWORD *)(v6 + 568) = v25;
      *(_DWORD *)(v6 + 540) = *(_DWORD *)(a2 + 3116);
      *(_DWORD *)(v6 + 544) = *(_DWORD *)(*(_QWORD *)(a2 + 3232) + 96LL);
      *(_DWORD *)(v6 + 548) = *(_DWORD *)(a2 + 420);
      *(_DWORD *)(v6 + 552) = *(_DWORD *)(a2 + 424);
      *(_DWORD *)(v6 + 556) = *(_DWORD *)(a2 + 428);
      *(_DWORD *)(v6 + 560) = *(_DWORD *)(a2 + 432);
      *(_DWORD *)(v6 + 564) = *(_DWORD *)(a2 + 436);
      v26 = v25 ^ ((unsigned __int8)(8 * *(_DWORD *)(a2 + 444)) ^ (unsigned __int8)v25) & 8;
      *(_DWORD *)(v6 + 568) = v26;
      v27 = v26 & 0xFFFFFFEF | (16 * ((*(_DWORD *)(a2 + 444) & 2) != 0));
      *(_DWORD *)(v6 + 568) = v27;
      v28 = v27 & 0xFFFFFFDF | (32 * ((*(_DWORD *)(a2 + 444) & 8) != 0));
      *(_DWORD *)(v6 + 568) = v28;
      v29 = v28 & 0xFFFFFFBF | (((*(_DWORD *)(a2 + 444) & 0x10) != 0) << 6);
      *(_DWORD *)(v6 + 568) = v29;
      v30 = v29 & 0xFFFFFF7F | (((*(_DWORD *)(a2 + 444) & 0x20) != 0) << 7);
      *(_DWORD *)(v6 + 568) = v30;
      v31 = (((*(_DWORD *)(a2 + 444) & 0x100) != 0) << 8) | v30 & 0xFFFFFEFF;
      *(_DWORD *)(v6 + 568) = v31;
      *(_DWORD *)(v6 + 568) = (((*(_DWORD *)(a2 + 444) & 0x40000) != 0) << 9) | v31 & 0xFFFFFDFF;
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
          if ( *(_DWORD *)(**(_QWORD **)(a1 + 8) + 28LL) >= ++**(_DWORD **)(a1 + 16) )
          {
            v36 = *((_DWORD *)NextTarget + 6);
            v75 = 0;
            v76 = 0;
            v77 = 0;
            IsVirtualizationDisabledForTarget(a2, v36, &v75, &v76, &v77);
            v37 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 1096LL * (unsigned int)(**(_DWORD **)(a1 + 16) - 1);
            memset(v83, 0, 0x448uLL);
            v38 = (_OWORD *)v37;
            v39 = v83;
            v40 = 8LL;
            do
            {
              v41 = *(_OWORD *)v39;
              v42 = *((_OWORD *)v39 + 1);
              v39 += 128;
              *v38 = v41;
              v43 = *((_OWORD *)v39 - 6);
              v38[1] = v42;
              v44 = *((_OWORD *)v39 - 5);
              v38[2] = v43;
              v45 = *((_OWORD *)v39 - 4);
              v38[3] = v44;
              v46 = *((_OWORD *)v39 - 3);
              v38[4] = v45;
              v47 = *((_OWORD *)v39 - 2);
              v38[5] = v46;
              v48 = *((_OWORD *)v39 - 1);
              v38[6] = v47;
              v38[7] = v48;
              v38 += 8;
              --v40;
            }
            while ( v40 );
            v49 = *((_OWORD *)v39 + 1);
            *v38 = *(_OWORD *)v39;
            v50 = *((_OWORD *)v39 + 2);
            v38[1] = v49;
            v51 = *((_OWORD *)v39 + 3);
            v52 = *((_QWORD *)v39 + 8);
            v38[2] = v50;
            v38[3] = v51;
            *((_QWORD *)v38 + 8) = v52;
            v53 = *(_DWORD *)(v37 + 1088);
            *(_QWORD *)(v37 + 4) = *(_QWORD *)(a2 + 412);
            *(_DWORD *)(v37 + 12) = *((_DWORD *)NextTarget + 6);
            *(_DWORD *)(v37 + 1056) = *((_DWORD *)NextTarget + 23);
            *(_DWORD *)(v37 + 1088) = (*((_QWORD *)NextTarget + 14) != 0LL) | v53 & 0xFFFFFFD8 | (!v75 ? 4 : 0) | (!v76 ? 2 : 0) | (!v77 ? 0x20 : 0);
            IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable(NextTarget);
            v55 = *(_DWORD *)(v37 + 1088);
            *(_DWORD *)(v37 + 1060) = 0;
            *(_DWORD *)(v37 + 1088) = (IsTargetForceable ? 0x10 : 0) | v55 & 0xFFFFFFAF;
            *(_DWORD *)(v37 + 1064) = *((_DWORD *)NextTarget + 31);
            *(_DWORD *)(v37 + 1068) = *((_DWORD *)NextTarget + 32);
            *(_DWORD *)(v37 + 1072) = *((_DWORD *)NextTarget + 33);
            *(_DWORD *)(v37 + 1076) = *((_DWORD *)NextTarget + 25);
            *(_DWORD *)(v37 + 1080) = 1;
            *(_DWORD *)(v37 + 1084) = 1;
            *(_DWORD *)(v37 + 1092) = *((_DWORD *)NextTarget + 154);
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
        memset(&v84, 0, sizeof(v84));
        MONITOR_MGR::AcquireMonitorShared(v81, v56);
        v57 = v81[0];
        if ( !v81[0] )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 4328;
LABEL_24:
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v81);
          goto LABEL_39;
        }
        memset(v84.monitorDevicePath, 0, sizeof(v84.monitorDevicePath));
        v58 = *((_QWORD *)v81[0] + 25);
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
          v64 = RtlStringCchCopyW(v84.monitorDevicePath, 0x80uLL, SymbolicLinkList);
          ExFreePoolWithTag(SymbolicLinkList, 0);
          if ( v64 < 0 )
          {
            goto LABEL_24;
          }
          strcpy((char *)&v84.monitorDevicePath[1], "\\");
        }
        v65 = DXGMONITOR::_FillMonitorDeviceInfo(v57, &v84);
        v66 = 0;
        if ( v65 != -1071841279 )
        {
          v66 = v65;
        }
        if ( v66 >= 0 && (*(_BYTE *)&v84.flags.0 & 1) == 0 && !v84.monitorFriendlyDeviceName[0] )
        {
          v84.flags.value |= 2u;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v81);
        if ( v66 >= 0 )
        {
          RtlStringCchCopyW((unsigned __int16 *)(v37 + 536), 0x104uLL, v84.monitorDevicePath);
        }
LABEL_39:
        MonitorGetCCDMonitorID(*((struct HDXGMONITOR__ **)NextTarget + 14), 260, (unsigned __int16 *)(v37 + 16));
        v67 = *(_DWORD *)(v37 + 1088);
        v68 = (*((_BYTE *)NextTarget + 556) & 0x40) != 0;
        v78 = 0;
        *(_DWORD *)(v37 + 1088) = (8 * v68) | v67 & 0xFFFFFFF7;
        if ( (int)MonitorGetMonitorType(
                    *((struct HDXGMONITOR__ **)NextTarget + 14),
                    (enum _DMM_VIDPN_MONITOR_TYPE *)&v78,
                    v69) < 0 )
        {
          goto LABEL_50;
        }
        if ( v78 != 1 )
        {
          switch ( v78 )
          {
            case 2u:
              *(_DWORD *)(v37 + 1060) = 2;
              goto LABEL_50;
            case 3u:
              *(_DWORD *)(v37 + 1060) = 3;
              goto LABEL_50;
            case 4u:
              *(_DWORD *)(v37 + 1060) = 4;
              goto LABEL_50;
            case 5u:
              *(_DWORD *)(v37 + 1060) = 5;
              goto LABEL_50;
          }
        }
        *(_DWORD *)(v37 + 1060) = 1;
LABEL_50:
        v70 = *(_DWORD *)(v37 + 1088) & 0xFFFFFFBF;
        v71 = *((_BYTE *)NextTarget + 405) != 0;
        v78 = 0;
        LODWORD(SymbolicLinkList) = 0;
        *(_DWORD *)(v37 + 1088) = (v71 ? 0x40 : 0) | v70;
        if ( (int)MonitorGetMonitorOrientationsFromMonitor(
                    *((struct HDXGMONITOR__ **)NextTarget + 14),
                    &v78,
                    (unsigned int *)&SymbolicLinkList) < 0 )
        {
          v73 = *(_DWORD *)(v37 + 1088);
          *(_DWORD *)(v37 + 1080) = 1;
          *(_DWORD *)(v37 + 1084) = (v73 & 0x40) != 0 ? 4 : 1;
        }
        else
        {
          GetMonitorOrientationFromGdiRotation(v78, (enum _D3DKMDT_MONITOR_ORIENTATION *)(v37 + 1080));
          if ( !GetMonitorOrientationFromGdiRotation(
                  (int)SymbolicLinkList,
                  (enum _D3DKMDT_MONITOR_ORIENTATION *)(v37 + 1084)) )
          {
            *v72 = (*(_DWORD *)(v37 + 1088) & 0x40) != 0 ? 4 : 1;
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
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
  return 0LL;
}
