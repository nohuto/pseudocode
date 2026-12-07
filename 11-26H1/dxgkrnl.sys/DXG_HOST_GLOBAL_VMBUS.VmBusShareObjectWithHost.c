/*
 * XREFs of ?VmBusShareObjectWithHost@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusShareObjectWithHost(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  int v5; // ebx
  struct _KTHREAD **v6; // r13
  _DWORD *v7; // r14
  unsigned int v8; // edx
  _QWORD *v9; // r12
  unsigned int v10; // r9d
  int EntryType; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // ecx
  struct DXGVAILOBJECT *v20; // rax
  DxgkCompositionObject *v21; // rsi
  _KPROCESS *v22; // r8
  const wchar_t *v23; // r9
  __int64 v24; // rbx
  __int64 v25; // rax
  struct VMBPACKETCOMPLETION__ *v26; // rcx
  __int64 Srca; // [rsp+20h] [rbp-89h]
  __int64 Src; // [rsp+20h] [rbp-89h]
  __int64 v30; // [rsp+28h] [rbp-81h]
  _BYTE v31[24]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v32; // [rsp+68h] [rbp-41h] BYREF
  __int64 v33[4]; // [rsp+70h] [rbp-39h] BYREF
  __int128 v34; // [rsp+90h] [rbp-19h]
  __int128 v35; // [rsp+A0h] [rbp-9h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v3 = v2;
  if ( v2 )
  {
    v4 = *((_QWORD *)a1 + 11);
    v35 = 0LL;
    if ( !v4 )
    {
      v5 = -1073741811;
LABEL_42:
      v26 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      LODWORD(v35) = v5;
      VmBusCompletePacket(v26, &v35, 0x10u);
      LOBYTE(v2) = 1;
      return v2;
    }
    v6 = (struct _KTHREAD **)*((_QWORD *)a1 + 13);
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, (struct _KTHREAD **)v4);
    v7 = (_DWORD *)(v3 + 28);
    v8 = (*(_DWORD *)(v3 + 28) >> 6) & 0xFFFFFF;
    if ( v8 >= *(_DWORD *)(v4 + 296)
      || (v9 = (_QWORD *)(v4 + 280),
          v10 = *(_DWORD *)(*(_QWORD *)(v4 + 280) + 16LL * v8 + 8),
          *(_DWORD *)(v3 + 28) >> 30 != ((v10 >> 5) & 3))
      || (v10 & 0x2000) != 0
      || (v10 & 0x1F) == 0 )
    {
      EntryType = 0;
LABEL_38:
      v24 = EntryType;
      WdLogSingleEntry2(2LL, EntryType, (unsigned int)*v7);
      v25 = (unsigned int)*v7;
      v23 = L"Invalid object type: 0x%I64x 0x%I64x";
      WdLogGlobalForLineNumber = 8507;
      v30 = v25;
      Src = v24;
LABEL_39:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, Src, v30, 0LL, 0LL, 0LL);
      goto LABEL_40;
    }
    EntryType = HMGRTABLE::GetEntryType(v4 + 280, v8);
    if ( EntryType != 11 )
    {
      if ( EntryType != 4 )
      {
        goto LABEL_38;
      }
LABEL_21:
      v17 = (*(_DWORD *)(v3 + 24) >> 6) & 0xFFFFFF;
      if ( v17 < *(_DWORD *)(v4 + 296) )
      {
        v18 = *(_DWORD *)(*v9 + 16LL * v17 + 8);
        if ( *(_DWORD *)(v3 + 24) >> 30 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
        {
          v19 = v18 & 0x1F;
          if ( v19 )
          {
            if ( v19 == 3 )
            {
              if ( *(_QWORD *)(*v9 + 16LL * v17) )
              {
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
                DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v31, v6 + 8);
                v20 = DXGVIRTUALMACHINE::ReferenceVailObject(v6);
                v21 = v20;
                if ( v20 )
                {
                  v22 = (_KPROCESS *)*((_QWORD *)v20 + 12);
                  if ( v22 )
                  {
                    v32 = 0LL;
                    v33[0] = 48LL;
                    memset(&v33[1], 0, 24);
                    v34 = 0LL;
                    v5 = DxgkShareObjectsInternal(0LL, 0, v22, 1u, v7, (__int64)v33, 0x10000000u, &v32, 0LL);
                    if ( v5 >= 0 )
                    {
                      *((_QWORD *)&v35 + 1) = v32;
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, (unsigned int)*v7);
                      Srca = (unsigned int)*v7;
                      WdLogGlobalForLineNumber = 8560;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Fail to create NT shared sync object, handle: 0x%I64x",
                        Srca,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                  else
                  {
                    WdLogSingleEntry0(2LL);
                    WdLogGlobalForLineNumber = 8547;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Vail process is not registered",
                      8547LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v5 = -1073741823;
                  }
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
                  DxgkCompositionObject::Release(v21);
                  goto LABEL_42;
                }
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 8540;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to reference vail object",
                  8540LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v5 = -1073741823;
                goto LABEL_41;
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
      WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
      v23 = L"Invalid device handle: 0x%I64x";
      v30 = 0LL;
      Src = *(unsigned int *)(v3 + 24);
      WdLogGlobalForLineNumber = 8529;
      goto LABEL_39;
    }
    v12 = (*v7 >> 6) & 0xFFFFFF;
    if ( v12 < *(_DWORD *)(v4 + 296) )
    {
      v13 = *(_DWORD *)(*v9 + 16LL * v12 + 8);
      if ( *v7 >> 30 == ((v13 >> 5) & 3) && (v13 & 0x2000) == 0 )
      {
        v14 = v13 & 0x1F;
        if ( v14 )
        {
          if ( v14 == 11 )
          {
            v16 = *(_QWORD *)(*v9 + 16LL * v12);
            if ( v16 && (*(_DWORD *)(v16 + 72) & 2) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v16 + 32) + 428LL) |= 0x20u;
              goto LABEL_21;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    WdLogSingleEntry1(2LL, (unsigned int)*v7);
    v15 = (unsigned int)*v7;
    WdLogGlobalForLineNumber = 8519;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid sync object handle: 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_40:
    v5 = -1073741811;
LABEL_41:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
    goto LABEL_42;
  }
  return v2;
}
