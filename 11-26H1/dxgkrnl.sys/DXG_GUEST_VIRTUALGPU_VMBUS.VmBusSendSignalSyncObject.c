/*
 * XREFs of ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncOrAsyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@@Z
 *     ?VmBusSubmitSignalToHwQueueHelper@@YAJPEAVDXGPROCESS@@_NIIPEBI2PEB_KPEAI4PEA_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        unsigned int a3,
        unsigned int *a4,
        struct _D3DDDICB_SIGNALFLAGS a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        unsigned __int64 a9,
        void *const *a10,
        char a11,
        bool a12,
        struct DXGDEVICE *a13)
{
  __int64 v13; // r15
  __int64 v14; // rax
  const wchar_t *v15; // r9
  __int64 v16; // rbx
  char v18; // r15
  struct DXGPROCESS *v19; // r11
  unsigned int v20; // edx
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  bool v23; // al
  unsigned int v24; // r8d
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  int v28; // edx
  int v29; // edx
  __int64 v30; // rax
  const wchar_t *v31; // r9
  int v32; // esi
  PVOID v33; // r12
  unsigned int i; // r15d
  unsigned int v35; // r9d
  unsigned int v37; // edx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 *v40; // r15
  HANDLE v41; // rax
  unsigned int v42; // r12d
  __int64 v43; // r13
  unsigned int v44; // edx
  unsigned int v45; // r10d
  unsigned int v46; // r15d
  bool v47; // al
  unsigned int v48; // r8d
  __int64 v49; // rcx
  __int64 v50; // rsi
  DXGSYNCOBJECT *v51; // rsi
  __int64 v52; // r8
  int v53; // edx
  int v54; // edx
  __int64 v55; // rcx
  int v58; // [rsp+60h] [rbp-1D8h]
  PVOID Object; // [rsp+68h] [rbp-1D0h] BYREF
  unsigned __int64 *v60; // [rsp+70h] [rbp-1C8h]
  unsigned __int64 *v61; // [rsp+78h] [rbp-1C0h]
  unsigned int *v62; // [rsp+80h] [rbp-1B8h]
  void *const *v63; // [rsp+88h] [rbp-1B0h]
  PVOID v64; // [rsp+90h] [rbp-1A8h]
  _BYTE v65[24]; // [rsp+98h] [rbp-1A0h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-188h]
  struct DXGPROCESS *v67; // [rsp+B8h] [rbp-180h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v68; // [rsp+C8h] [rbp-170h]
  __int128 v69; // [rsp+D0h] [rbp-168h] BYREF
  int v70; // [rsp+E0h] [rbp-158h]

  v62 = a4;
  v13 = a3;
  v68 = this;
  v67 = a2;
  v61 = a8;
  v63 = a10;
  if ( a3 >= 0x4000 || a6 >= 0x4000 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 9380LL;
    v15 = L"ObjectCount or BroadcastContextCount is too big";
    goto LABEL_96;
  }
  if ( a12 && (!a13 || a6 || a7 || (*(_BYTE *)&a5.0 & 2) != 0) )
  {
    WdLogSingleEntry0(2LL);
    v14 = 9388LL;
    v15 = L"Invalid parameters for signal from CPU";
LABEL_96:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v58 = a8 != 0LL ? 8 * a3 : 0;
  v69 = 0LL;
  v70 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v69, this, v58 + 4 * (a3 + a6 + 14), 0LL, 0LL, 0LL);
  v16 = v69;
  if ( !(_QWORD)v69 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 9401;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to allocate memory", 9401LL, 0LL, 0LL, 0LL, 0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v69);
    return 3221225495LL;
  }
  *(_QWORD *)v69 = 0LL;
  *(_DWORD *)(v16 + 8) = 0;
  *(_BYTE *)(v16 + 12) = 0;
  *(_DWORD *)(v16 + 12) &= 0x1FFu;
  *(_QWORD *)(v16 + 16) = 26LL;
  *(_DWORD *)(v16 + 8) = DXGPROCESS::GetHostProcess(a2);
  *(_DWORD *)(v16 + 32) = a6;
  *(struct _D3DDDICB_SIGNALFLAGS *)(v16 + 28) = a5;
  if ( a12 )
  {
    *(_DWORD *)(v16 + 48) = *((_DWORD *)a13 + 118);
  }
  *(_DWORD *)(v16 + 24) = v13;
  *(_QWORD *)(v16 + 40) = a9;
  Object = (PVOID)(v16 + 4 * v13);
  if ( v58 )
  {
    v60 = (unsigned __int64 *)(v16 + 4 * v13 + 4 * (a6 + 14LL));
  }
  else
  {
    v60 = 0LL;
  }
  v64 = 0LL;
  v18 = 0;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v65, (struct _KTHREAD **)a2);
  v19 = a2;
  if ( !a12 )
  {
    v20 = (*a7 >> 6) & 0xFFFFFF;
    v21 = *a7 >> 30;
    v22 = *((_DWORD *)a2 + 74);
    v23 = v20 < v22
       && (v24 = *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * v20 + 8), v21 == ((v24 >> 5) & 3))
       && (v24 & 0x2000) == 0
       && (v24 & 0x1F) != 0;
    v25 = 2LL * v20;
    if ( !v23
      || (v26 = *((_QWORD *)a2 + 35), (*(_BYTE *)(v26 + 16LL * v20 + 8) & 0x1F) != 7)
      || !*(_QWORD *)(v26 + 16LL * v20) )
    {
      if ( v20 >= v22 )
      {
        goto LABEL_31;
      }
      v27 = *((_QWORD *)a2 + 35);
      v28 = *(_DWORD *)(v27 + 16LL * v20 + 8);
      if ( v21 != ((*(_DWORD *)(v27 + 8 * v25 + 8) >> 5) & 3) )
      {
        goto LABEL_31;
      }
      if ( (v28 & 0x2000) != 0 )
      {
        goto LABEL_31;
      }
      v29 = v28 & 0x1F;
      if ( !v29 )
      {
        goto LABEL_31;
      }
      if ( v29 != 15 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_31;
      }
      if ( !*(_QWORD *)(v27 + 8 * v25) )
      {
LABEL_31:
        WdLogSingleEntry1(2LL, *a7);
        WdLogGlobalForLineNumber = 9437;
        v30 = *a7;
LABEL_32:
        v31 = L"Invalid context handle: 0x%I64x";
LABEL_33:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
        v32 = -1073741811;
        goto LABEL_34;
      }
      v18 = 1;
    }
  }
  v66 = v16 + 56;
  if ( !v18 )
  {
    for ( i = 0; i < a6; ++i )
    {
      v35 = (a7[i] >> 6) & 0xFFFFFF;
      if ( v35 < *((_DWORD *)v19 + 74)
        && (v37 = *(_DWORD *)(*((_QWORD *)v19 + 35) + 16LL * v35 + 8), a7[i] >> 30 == ((v37 >> 5) & 3))
        && (v37 & 0x2000) == 0
        && (v37 & 0x1F) != 0 )
      {
        v39 = *((_QWORD *)v19 + 35);
        if ( (*(_BYTE *)(v39 + 16LL * v35 + 8) & 0x1F) == 7 )
        {
          v38 = *(_QWORD *)(v39 + 16LL * v35);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v38 = 0LL;
          v19 = a2;
        }
      }
      else
      {
        v38 = 0LL;
      }
      if ( !v38 )
      {
        WdLogSingleEntry1(2LL, a7[i]);
        WdLogGlobalForLineNumber = 9481;
        v30 = a7[i];
        goto LABEL_32;
      }
      *((_DWORD *)Object + i + 14) = *(_DWORD *)(v38 + 28);
    }
    if ( (*(_BYTE *)&a5.0 & 2) != 0 )
    {
      v40 = (__int64 *)v63;
      if ( (*((_DWORD *)v19 + 102) & 0x10) != 0 )
      {
        v41 = *v63;
      }
      else
      {
        Object = 0LL;
        v32 = ObReferenceObjectByHandle(*v63, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
        v33 = Object;
        v64 = Object;
        if ( v32 < 0 )
        {
          WdLogSingleEntry1(3LL, *v40);
          WdLogGlobalForLineNumber = 9498;
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v65);
          goto LABEL_40;
        }
        v41 = Object;
      }
      *(_QWORD *)(v16 + 48) = v41;
      goto LABEL_39;
    }
    v42 = 0;
    v43 = v66;
    while ( 1 )
    {
      if ( v42 >= a3 )
      {
        goto LABEL_39;
      }
      v44 = (v62[v42] >> 6) & 0xFFFFFF;
      v45 = v62[v42] >> 30;
      v46 = *((_DWORD *)v19 + 74);
      v47 = v44 < v46
         && (v48 = *(_DWORD *)(*((_QWORD *)v19 + 35) + 16LL * v44 + 8), v45 == ((v48 >> 5) & 3))
         && (v48 & 0x2000) == 0
         && (v48 & 0x1F) != 0;
      v49 = 2LL * v44;
      if ( v47 )
      {
        v50 = *((_QWORD *)v19 + 35);
        if ( (*(_BYTE *)(v50 + 16LL * v44 + 8) & 0x1F) == 8 )
        {
          v51 = *(DXGSYNCOBJECT **)(v50 + 16LL * v44);
          if ( v51 )
          {
            *(_DWORD *)(v43 + 4LL * v42) = DXGSYNCOBJECT::GetHostHandle(v51, v62[v42]);
            goto LABEL_88;
          }
        }
      }
      if ( v44 >= v46 )
      {
        goto LABEL_85;
      }
      v52 = *((_QWORD *)v19 + 35);
      v53 = *(_DWORD *)(v52 + 16LL * v44 + 8);
      if ( v45 != ((*(_DWORD *)(v52 + 8 * v49 + 8) >> 5) & 3) )
      {
        goto LABEL_85;
      }
      if ( (v53 & 0x2000) != 0 )
      {
        goto LABEL_85;
      }
      v54 = v53 & 0x1F;
      if ( !v54 )
      {
        goto LABEL_85;
      }
      if ( v54 != 11 )
      {
        break;
      }
      v55 = *(_QWORD *)(v52 + 8 * v49);
LABEL_86:
      if ( !v55 )
      {
        WdLogSingleEntry1(2LL, v62[v42]);
        WdLogGlobalForLineNumber = 9537;
        v30 = v62[v42];
        v31 = L"Invalid sync object handle 0x%I64x";
        goto LABEL_33;
      }
      *(_DWORD *)(v43 + 4LL * v42) = *(_DWORD *)(v55 + 44);
      v51 = *(DXGSYNCOBJECT **)(v55 + 32);
LABEL_88:
      if ( v58 && ((*((_DWORD *)v51 + 105) - 5) & 0xFFFFFFFD) == 0 )
      {
        if ( a11 )
        {
          RtlCopyFromUser(&v60[v42], &v61[v42], 8uLL);
        }
        else
        {
          v60[v42] = v61[v42];
        }
      }
      ++v42;
      v19 = a2;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_85:
    v55 = 0LL;
    goto LABEL_86;
  }
  v32 = VmBusSubmitSignalToHwQueueHelper(
          a2,
          a11,
          a3,
          a6,
          a7,
          v62,
          v61,
          (unsigned int *)Object + 14,
          (unsigned int *)(v16 + 56),
          v60);
  if ( v32 >= 0 )
  {
LABEL_39:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v65);
    v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(
            (struct _KTHREAD **)v68,
            (struct DXGVMBUSMESSAGE *)&v69);
    v33 = v64;
    goto LABEL_40;
  }
LABEL_34:
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v65);
  v33 = 0LL;
LABEL_40:
  if ( v32 < 0 )
  {
    if ( v33 )
    {
      ObfDereferenceObject(v33);
    }
    WdLogSingleEntry1(2LL, v32);
    WdLogGlobalForLineNumber = 9587;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendSignalSyncObject failed: 0x%I64x",
      v32,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v69);
  return (unsigned int)v32;
}
