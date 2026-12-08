/*
 * XREFs of StorPortUnitActiveConditionStep1
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidIsUnitControlSupported
 *     RaMiniportIsFeatureSupported
 *     RaUnitStartResetIo
 *     RiNormalizeDeviceQueue
 *     StorSubmitIoGatewayItem
 */

void __fastcall StorPortUnitActiveConditionStep1(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // r12d
  KSPIN_LOCK *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  KIRQL v9; // r14
  KIRQL v10; // al
  signed __int64 v11; // r15
  bool v12; // zf
  signed __int64 v13; // rax
  __int64 v14; // rax
  signed __int64 v15; // rdi
  __int64 v16; // r15
  char v17; // r8
  __int64 v18; // rax
  signed __int64 v19; // rdx
  signed __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  _QWORD *v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // rax
  __int64 v31; // r14
  __int64 v32; // r15
  __int64 v33; // r13
  __int64 v34; // r10
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  _DWORD *v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rcx
  void (__fastcall *v43)(__int64, __int64, _KLOCK_QUEUE_HANDLE *, __int64); // rax
  signed __int64 v44; // rax
  signed __int64 v45; // rtt
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  _DWORD *v49; // r10
  __int64 v50; // rcx
  _DWORD *v51; // r9
  KIRQL v52; // di
  __int64 v53; // rcx
  _DWORD *v54; // r10
  __int64 v55; // rcx
  _DWORD *v56; // r10
  __int64 v57; // rcx
  _DWORD *v58; // r10
  __int64 v59; // rcx
  _DWORD *v60; // r10
  __int64 v61; // rcx
  _DWORD *v62; // r9
  __int64 v63; // rcx
  _DWORD *v64; // r9
  __int64 v65; // rcx
  _DWORD *v66; // r9
  __int64 v67; // rcx
  _DWORD *v68; // r9
  KIRQL v69; // di
  __int64 v70; // rdx
  __int64 v71; // rax
  __int16 v72; // cx
  _DWORD *v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  KIRQL v76; // al
  __int64 v77; // rdx
  int v78; // ecx
  __int64 v79; // [rsp+20h] [rbp-59h]
  __int64 v80; // [rsp+28h] [rbp-51h]
  __int64 v81; // [rsp+30h] [rbp-49h]
  __int64 v82; // [rsp+38h] [rbp-41h]
  __int64 v83; // [rsp+40h] [rbp-39h]
  KIRQL v84; // [rsp+50h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-21h] BYREF
  __int128 v87; // [rsp+70h] [rbp-9h] BYREF
  __int128 v88; // [rsp+80h] [rbp+7h]
  __int128 v89; // [rsp+90h] [rbp+17h]
  __int64 v90; // [rsp+A0h] [rbp+27h]

  if ( (*(_DWORD *)(a1 + 504) & 0x8000) == 0
    || !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    return;
  }
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    McTemplateK0pquuuq_EtwWriteTransfer(
      *(_QWORD *)(a1 + 24),
      &EventUnitActiveConditionStart,
      v4,
      **(_QWORD **)(a1 + 1872),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
      *(_BYTE *)(a1 + 104),
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      a2);
  }
  v5 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) & 4) != 0 )
  {
    v30 = *(_DWORD **)(a1 + 24);
    v31 = 256LL;
    v32 = 264LL;
    v33 = 272LL;
    v34 = 280LL;
    if ( *v30 == 1094997074 )
    {
      v35 = (__int64)(v30 + 94);
      v36 = (__int64)(v30 + 158);
      v37 = (__int64)(v30 + 160);
      v38 = (__int64)(v30 + 162);
      v39 = (__int64)(v30 + 164);
    }
    else if ( *v30 == 1314275652 )
    {
      v35 = (__int64)(v30 + 42);
      v36 = (__int64)(v30 + 106);
      v37 = (__int64)(v30 + 108);
      v38 = (__int64)(v30 + 110);
      v39 = (__int64)(v30 + 112);
    }
    else
    {
      v35 = 0LL;
      v36 = 256LL;
      v37 = 264LL;
      v38 = 272LL;
      v39 = 280LL;
    }
    if ( **(_DWORD **)(v35 + 232) == 208 )
    {
      if ( (*(_DWORD *)(v35 + 248) & 0x10) == 0 )
      {
        *(_QWORD *)v36 = 0LL;
        *(_QWORD *)v37 = 0LL;
        *(_QWORD *)v38 = 0LL;
        *(_QWORD *)v39 = 0LL;
        *(_DWORD *)(v35 + 252) = 12;
        if ( RaMiniportIsFeatureSupported(v35, 0) )
        {
          *v49 = 13;
        }
        if ( RaMiniportIsFeatureSupported(v48, 1) )
        {
          *v54 = 14;
        }
        if ( RaMiniportIsFeatureSupported(v53, 4) )
        {
          *v56 = 15;
        }
        if ( RaMiniportIsFeatureSupported(v55, 11) )
        {
          *(_DWORD *)(v35 + 288) = 16;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 232) + 184LL) & 0x20000) != 0 )
        {
          *v58 = 17;
        }
        if ( RaMiniportIsFeatureSupported(v57, 14) )
        {
          *v60 = 32;
        }
        if ( (int)RaCallMiniportUnitControl(v59, 0LL, (__int64)v60) < 0 )
        {
          goto LABEL_7;
        }
        *(_DWORD *)(v35 + 248) |= 0x10u;
        v34 = 280LL;
      }
      if ( !*(_BYTE *)(v35 + 262) )
      {
        goto LABEL_7;
      }
      v40 = *(_DWORD **)(a1 + 24);
      if ( *v40 == 1094997074 )
      {
        v41 = (__int64)(v40 + 94);
        v31 = (__int64)(v40 + 158);
        v32 = (__int64)(v40 + 160);
        v33 = (__int64)(v40 + 162);
        v34 = (__int64)(v40 + 164);
      }
      else if ( *v40 == 1314275652 )
      {
        v41 = (__int64)(v40 + 42);
        v31 = (__int64)(v40 + 106);
        v32 = (__int64)(v40 + 108);
        v33 = (__int64)(v40 + 110);
        v34 = (__int64)(v40 + 112);
      }
      else
      {
        v41 = 0LL;
      }
      if ( **(_DWORD **)(v41 + 232) != 208 )
      {
        goto LABEL_7;
      }
      if ( (*(_DWORD *)(v41 + 248) & 0x10) != 0 )
      {
        goto LABEL_68;
      }
      *(_QWORD *)v31 = 0LL;
      *(_QWORD *)v32 = 0LL;
      *(_QWORD *)v33 = 0LL;
      *(_QWORD *)v34 = 0LL;
      *(_DWORD *)(v41 + 252) = 12;
      if ( RaMiniportIsFeatureSupported(v41, 0) )
      {
        *v51 = 13;
      }
      if ( RaMiniportIsFeatureSupported(v50, 1) )
      {
        *v62 = 14;
      }
      if ( RaMiniportIsFeatureSupported(v61, 4) )
      {
        *v64 = 15;
      }
      if ( RaMiniportIsFeatureSupported(v63, 11) )
      {
        *(_DWORD *)(v41 + 288) = 16;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v41 + 232) + 184LL) & 0x20000) != 0 )
      {
        *v66 = 17;
      }
      if ( RaMiniportIsFeatureSupported(v65, 14) )
      {
        *v68 = 32;
      }
      if ( (int)RaCallMiniportUnitControl(v67, 0LL, (__int64)v68) >= 0 )
      {
        *(_DWORD *)(v41 + 248) |= 0x10u;
LABEL_68:
        if ( *(_BYTE *)(v41 + 262) )
        {
          v42 = *(_QWORD *)(a1 + 24);
          *(_WORD *)(&LockHandle.OldIrql + 5) = 0;
          *(&LockHandle.OldIrql + 7) = 0;
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)0x1800000001LL;
          LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
          *(_DWORD *)&LockHandle.OldIrql = 0;
          *(&LockHandle.OldIrql + 4) = 1;
          v43 = *(void (__fastcall **)(__int64, __int64, _KLOCK_QUEUE_HANDLE *, __int64))(*(_QWORD *)(v42 + 608) + 200LL);
          if ( v43 )
          {
            v43(*(_QWORD *)(v42 + 616) + 16LL, 6LL, &LockHandle, v39);
            Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline();
          }
        }
      }
    }
  }
LABEL_7:
  v6 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 1872) + 96LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
  *(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) |= 2u;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    while ( 1 )
    {
      v7 = (_QWORD *)(*(_QWORD *)(a1 + 1872) + 80LL);
      if ( (_QWORD *)*v7 == v7 )
      {
        break;
      }
      v22 = *(_QWORD **)(*(_QWORD *)(a1 + 1872) + 88LL);
      if ( (_QWORD *)*v22 != v7 || (v23 = (_QWORD *)v22[1], (_QWORD *)*v23 != v22) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 88LL) = v23;
      *v23 = v7;
      v24 = v22[2];
      v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL);
      v26 = *(unsigned __int8 *)(v25 + 2);
      if ( (_BYTE)v26 == 40 )
      {
        v26 = *(_DWORD *)(v25 + 20);
      }
      v27 = v26 - 16;
      if ( !v27 || (v28 = v27 - 2) == 0 || (v29 = v28 - 1) == 0 || v29 == 13 )
      {
        v52 = KfRaiseIrql(2u);
        RaUnitStartResetIo(*(_QWORD *)(a1 + 8), v24, a1 + 1824);
        KeLowerIrql(v52);
      }
      ExFreePoolWithTag(v22, 'OPaR');
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !*(_BYTE *)(a1 + 759) )
  {
    goto LABEL_44;
  }
  *(_BYTE *)(a1 + 759) = 0;
  v87 = 0LL;
  v90 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x40u;
    v70 = *(_QWORD *)(a1 + 32);
    if ( (*(_DWORD *)(v70 + 80) & 0x1E0) == 0 && *(int *)(v70 + 84) <= 0 )
    {
      *(_QWORD *)&v87 = 0x3800000038LL;
      DWORD2(v87) = 3;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        v71 = *(_QWORD *)(a1 + 24);
        WORD4(v89) = 1;
        HIDWORD(v89) = 4;
        v72 = *(_WORD *)(v71 + 56);
        LOWORD(v90) = *(_WORD *)(a1 + 104);
        BYTE2(v90) = *(_BYTE *)(a1 + 106);
        WORD5(v89) = v72;
      }
      v73 = *(_DWORD **)(a1 + 24);
      if ( *v73 == 1094997074 )
      {
        v74 = (__int64)(v73 + 94);
      }
      else if ( *v73 == 1314275652 )
      {
        v74 = (__int64)(v73 + 42);
      }
      else
      {
        v74 = 0LL;
      }
      RaCallMiniportUnitControl(v74, 31LL, (__int64)&v87);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v69);
  }
  v87 = 0LL;
  *(_QWORD *)&v88 = 0LL;
  v9 = 0;
  DWORD2(v88) = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v5 = 0;
    v9 = KfRaiseIrql(2u);
  }
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792));
  v11 = *(_QWORD *)(a1 + 808);
  v84 = v10;
  if ( (v11 & 1) == 0 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 800));
    ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 800));
    do
    {
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v11 | 1, v11);
      v12 = v11 == v13;
      v11 = v13;
    }
    while ( !v12 && (v13 & 1) == 0 );
  }
  v14 = RiNormalizeDeviceQueue(a1 + 720, 0);
  v15 = *(_QWORD *)(a1 + 808);
  v16 = v14;
  v17 = 0;
  while ( (v15 & 3) != 0
       && !*(_DWORD *)(a1 + 748)
       && !*(_DWORD *)(a1 + 736)
       && !*(_DWORD *)(a1 + 752)
       && !*(_BYTE *)(a1 + 757)
       && !*(_BYTE *)(a1 + 759)
       && !*(_BYTE *)(a1 + 756)
       && *(int *)(a1 + 744) <= 0
       && !*(_BYTE *)(a1 + 758) )
  {
    v18 = v15;
    if ( (v15 & 1) != 0 )
    {
      if ( !v17 )
      {
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 800));
        v17 = 1;
      }
      v18 = v15 ^ 1;
    }
    v19 = v18 ^ 2;
    if ( (v15 & 2) == 0 )
    {
      v19 = v18;
    }
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v19, v15);
    v12 = v15 == v20;
    v15 = v20;
    if ( v12 )
    {
      if ( *(_BYTE *)(a1 + 757) || *(_BYTE *)(a1 + 759) || *(_BYTE *)(a1 + 756) || *(int *)(a1 + 744) > 0 )
      {
        v44 = *(_QWORD *)(a1 + 808);
        if ( (v44 & 3) == 0 )
        {
          do
          {
            v45 = v44;
            v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v44 | 2, v44);
          }
          while ( v45 != v44 && (v44 & 3) == 0 );
        }
      }
      break;
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792), v84);
  if ( v16 )
  {
    if ( StorSubmitIoGatewayItem(*(_QWORD *)(a1 + 728), v16, &v87) )
    {
      v46 = *(_QWORD *)(a1 + 728);
      if ( (*(_BYTE *)(*(_QWORD *)(v46 + 48) + 112LL) & 4) != 0 )
      {
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          if ( *(_DWORD *)(v46 + 40) != 1699901262 || !*(_DWORD *)(v46 + 24) || *(_DWORD *)(v46 + 192) )
          {
            goto LABEL_40;
          }
        }
        else if ( *(_DWORD *)(v46 + 40) != 1699901262 || !*(_DWORD *)(v46 + 24) || *(_DWORD *)(v46 + 192) )
        {
          goto LABEL_40;
        }
        v75 = *(_QWORD *)(a1 + 728);
        *(_DWORD *)(v46 + 40) = 0;
        RaidAdapterRestartGateway(v75);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(a1 + 712))(
        *(_QWORD *)(a1 + 704),
        v16 - 120,
        &v87,
        0LL);
    }
  }
LABEL_40:
  if ( !v5 )
  {
    KeLowerIrql(v9);
  }
  if ( !*(_BYTE *)(a1 + 759) )
  {
    v21 = *(_QWORD *)(a1 + 32);
    if ( v21 )
    {
      v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 24));
      v77 = *(_QWORD *)(a1 + 32);
      v78 = *(_DWORD *)(v77 + 80);
      if ( (v78 & 8) != 0 )
      {
        *(_DWORD *)(v77 + 80) = v78 & 0xFFFFFFF7;
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x10u;
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v76);
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 72LL) = 0LL;
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(*(_QWORD *)(a1 + 32) + 64LL),
          (PIO_WORKITEM_ROUTINE)RaAcquirePowerRefWorkRoutine,
          CriticalWorkQueue,
          (PVOID)(*(_QWORD *)(a1 + 32) + 64LL));
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v77 + 24), v76);
      }
    }
  }
LABEL_44:
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 24);
      LODWORD(v83) = a2;
      LOBYTE(v82) = *(_BYTE *)(a1 + 106);
      LOBYTE(v81) = *(_BYTE *)(a1 + 105);
      LOBYTE(v80) = *(_BYTE *)(a1 + 104);
      LODWORD(v79) = *(_DWORD *)(v47 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v47,
        &EventUnitActiveConditionStop,
        v8,
        **(_QWORD **)(a1 + 1872),
        v79,
        v80,
        v81,
        v82,
        v83);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
}
