/*
 * XREFs of HidpMajorHandler @ 0x1800059F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorDefault @ 0x1800016D8 (HidpIrpMajorDefault.c)
 *     HidpFdoResumeIdleForIo @ 0x180004580 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180007580 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcd @ 0x180013008 (WPP_RECORDER_AND_TRACE_SF_qdqqcd.c)
 *     HidpPdoPower @ 0x180016098 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1800167F0 (HidpFdoPower.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x180016DD8 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1800201D4 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021370 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 *     HidpIrpMajorPnp @ 0x18003D958 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x18003EF00 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rsi
  char v4; // r12
  __int64 v5; // rbp
  int v6; // r14d
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // r13
  PDEVICE_OBJECT *v10; // r8
  bool v11; // r10
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // edi
  unsigned __int64 v17; // rdx
  bool v18; // zf
  __int64 v19; // rdi
  __int64 v20; // r9
  __int64 v21; // rcx
  KIRQL v22; // al
  __int64 v23; // rcx
  KIRQL v24; // dl
  int v25; // eax
  int v26; // esi
  __int64 v27; // rcx
  __int64 v28; // rsi
  _BYTE *v29; // r9
  char v30; // bp
  _QWORD *v31; // r9
  _QWORD *v32; // r8
  KSPIN_LOCK *v33; // rcx
  bool v34; // r10
  bool v35; // dl
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-A8h]
  ULONG Priority; // [rsp+28h] [rbp-A0h]
  int v38; // [rsp+30h] [rbp-98h]
  void *v39; // [rsp+38h] [rbp-90h]
  __int64 v40; // [rsp+70h] [rbp-58h]
  char v41; // [rsp+D0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp+10h]
  __int64 v43; // [rsp+E0h] [rbp+18h]
  __int64 v44; // [rsp+E8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_BYTE *)(v2 + 24);
  v5 = v2 + 32;
  v6 = **(unsigned __int8 **)(a2 + 184);
  if ( v4 )
  {
    v7 = v2 + 32;
    v8 = (_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL);
  }
  else
  {
    v7 = 0LL;
    v8 = (_QWORD *)(v2 + 32);
  }
  v9 = v8[84];
  v10 = &WPP_GLOBAL_Control;
  v40 = v7;
  if ( v6 != 27 )
  {
    if ( v6 != 14 && v6 != 15 && v6 != 22 )
    {
      if ( v4 )
      {
        v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                   && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( v11 || (_BYTE)v10 )
        {
          v39 = &WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids;
          LOWORD(v38) = 14;
          WPP_RECORDER_AND_TRACE_SF_qdqqc(WPP_GLOBAL_Control->AttachedDevice, v11, (_DWORD)v10, v9, 5);
        }
      }
      else
      {
        v34 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( !v34 && !v35 )
          goto LABEL_17;
        v39 = &WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids;
        LOWORD(v38) = 15;
        WPP_RECORDER_AND_TRACE_SF_qqc(WPP_GLOBAL_Control->AttachedDevice, v34, v35, v9, 5);
      }
      v10 = &WPP_GLOBAL_Control;
    }
LABEL_17:
    if ( v6 == 3 )
    {
      v12 = HidpIrpMajorRead(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    }
    if ( v6 == 2 )
    {
      v12 = HidpIrpMajorClose(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
LABEL_21:
      v15 = v12;
      goto LABEL_22;
    }
  }
  v17 = 0x180000000uLL;
  switch ( v6 )
  {
    case 0:
      v12 = HidpIrpMajorCreate(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    case 4:
      v18 = *(_BYTE *)(v2 + 24) == 0;
      v41 = 0;
      if ( v18 )
      {
        v15 = -1073741585;
        goto LABEL_71;
      }
      v19 = *(_QWORD *)(v2 + 96) + 32LL;
      v44 = v19;
      LOBYTE(v17) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = &WPP_cc6278634ffa382d4d0173c5ca0c4d0f_Traceguids;
        LOWORD(v38) = 11;
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqc(WPP_GLOBAL_Control->AttachedDevice, v17, (_DWORD)v10, *(_QWORD *)(v19 + 672), 4);
      }
      if ( *(_DWORD *)(v2 + 36) != 3 || !*(_DWORD *)(v19 + 1720) )
      {
        v15 = -1073741667;
LABEL_71:
        *(_DWORD *)(a2 + 48) = v15;
        IofCompleteRequest((PIRP)a2, 0);
        goto LABEL_22;
      }
      v20 = *(_QWORD *)(v2 + 96) + 32LL;
      v43 = v20;
      v21 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v20 + 2120), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(v2 + 368), v21);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v20, 8u);
      SpinLock = (PKSPIN_LOCK)(v43 + 384);
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v43 + 384));
      v23 = v43;
      v24 = v22;
      v25 = *(_DWORD *)(v43 + 1720);
      if ( v25 != 1 )
      {
        if ( v25 )
        {
          if ( v25 == 2 )
          {
            _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
            if ( !*(_BYTE *)(a2 + 68) )
            {
              v31 = *(_QWORD **)(v23 + 400);
              v32 = (_QWORD *)(a2 + 168);
              if ( *v31 != v23 + 392 )
                __fastfail(3u);
              *v32 = v23 + 392;
              *(_QWORD *)(a2 + 176) = v31;
              *v31 = v32;
              *(_QWORD *)(v23 + 400) = v32;
              ++*(_DWORD *)(v23 + 408);
              v33 = SpinLock;
              *(_QWORD *)(a2 + 120) = v2;
              v26 = 259;
              *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
              KeReleaseSpinLock(v33, v24);
              v15 = 259;
              v30 = 1;
              goto LABEL_68;
            }
            if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
            {
              v26 = -1073741536;
              goto LABEL_67;
            }
            *(_QWORD *)(a2 + 176) = a2 + 168;
            *(_QWORD *)(a2 + 168) = a2 + 168;
            ++*(_DWORD *)(v23 + 408);
            *(_QWORD *)(a2 + 120) = v2;
            v26 = 259;
            *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
          }
          else
          {
            v26 = 0;
          }
          v15 = v26;
          KeReleaseSpinLock(SpinLock, v24);
          if ( !v26 )
          {
            v19 = v44;
            goto LABEL_50;
          }
          v30 = 1;
LABEL_68:
          if ( v26 == 259 )
            goto LABEL_22;
          goto LABEL_55;
        }
        v26 = -1073741811;
LABEL_67:
        KeReleaseSpinLock(SpinLock, v24);
        v15 = v26;
        HidpFdoReleasePoFxPowerReferenceWithTag(v43, 8);
        v30 = 0;
        goto LABEL_68;
      }
      ++*(_DWORD *)(v43 + 1860);
      KeReleaseSpinLock(SpinLock, v24);
LABEL_50:
      v27 = *(_QWORD *)(a2 + 8);
      v28 = *(_QWORD *)(a2 + 184);
      if ( v27 )
      {
        if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        {
          SpinLock = *(PKSPIN_LOCK *)(v27 + 24);
          v29 = SpinLock;
        }
        else
        {
          v29 = MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000010u);
        }
      }
      else
      {
        v29 = 0LL;
      }
      v15 = HidpWriteReport((__int64 *)v19, v5, a2, v29, *(_DWORD *)(v28 + 8), 0, &v41);
      if ( v41 )
        goto LABEL_22;
      v30 = 1;
LABEL_55:
      *(_DWORD *)(a2 + 48) = v15;
      IofCompleteRequest((PIRP)a2, 0);
      if ( v30 )
        HidpFdoResumeIdleForIo(v44, a2);
LABEL_22:
      if ( (_BYTE)v6 != 27 && (_BYTE)v6 != 14 && (_BYTE)v6 != 22 && (int)(v15 + 0x80000000) >= 0 && v15 != -1073741637 )
      {
        if ( v4 )
        {
          LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqcd(
              WPP_GLOBAL_Control->AttachedDevice,
              v13,
              v14,
              v9,
              BugCheckOnFailure,
              Priority,
              v38,
              (_DWORD)v39,
              *(_QWORD *)(*(_QWORD *)(v40 + 64) + 32LL),
              *(_DWORD *)(v40 + 8),
              *(_QWORD *)(v40 + 48),
              a2,
              v6,
              v15);
          }
        }
        else
        {
          LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qqcd(
              WPP_GLOBAL_Control->AttachedDevice,
              v13,
              v14,
              v9,
              4,
              4,
              17,
              (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
              *v8,
              a2,
              v6,
              v15);
          }
        }
      }
      return v15;
    case 14:
      v12 = HidpIrpMajorDeviceControl(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    case 15:
      v12 = HidpIrpMajorINTERNALDeviceControl(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    case 22:
      if ( *(_BYTE *)(v2 + 24) )
        v12 = HidpPdoPower(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      else
        v12 = HidpFdoPower(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    case 23:
      v12 = HidpIrpMajorSystemControl(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    case 27:
      v12 = HidpIrpMajorPnp(v2, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_21;
    default:
      v12 = HidpIrpMajorDefault(v2, (_IRP *)a2, (__int64)&WPP_GLOBAL_Control);
      goto LABEL_21;
  }
}
