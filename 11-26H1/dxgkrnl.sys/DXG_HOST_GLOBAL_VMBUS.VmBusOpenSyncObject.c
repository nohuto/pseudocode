/*
 * XREFs of ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int EntryType; // esi
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // edx
  int v13; // edx
  const wchar_t *v14; // r9
  __int64 v15; // rax
  DXGSHAREDVMOBJECT *v16; // rsi
  DXGSYNCOBJECT *v17; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v22; // rbx
  struct DXGPROCESS *v23; // rdi
  unsigned __int64 *v24; // r14
  unsigned int v25; // ecx
  __int64 v26; // r8
  unsigned int v27; // edx
  __int64 v28; // rbx
  unsigned int v29; // edx
  struct DXGPROCESS *v30; // r8
  struct DXGDEVICE *v31; // r13
  __int64 v32; // r9
  struct DXGGLOBAL *v33; // rax
  __int64 v34; // r14
  unsigned int v35; // esi
  unsigned int v36; // eax
  __int64 v37; // rdx
  unsigned int v38; // ecx
  __int64 v39; // rbx
  __int64 v40; // rsi
  unsigned int v41; // ebx
  unsigned int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // ecx
  int v45; // ecx
  DXGSYNCOBJECT *v46; // rbx
  struct ADAPTER_RENDER *v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  struct DXGPROCESS *v50; // rax
  unsigned __int64 v51; // rbx
  struct DXGPROCESS *v52; // rdi
  unsigned __int64 *v53; // rsi
  unsigned int v54; // ecx
  __int64 v55; // r8
  unsigned int v56; // edx
  __int64 v57; // rbx
  struct DXGGLOBAL *v58; // rax
  PERESOURCE *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  struct DXGPROCESS *v62; // rax
  unsigned __int64 v63; // rbx
  struct DXGPROCESS *v64; // rdi
  unsigned __int64 *v65; // rsi
  unsigned int v66; // ecx
  __int64 v67; // r8
  unsigned int v68; // edx
  __int64 v69; // rbx
  __int64 v71; // [rsp+20h] [rbp-E0h]
  __int64 v72; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  unsigned int v76; // [rsp+38h] [rbp-C8h]
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v77; // [rsp+50h] [rbp-B0h]
  struct DXGDEVICE *v78; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v79[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v80[8]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v81[24]; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGADAPTERSYNCOBJECT *v82; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v83[4]; // [rsp+C0h] [rbp-40h] BYREF
  struct DXGDEVICE *v84; // [rsp+D0h] [rbp-30h]
  _BYTE v85[160]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 36) &= ~2u;
    v4 = *((_QWORD *)a1 + 12);
    *(_OWORD *)v83 = 0LL;
    v84 = 0LL;
    v5 = *(_DWORD *)(v2 + 28);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v4 + 248));
    v6 = (v5 >> 6) & 0xFFFFFF;
    if ( v6 < *(_DWORD *)(v4 + 296)
      && (v7 = *(_DWORD *)(*(_QWORD *)(v4 + 280) + 16LL * v6 + 8), v5 >> 30 == ((v7 >> 5) & 3))
      && (v7 & 0x2000) == 0
      && (v7 & 0x1F) != 0 )
    {
      EntryType = HMGRTABLE::GetEntryType(v4 + 280, v6);
    }
    else
    {
      EntryType = 0;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 248), 0);
    KeLeaveCriticalRegion();
    if ( EntryType == 13 )
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v81,
        *((struct _KTHREAD ***)a1 + 12));
      v9 = *((_QWORD *)a1 + 12);
      v10 = (v3[7] >> 6) & 0xFFFFFF;
      if ( v10 < *(_DWORD *)(v9 + 296) )
      {
        v11 = *(_QWORD *)(v9 + 280);
        v12 = *(_DWORD *)(v11 + 16LL * v10 + 8);
        if ( v3[7] >> 30 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 )
        {
          v13 = v12 & 0x1F;
          if ( v13 )
          {
            if ( v13 == 13 )
            {
              v16 = *(DXGSHAREDVMOBJECT **)(v11 + 16LL * v10);
              if ( v16 )
              {
                if ( *(_DWORD *)v16 != 4 )
                {
                  WdLogSingleEntry1(2LL, *(int *)v16);
                  v15 = *(int *)v16;
                  v14 = L"Invalid shared vm object type: 0x%I64x";
                  WdLogGlobalForLineNumber = 7919;
                  goto LABEL_17;
                }
                v17 = *(DXGSYNCOBJECT **)(*((_QWORD *)v16 + 1) + 32LL);
                if ( v17 )
                {
                  DXGSHAREDVMOBJECT::AddReference(v16);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v81);
                  Global = DXGGLOBAL::GetGlobal();
                  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79, Global, 0);
                  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v79);
                  v83[1] = DXGSYNCOBJECT::Open(
                             v17,
                             0LL,
                             0LL,
                             0LL,
                             v83,
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             DXGDEVICE::DestroyFlagsDefault,
                             0LL,
                             0LL,
                             0,
                             0,
                             0);
                  if ( (v83[1] & 0x80000000) == 0 )
                  {
                    Current = DXGPROCESS::GetCurrent(v20, v19);
                    v22 = v83[0];
                    v23 = Current;
                    v24 = (unsigned __int64 *)((char *)Current + 248);
                    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
                    v25 = ((unsigned int)v22 >> 6) & 0xFFFFFF;
                    if ( v25 < *((_DWORD *)v23 + 74) )
                    {
                      v26 = *((_QWORD *)v23 + 35);
                      v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
                      if ( (unsigned int)v22 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x1F) != 0 )
                      {
                        v28 = 16 * ((v22 >> 6) & 0xFFFFFF);
                        if ( (*(_DWORD *)(v28 + v26 + 8) & 0x2000) == 0 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 224;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                            224LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        *(_DWORD *)(*((_QWORD *)v23 + 35) + v28 + 8) &= ~0x2000u;
                      }
                    }
                    *((_QWORD *)v23 + 32) = 0LL;
                    ExReleasePushLockExclusiveEx(v24, 0);
                    KeLeaveCriticalRegion();
                  }
                  else
                  {
                    WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
                    v71 = (unsigned int)v3[7];
                    WdLogGlobalForLineNumber = 7957;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                      v71,
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79);
                  DXGSHAREDVMOBJECT::ReleaseReference(v16);
                  goto LABEL_77;
                }
                WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
                v14 = L"Cannot open keyed mutex from a shared resource which doesn't include a keyed mutex: 0x%I64x";
                WdLogGlobalForLineNumber = 7931;
LABEL_16:
                v15 = (unsigned int)v3[7];
LABEL_17:
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v15, 0LL, 0LL, 0LL, 0LL);
                v83[1] = -1073741811;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v81);
LABEL_77:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v83, 0x18u);
                LOBYTE(v2) = 1;
                return v2;
              }
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
      v14 = L"Invalid shared vm object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7913;
      goto LABEL_16;
    }
    v29 = v3[6];
    if ( !v29 )
    {
      v58 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79, v58, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v79);
      v59 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      v83[1] = DXGGLOBAL::OpenSyncObject(v59, v3[7], &v78, v83, &v82);
      if ( (v83[1] & 0x80000000) == 0 )
      {
        v62 = DXGPROCESS::GetCurrent(v61, v60);
        v63 = v83[0];
        v64 = v62;
        v65 = (unsigned __int64 *)((char *)v62 + 248);
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v62 + 248));
        v66 = ((unsigned int)v63 >> 6) & 0xFFFFFF;
        if ( v66 < *((_DWORD *)v64 + 74) )
        {
          v67 = *((_QWORD *)v64 + 35);
          v68 = *(_DWORD *)(v67 + 16LL * v66 + 8);
          if ( (unsigned int)v63 >> 30 == ((v68 >> 5) & 3) && (v68 & 0x1F) != 0 )
          {
            v69 = 16 * ((v63 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v69 + v67 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)v64 + 35) + v69 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v64 + 32) = 0LL;
        ExReleasePushLockExclusiveEx(v65, 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
        v75 = (unsigned int)v3[7];
        WdLogGlobalForLineNumber = 8034;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open sync object (0x%I64x), returning 0x%I64x",
          v75,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79);
      goto LABEL_77;
    }
    v30 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
    v78 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v80, v29, v30, &v78);
    v31 = v78;
    if ( !v78 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)v3[6], -1073741811LL);
      v72 = (unsigned int)v3[6];
      WdLogGlobalForLineNumber = 7970;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v72,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v83[1] = -1073741811;
LABEL_36:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v80);
      goto LABEL_77;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v79, v78);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v85, (__int64)v31, 0, v32, 0);
    v83[1] = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v85, 0LL);
    if ( (v83[1] & 0x80000000) != 0 )
    {
LABEL_38:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v85);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v79);
      goto LABEL_36;
    }
    v33 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81, v33, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v81);
    v34 = *((_QWORD *)a1 + 12);
    v35 = v3[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v34 + 248));
    v36 = (v35 >> 6) & 0xFFFFFF;
    if ( v36 < *(_DWORD *)(v34 + 296)
      && (v37 = *(_QWORD *)(v34 + 280), v38 = *(_DWORD *)(v37 + 16LL * v36 + 8), v35 >> 30 == ((v38 >> 5) & 3))
      && (v38 & 0x2000) == 0
      && (v38 & 0x1F) == 0xB )
    {
      v39 = *(_QWORD *)(v37 + 16LL * v36);
    }
    else
    {
      v39 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v34 + 248), 0);
    KeLeaveCriticalRegion();
    if ( v39 )
    {
      v46 = *(DXGSYNCOBJECT **)(v39 + 32);
      goto LABEL_58;
    }
    v40 = *((_QWORD *)a1 + 12);
    v41 = v3[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v40 + 248));
    v42 = (v41 >> 6) & 0xFFFFFF;
    if ( v42 < *(_DWORD *)(v40 + 296) )
    {
      v43 = *(_QWORD *)(v40 + 280);
      v44 = *(_DWORD *)(v43 + 16LL * v42 + 8);
      if ( v41 >> 30 == ((v44 >> 5) & 3) && (v44 & 0x2000) == 0 )
      {
        v45 = v44 & 0x1F;
        if ( v45 )
        {
          if ( v45 == 8 )
          {
            v46 = *(DXGSYNCOBJECT **)(v43 + 16LL * v42);
LABEL_53:
            _InterlockedDecrement((volatile signed __int32 *)(v40 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v40 + 248), 0);
            KeLeaveCriticalRegion();
            if ( !v46 )
            {
              WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
              v73 = (unsigned int)v3[7];
              WdLogGlobalForLineNumber = 7992;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid sync object (0x%I64x) specified, returning 0x%I64x",
                v73,
                -1073741811LL,
                0LL,
                0LL,
                0LL);
              v83[1] = -1073741811;
LABEL_55:
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v81);
              goto LABEL_38;
            }
LABEL_58:
            v47 = (struct ADAPTER_RENDER *)*((_QWORD *)v31 + 2);
            v77.0 = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v3[9];
            v76 = v3[8];
            v78 = 0LL;
            v83[1] = DXGSYNCOBJECT::Open(
                       v46,
                       v47,
                       v31,
                       0LL,
                       v83,
                       (void **)&v78,
                       (unsigned __int64 *)&v83[2],
                       v76,
                       &v82,
                       1,
                       v77,
                       0LL,
                       0LL,
                       0,
                       0,
                       0);
            if ( (v83[1] & 0x80000000) == 0 )
            {
              v50 = DXGPROCESS::GetCurrent(v49, v48);
              v51 = v83[0];
              v52 = v50;
              v53 = (unsigned __int64 *)((char *)v50 + 248);
              DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v50 + 248));
              v54 = ((unsigned int)v51 >> 6) & 0xFFFFFF;
              if ( v54 < *((_DWORD *)v52 + 74) )
              {
                v55 = *((_QWORD *)v52 + 35);
                v56 = *(_DWORD *)(v55 + 16LL * v54 + 8);
                if ( (unsigned int)v51 >> 30 == ((v56 >> 5) & 3) && (v56 & 0x1F) != 0 )
                {
                  v57 = 16 * ((v51 >> 6) & 0xFFFFFF);
                  if ( (*(_DWORD *)(v57 + v55 + 8) & 0x2000) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 224;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                      224LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  *(_DWORD *)(*((_QWORD *)v52 + 35) + v57 + 8) &= ~0x2000u;
                }
              }
              *((_QWORD *)v52 + 32) = 0LL;
              ExReleasePushLockExclusiveEx(v53, 0);
              KeLeaveCriticalRegion();
              v84 = v78;
            }
            else
            {
              WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
              v74 = (unsigned int)v3[7];
              WdLogGlobalForLineNumber = 8017;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                v74,
                -1073741811LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_55;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v46 = 0LL;
    goto LABEL_53;
  }
  return v2;
}
