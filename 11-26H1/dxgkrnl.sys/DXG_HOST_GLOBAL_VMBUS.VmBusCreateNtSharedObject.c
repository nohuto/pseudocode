/*
 * XREFs of ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 */

char __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateNtSharedObject(struct _KTHREAD ***a1, __int64 a2)
{
  struct DXGADAPTER_VMBUS_PACKET *v2; // r12
  struct DXGPROCESS *Current; // rax
  DXGSYNCOBJECT *v4; // rdi
  struct DXGPROCESS *v5; // r13
  DXGSHAREDVMOBJECT *v6; // rax
  char v7; // si
  DXGSHAREDVMOBJECT *v8; // rbx
  __int64 v9; // r12
  unsigned int *v10; // r12
  unsigned int v11; // edx
  unsigned int v12; // r9d
  int EntryType; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // edx
  int v18; // edx
  __int64 v19; // rdi
  unsigned int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // edx
  int v23; // edx
  const wchar_t *v24; // r9
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned int v27; // edx
  int v28; // edx
  _EX_RUNDOWN_REF *v29; // rdx
  int v30; // r13d
  __int64 Src; // [rsp+20h] [rbp-49h]
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  _EX_RUNDOWN_REF *v34; // [rsp+58h] [rbp-11h] BYREF
  __int64 v35[4]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v36; // [rsp+80h] [rbp+17h]
  int v38; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+E0h] [rbp+77h] BYREF
  _EX_RUNDOWN_REF *v40; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  v4 = 0LL;
  v38 = 0;
  v5 = Current;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v34, 0LL);
  v6 = (DXGSHAREDVMOBJECT *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = 1;
  v8 = v6;
  if ( v6 )
  {
    *(_DWORD *)v6 = 0;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    v9 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)v2);
    if ( !v9 )
    {
      v7 = 0;
      goto LABEL_57;
    }
    v33 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35, (struct _KTHREAD **)v5);
    v10 = (unsigned int *)(v9 + 24);
    v11 = (*v10 >> 6) & 0xFFFFFF;
    if ( v11 >= *((_DWORD *)v5 + 74)
      || (v12 = *(_DWORD *)(*((_QWORD *)v5 + 35) + 16LL * v11 + 8), *v10 >> 30 != ((v12 >> 5) & 3))
      || (v12 & 0x2000) != 0
      || (v12 & 0x1F) == 0 )
    {
      v14 = *v10;
      goto LABEL_51;
    }
    EntryType = HMGRTABLE::GetEntryType((__int64)v5 + 280, v11);
    v14 = *v10;
    LODWORD(v39) = EntryType;
    if ( EntryType != 4 )
    {
      if ( EntryType == 8 )
      {
        v20 = (v14 >> 6) & 0xFFFFFF;
        if ( v20 < *((_DWORD *)v5 + 74) )
        {
          v21 = *((_QWORD *)v5 + 35);
          v22 = *(_DWORD *)(v21 + 16LL * v20 + 8);
          if ( v14 >> 30 == ((v22 >> 5) & 3) && (v22 & 0x2000) == 0 )
          {
            v23 = v22 & 0x1F;
            if ( v23 )
            {
              if ( v23 == 8 )
              {
                v4 = *(DXGSYNCOBJECT **)(v21 + 16LL * v20);
                if ( v4 && (*((_DWORD *)v4 + 106) & 2) != 0 )
                {
LABEL_29:
                  DXGSYNCOBJECT::AddReference(v4);
                  goto LABEL_42;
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
        WdLogSingleEntry1(2LL, *v10);
        WdLogGlobalForLineNumber = 7658;
        goto LABEL_31;
      }
      if ( EntryType == 11 )
      {
        v15 = (v14 >> 6) & 0xFFFFFF;
        if ( v15 >= *((_DWORD *)v5 + 74) )
        {
          goto LABEL_20;
        }
        v16 = *((_QWORD *)v5 + 35);
        v17 = *(_DWORD *)(v16 + 16LL * v15 + 8);
        if ( v14 >> 30 != ((v17 >> 5) & 3) )
        {
          goto LABEL_20;
        }
        if ( (v17 & 0x2000) != 0 )
        {
          goto LABEL_20;
        }
        v18 = v17 & 0x1F;
        if ( !v18 )
        {
          goto LABEL_20;
        }
        if ( v18 != 11 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_20:
          WdLogSingleEntry1(2LL, *v10);
          WdLogGlobalForLineNumber = 7670;
LABEL_31:
          v24 = L"Invalid sync object handle: 0x%I64x";
LABEL_32:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, *v10, 0LL, 0LL, 0LL, 0LL);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
LABEL_33:
          v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
          v7 = 1;
          goto LABEL_53;
        }
        v19 = *(_QWORD *)(v16 + 16LL * v15);
        if ( !v19 || (*(_DWORD *)(v19 + 72) & 2) == 0 )
        {
          goto LABEL_20;
        }
        v4 = *(DXGSYNCOBJECT **)(v19 + 32);
        goto LABEL_29;
      }
LABEL_51:
      WdLogSingleEntry1(2LL, v14);
      v24 = L"Invalid object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7683;
      goto LABEL_32;
    }
    v25 = (v14 >> 6) & 0xFFFFFF;
    if ( v25 < *((_DWORD *)v5 + 74) )
    {
      v26 = *((_QWORD *)v5 + 35);
      v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
      if ( v14 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x2000) == 0 )
      {
        v28 = v27 & 0x1F;
        if ( v28 )
        {
          if ( v28 == 4 )
          {
            v29 = *(_EX_RUNDOWN_REF **)(v26 + 16LL * v25);
            goto LABEL_41;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v29 = 0LL;
LABEL_41:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v40, v29);
    DXGRESOURCEREFERENCE::MoveAssign(&v34, &v40);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v40);
LABEL_42:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
    v30 = v39;
    if ( (_DWORD)v39 == 4 )
    {
      v35[0] = 48LL;
      v35[3] = 512LL;
      v35[1] = 0LL;
      v35[2] = 0LL;
      v36 = 0LL;
      v39 = 0LL;
      if ( (int)DxgkShareObjectsInternal(0LL, 0, 0LL, 1u, v10, (__int64)v35, 0x10000000u, &v33, (PVOID *)&v39) < 0 )
      {
        WdLogSingleEntry1(2LL, *v10);
        Src = *v10;
        WdLogGlobalForLineNumber = 7697;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Fail to create Nt Shareed object, handle: 0x%I64x",
          Src,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_33;
      }
      v4 = (DXGSYNCOBJECT *)v39;
    }
    v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
    *(_DWORD *)v8 = v30;
    *((_QWORD *)v8 + 1) = v4;
    *((_QWORD *)v8 + 2) = v33;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35, a1[12]);
    v38 = HMGRTABLE::AllocHandle((unsigned int *)a1[12] + 70, (__int64)v8, 13, 0, 0);
    if ( !v38 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7723;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate NT shared object handle",
        7723LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
    v7 = 1;
    goto LABEL_53;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 7635;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXGSHAREDVMOBJECT",
    7635LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v8 = 0LL;
LABEL_53:
  if ( !v38 && v8 )
  {
    DXGSHAREDVMOBJECT::ReleaseReference(v8);
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v2 + 16), &v38, 4u);
LABEL_57:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v34);
  return v7;
}
