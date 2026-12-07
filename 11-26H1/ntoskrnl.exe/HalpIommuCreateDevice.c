/*
 * XREFs of HalpIommuCreateDevice
 * Callers:
 *     HalpIommuUnblockDevice
 *     IommuCreateAtsDevice
 *     IommuDeviceCreate
 *     IommuDomainAttachDevice
 *     IommuMapDevice
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExWaitForRundownProtectionRelease
 *     Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuCloneDeviceId
 *     HalpIommuCreateDeviceInternal
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IidAreIdsStrictlyEqual
 *     IommupDeviceDisableSvm
 *     IommupDeviceEnableSvm
 *     IommupDeviceGetAtsSettings
 *     IommupDeviceGetPasidSettings
 *     IommupGetDeviceCreationConfigEntry
 *     IommupHvUnregisterDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall HalpIommuCreateDevice(__int64 Src, void *a2, __int64 *a3, struct _KLOCK_ENTRIES *a4, __int64 *a5)
{
  unsigned __int64 v5; // r12
  _QWORD *v6; // r13
  __int32 v7; // edi
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  char v12; // r14
  unsigned __int8 CurrentIrql; // r15
  __int64 i; // rsi
  __int64 *DeviceCreationConfigEntry; // rax
  __int64 *v16; // rcx
  int AcpiDeviceMapping; // ebx
  PVOID v18; // r12
  char v19; // di
  char v20; // r13
  __int64 *v21; // rax
  unsigned __int64 v22; // rax
  int v23; // r10d
  __int64 *v24; // r11
  __int64 v25; // rdx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rdi
  __int64 *v30; // r11
  char v31; // al
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  void *v36; // rax
  __int64 v37; // rdi
  _QWORD *v38; // r15
  int v39; // eax
  char v40; // r12
  unsigned __int8 v41; // bl
  __int64 v42; // r10
  __int64 *v43; // r11
  __int64 *v44; // r10
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned __int64 v48; // r12
  void *v49; // rcx
  __int64 v50; // rcx
  ULONG_PTR *v51; // r12
  _DWORD *v52; // rax
  __int64 v53; // r8
  int v54; // eax
  __int64 v55; // rcx
  int *v56; // rdx
  int v57; // ebx
  __int64 v58; // rcx
  _DWORD *v59; // rax
  __int64 v60; // r8
  __int64 v61; // rax
  PVOID v62; // rbx
  __int64 *v63; // rdx
  __int64 *v64; // rax
  unsigned __int8 v65; // di
  __int64 *v66; // rax
  int v67; // edx
  unsigned __int8 v68; // di
  __int64 v69; // rdx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  char v76; // [rsp+3Ah] [rbp-3Fh] BYREF
  char v77; // [rsp+3Bh] [rbp-3Eh] BYREF
  char v78; // [rsp+3Ch] [rbp-3Dh] BYREF
  char v79; // [rsp+3Dh] [rbp-3Ch]
  char v80[2]; // [rsp+3Eh] [rbp-3Bh] BYREF
  BOOL v81; // [rsp+40h] [rbp-39h]
  void *v82; // [rsp+48h] [rbp-31h]
  __int64 v83; // [rsp+50h] [rbp-29h] BYREF
  __int64 v84; // [rsp+58h] [rbp-21h] BYREF
  ULONG_PTR *v85; // [rsp+60h] [rbp-19h] BYREF
  __int128 Srca; // [rsp+68h] [rbp-11h] BYREF
  __int64 v87; // [rsp+78h] [rbp-1h]
  _QWORD *v88; // [rsp+D8h] [rbp+5Fh] BYREF
  PVOID Object; // [rsp+E0h] [rbp+67h]
  __int64 *v90; // [rsp+E8h] [rbp+6Fh]
  int v91; // [rsp+F0h] [rbp+77h]

  v91 = (int)a4;
  v90 = a3;
  Object = a2;
  v88 = (_QWORD *)Src;
  LOBYTE(v5) = 0;
  v6 = (_QWORD *)Src;
  v83 = 0LL;
  v85 = 0LL;
  v84 = 0LL;
  v87 = 0LL;
  v76 = 0;
  v77 = 0;
  v7 = (int)a4;
  v80[0] = 0;
  Srca = 0LL;
  v79 = 0;
  v78 = 0;
  v82 = 0LL;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpIommuDeviceCreatedListPushLock, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&HalpIommuDeviceCreatedListPushLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(
      &HalpIommuDeviceCreatedListPushLock,
      v8,
      (struct _KTHREAD *)&HalpIommuDeviceCreatedListPushLock);
  }
  v12 = 1;
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v9) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v9, 1);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v9);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( v90 )
  {
    i = 0LL;
    DeviceCreationConfigEntry = IommupGetDeviceCreationConfigEntry(v90, 5);
    if ( DeviceCreationConfigEntry )
    {
      v5 = DeviceCreationConfigEntry[3];
      if ( v5 >= 2 )
      {
        goto LABEL_14;
      }
    }
    v21 = IommupGetDeviceCreationConfigEntry(v16, 6);
    v81 = 0;
    if ( v21 )
    {
      v22 = v21[3];
      if ( v22 >= 2 )
      {
LABEL_14:
        AcpiDeviceMapping = -1073741776;
        v18 = 0LL;
        v19 = 0;
        v20 = 0;
        goto LABEL_50;
      }
      v81 = (v22 & 1) != 0;
    }
  }
  else
  {
    v81 = 0;
  }
  for ( i = HalpIommuDeviceCreatedList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &HalpIommuDeviceCreatedList )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v35 = HalpMmAllocCtxAlloc(v34, 40LL);
      i = v35;
      if ( !v35 )
      {
        AcpiDeviceMapping = -1073741670;
        goto LABEL_146;
      }
      *(_OWORD *)v35 = 0LL;
      *(_OWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 32) = 0LL;
      AcpiDeviceMapping = HalpIommuCloneDeviceId(v6, (__int64 *)(v35 + 16));
      if ( AcpiDeviceMapping < 0 )
      {
        goto LABEL_140;
      }
      v36 = (void *)HalpMmAllocCtxAlloc(v33, 440LL);
      v37 = (__int64)v36;
      if ( !v36 )
      {
        AcpiDeviceMapping = -1073741670;
LABEL_140:
        v74 = *(_QWORD *)(i + 16);
        if ( v74 )
        {
          HalpMmAllocCtxFree(v33, v74);
        }
        HalpMmAllocCtxFree(v33, i);
LABEL_143:
        if ( !v83 )
        {
          goto LABEL_146;
        }
        v72 = v83;
        goto LABEL_145;
      }
      v38 = 0LL;
      memset_0(v36, 0, 0x1B8uLL);
      v39 = v91;
      *(_QWORD *)(i + 24) = v37;
      *(_DWORD *)(v37 + 380) = v39;
      *(_DWORD *)(v37 + 384) = v39;
      *(_BYTE *)(v37 + 408) = v5;
      *(_DWORD *)(v37 + 268) = -1;
      v40 = 0;
      if ( (unsigned int)Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v37 + 432) = 0LL;
      }
      *(_DWORD *)(v37 + 412) = v81;
      *(_QWORD *)(v37 + 192) = HalpIommuFaultDeferredRoutine;
      *(_DWORD *)(v37 + 168) = 275;
      *(_QWORD *)(v37 + 200) = v37;
      *(_QWORD *)(v37 + 224) = 0LL;
      *(_QWORD *)(v37 + 184) = 0LL;
      *(_QWORD *)(v37 + 248) = HalpIommuHandleFaultWorkerRoutine;
      *(_QWORD *)(v37 + 256) = v37;
      *(_QWORD *)(v37 + 232) = 0LL;
      v41 = KeGetCurrentIrql();
      if ( v41 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v41, 15);
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
      v42 = HalpIommuFaultIgnoreList;
      v43 = &HalpIommuFaultIgnoreList;
      while ( (__int64 *)v42 != v43 )
      {
        v38 = (_QWORD *)v42;
        if ( IidAreIdsStrictlyEqual(*(int **)(v42 + 16), (__int64)v6) )
        {
          break;
        }
        v42 = *v44;
        v38 = 0LL;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
      }
      __writecr8(v41);
      if ( *(_DWORD *)(v37 + 412) == 1 )
      {
        v47 = HalpMmAllocCtxAlloc(v46, 40LL);
        *(_QWORD *)(v37 + 424) = v47;
        if ( !v47 )
        {
          AcpiDeviceMapping = -1073741670;
          goto LABEL_90;
        }
      }
      if ( HalpHvIommu )
      {
        Srca = 0LL;
        v87 = 0LL;
        if ( *(_DWORD *)v6 == 2 )
        {
          AcpiDeviceMapping = HalpIommuQueryAcpiDeviceMapping((__int64)v6, (__int64)&Srca);
          if ( AcpiDeviceMapping < 0 )
          {
            goto LABEL_90;
          }
          AcpiDeviceMapping = HalpIommuCloneDeviceId(&Srca, (__int64 *)&v88);
          if ( AcpiDeviceMapping < 0 )
          {
            goto LABEL_90;
          }
          v6 = v88;
          v83 = (__int64)v88;
        }
        if ( v38 )
        {
          v48 = v38[3];
LABEL_97:
          *(_QWORD *)(v37 + 32) = v48;
LABEL_107:
          v61 = v83;
          v40 = 1;
          if ( !v83 )
          {
            AcpiDeviceMapping = HalpIommuCloneDeviceId(v6, &v83);
            if ( AcpiDeviceMapping < 0 )
            {
              goto LABEL_90;
            }
            v61 = v83;
          }
          v62 = Object;
          *(_QWORD *)v37 = v61;
          if ( v62 )
          {
            ObfReferenceObjectWithTag(v62, 'DlaH');
          }
          v63 = v90;
          *(_QWORD *)(v37 + 8) = v62;
          *(_QWORD *)(v37 + 360) = v37 + 352;
          *(_QWORD *)(v37 + 352) = v37 + 352;
          *(_QWORD *)(v37 + 368) = 0LL;
          AcpiDeviceMapping = IommupDeviceEnableSvm(v37, v63);
          if ( AcpiDeviceMapping >= 0 )
          {
            *(_BYTE *)(v37 + 80) = *(_DWORD *)v6 == 5;
            v64 = a5;
            *(_DWORD *)(i + 32) = 1;
            *v64 = v37;
            v65 = KeGetCurrentIrql();
            if ( v65 != 15 )
            {
              __writecr8(0xFuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v45) = 15;
              KiRaiseIrqlProcessIrqlFlags(v65, v45);
            }
            ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
            v66 = (__int64 *)qword_140FBBED8;
            if ( *(__int64 **)qword_140FBBED8 != &HalpIommuDeviceCreatedList )
            {
              goto LABEL_132;
            }
            *(_QWORD *)i = &HalpIommuDeviceCreatedList;
            *(_QWORD *)(i + 8) = v66;
            *v66 = i;
            qword_140FBBED8 = i;
            ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v65);
            }
            __writecr8(v65);
            if ( !v38 )
            {
              goto LABEL_146;
            }
            v68 = KeGetCurrentIrql();
            if ( v68 != 15 )
            {
              __writecr8(0xFuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v67) = 15;
              KiRaiseIrqlProcessIrqlFlags(v68, v67);
            }
            ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
            v69 = *v38;
            if ( *(_QWORD **)(*v38 + 8LL) != v38 || (v70 = (_QWORD *)v38[1], (_QWORD *)*v70 != v38) )
            {
LABEL_132:
              __fastfail(3u);
            }
            *v70 = v69;
            *(_QWORD *)(v69 + 8) = v70;
            ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v68);
            }
            __writecr8(v68);
            if ( !HalpHvIommu )
            {
              HalpMmAllocCtxFree(v71, v38[4]);
            }
            HalpMmAllocCtxFree(v71, v38[2]);
            v72 = (__int64)v38;
LABEL_145:
            HalpMmAllocCtxFree(v33, v72);
            goto LABEL_146;
          }
LABEL_90:
          IommupDeviceDisableSvm(v37, v45);
          v49 = *(void **)(v37 + 8);
          if ( v49 )
          {
            ObfDereferenceObjectWithTag(v49, 'DlaH');
          }
          if ( v40 )
          {
            if ( HalpHvIommu )
            {
              if ( HalpHvCpuManager )
              {
                IommupHvUnregisterDeviceId(*(_QWORD *)(v37 + 32));
              }
            }
            else
            {
              guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 16LL), *(_QWORD *)(v37 + 40), 0LL);
            }
          }
          v73 = *(_QWORD *)(v37 + 48);
          if ( v73 )
          {
            HalpMmAllocCtxFree((__int64)v49, v73);
            *(_QWORD *)(v37 + 48) = 0LL;
          }
          HalpMmAllocCtxFree((__int64)v49, v37);
LABEL_137:
          if ( v79 )
          {
            --*(_DWORD *)(i + 32);
          }
          if ( !v12 )
          {
            goto LABEL_143;
          }
          goto LABEL_140;
        }
        if ( !HalpHvCpuManager )
        {
          v48 = v6[1];
          goto LABEL_97;
        }
        v48 = _InterlockedIncrement(&HalpHvLogicalId);
        if ( v48 <= 0x1FFFFFFFFFFFFFFFLL )
        {
          AcpiDeviceMapping = guard_dispatch_icall_no_overrides((__int64)v6, v48);
          if ( AcpiDeviceMapping >= 0 )
          {
            goto LABEL_97;
          }
LABEL_89:
          v40 = 0;
          goto LABEL_90;
        }
LABEL_101:
        AcpiDeviceMapping = -1073741670;
        goto LABEL_89;
      }
      AcpiDeviceMapping = HalpIommuCreateDeviceInternal((__int64)v6, v37, &v84, &v85);
      if ( AcpiDeviceMapping < 0 )
      {
        goto LABEL_90;
      }
      v51 = v85;
      *(_QWORD *)(v37 + 40) = v84;
      *(_QWORD *)(v37 + 32) = v51;
      if ( v51[26] )
      {
        v52 = (_DWORD *)HalpMmAllocCtxAlloc(v50, 24LL);
        *(_QWORD *)(v37 + 48) = v52;
        if ( !v52 )
        {
          goto LABEL_101;
        }
        *v52 = 1;
        LOBYTE(v53) = 1;
        v54 = guard_dispatch_icall_no_overrides(v51[2], v6, v53, *(_QWORD *)(v37 + 48));
        AcpiDeviceMapping = v54;
        if ( v54 < 0 )
        {
          if ( v54 != -1073741789 )
          {
            goto LABEL_89;
          }
          v56 = *(int **)(v37 + 48);
          v57 = *v56;
          HalpMmAllocCtxFree(v55, (__int64)v56);
          *(_QWORD *)(v37 + 48) = 0LL;
          v59 = (_DWORD *)HalpMmAllocCtxAlloc(v58, (unsigned int)(16 * (v57 - 1) + 24));
          *(_QWORD *)(v37 + 48) = v59;
          if ( !v59 )
          {
            goto LABEL_101;
          }
          *v59 = v57;
          LOBYTE(v60) = 1;
          AcpiDeviceMapping = guard_dispatch_icall_no_overrides(v51[2], v6, v60, *(_QWORD *)(v37 + 48));
          if ( AcpiDeviceMapping < 0 )
          {
            goto LABEL_89;
          }
        }
      }
      *(_QWORD *)(v37 + 64) = 0LL;
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v37 + 64));
      _InterlockedExchange64((volatile __int64 *)(v37 + 64), 1LL);
      goto LABEL_107;
    }
    if ( IidAreIdsStrictlyEqual(*(int **)(i + 16), (__int64)v6) )
    {
      break;
    }
  }
  v25 = *(_QWORD *)(i + 24);
  v26 = *(_DWORD *)(v25 + 384);
  if ( v26 == v7 )
  {
    goto LABEL_34;
  }
  if ( !v26 )
  {
    goto LABEL_28;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( v7 != 2 )
    {
      goto LABEL_30;
    }
LABEL_33:
    if ( *(_DWORD *)(v25 + 380) == 2 )
    {
      goto LABEL_34;
    }
    goto LABEL_30;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    goto LABEL_34;
  }
  if ( v28 != 1 )
  {
    goto LABEL_30;
  }
LABEL_28:
  if ( v7 == 2 )
  {
    goto LABEL_33;
  }
  if ( v7 == 1 )
  {
    goto LABEL_30;
  }
LABEL_34:
  _InterlockedExchange((volatile __int32 *)(v25 + 384), v7);
  v29 = *(_QWORD *)(i + 24);
  if ( *(_BYTE *)(v29 + 408) != (_BYTE)v5 || *(_DWORD *)(v29 + 412) != v23 )
  {
    goto LABEL_30;
  }
  AcpiDeviceMapping = IommupDeviceGetAtsSettings(v24, v80);
  if ( AcpiDeviceMapping < 0 )
  {
    goto LABEL_31;
  }
  AcpiDeviceMapping = IommupDeviceGetPasidSettings(v30, &v76, &v77, &v78);
  if ( AcpiDeviceMapping < 0 )
  {
    goto LABEL_31;
  }
  if ( v77 || (v31 = 0, v76) )
  {
    v31 = 1;
  }
  if ( *(_BYTE *)(v29 + 266) != v31 || *(_BYTE *)(v29 + 265) != v76 || *(_BYTE *)(v29 + 264) != v78 )
  {
LABEL_30:
    AcpiDeviceMapping = -1073741637;
LABEL_31:
    v18 = v82;
    v19 = (char)v82;
    v20 = (char)v82;
    goto LABEL_50;
  }
  v32 = a5;
  AcpiDeviceMapping = 0;
  ++*(_DWORD *)(i + 32);
  v18 = *(PVOID *)(v29 + 8);
  v79 = 1;
  *v32 = v29;
  if ( !Object || Object == v18 )
  {
    v19 = 0;
  }
  else
  {
    *(_QWORD *)(v29 + 8) = Object;
    v19 = 1;
    if ( v18 )
    {
      v20 = 1;
      goto LABEL_50;
    }
  }
  v20 = 0;
LABEL_50:
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v19 )
  {
    ObfReferenceObjectWithTag(Object, 'DlaH');
    if ( v20 )
    {
      ObfDereferenceObjectWithTag(v18, 'DlaH');
    }
  }
  if ( AcpiDeviceMapping < 0 )
  {
    v12 = 0;
    goto LABEL_137;
  }
LABEL_146:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&HalpIommuDeviceCreatedListPushLock);
  return (unsigned int)AcpiDeviceMapping;
}
