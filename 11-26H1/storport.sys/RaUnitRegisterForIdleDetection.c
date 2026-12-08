/*
 * XREFs of RaUnitRegisterForIdleDetection
 * Callers:
 *     RaUnitStorageEnableIdlePower
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pquuudttqqttq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidIsUnitControlSupported
 *     RaidRegisterForRuntimePowerManagement
 *     RaidSetD3Cold
 *     RaidUnitAdaptiveIdleTimeout
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitIsRegisteredForIdleDetection
 *     RaidUnitPoFxSetDeviceIdleTimeout
 */

__int64 __fastcall RaUnitRegisterForIdleDetection(unsigned __int8 *CallbackContext, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r14
  int v12; // r15d
  int v13; // ebx
  int v14; // r12d
  __int64 v15; // r8
  __int64 *v16; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // r8
  __int64 v20; // rcx
  SIZE_T v21; // rdx
  char v22; // si
  __int64 v23; // rax
  char *Pool; // rax
  char *v25; // rbx
  unsigned int v26; // ecx
  _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  unsigned int *v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rbx
  PVOID *Handle; // [rsp+20h] [rbp-79h]
  unsigned int v37; // [rsp+48h] [rbp-51h]
  int v38; // [rsp+80h] [rbp-19h]
  int v39; // [rsp+84h] [rbp-15h]
  __int128 v40; // [rsp+88h] [rbp-11h] BYREF
  __int64 v41; // [rsp+98h] [rbp-1h]
  __int128 v42; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)CallbackContext + 3);
  v3 = 0;
  v39 = 0;
  v38 = -1;
  if ( RuntimePowerDisabled )
  {
    CallbackContext[507] |= 0x20u;
    goto LABEL_12;
  }
  if ( !v2 || (*(_BYTE *)(v2 + 108) & 8) != 0 || *((_DWORD *)CallbackContext + 486) == 1 )
  {
    goto LABEL_24;
  }
  if ( !RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
  {
    if ( RaidUnitIsRegisteredForIdleDetection((__int64)CallbackContext) )
    {
      v3 = -1073741738;
      goto LABEL_12;
    }
    v18 = _interlockedbittestandset((volatile signed __int32 *)CallbackContext + 128, 0);
    v39 = v18;
    if ( !v18 )
    {
      CallbackContext[505] ^= (CallbackContext[505] ^ (4 * (*(_DWORD *)(a2 + 8) >> 1))) & 4;
      if ( RaidIsUnitControlSupported((__int64)CallbackContext, 4) )
      {
        v20 = *((_QWORD *)CallbackContext + 3);
        v42 = 0LL;
        v41 = 0LL;
        v40 = 0LL;
        LOWORD(v42) = 1;
        DWORD1(v42) = 4;
        WORD1(v42) = *(_WORD *)(v20 + 56);
        WORD4(v42) = *((_WORD *)CallbackContext + 52);
        BYTE10(v42) = CallbackContext[106];
        *((_QWORD *)&v40 + 1) = &v42;
        *(_QWORD *)&v40 = 0x1800000001LL;
        LOBYTE(v41) = 1;
        v3 = RaCallMiniportUnitControl(v20 + 376, 4LL, (__int64)&v40);
      }
      if ( *((_QWORD *)CallbackContext + 234) )
      {
LABEL_49:
        if ( v3 >= 0 )
        {
          goto LABEL_50;
        }
LABEL_34:
        CallbackContext[505] &= ~4u;
LABEL_35:
        RaidSetD3Cold(*((_DEVICE_OBJECT **)CallbackContext + 1), (CallbackContext[505] & 4) != 0);
        goto LABEL_12;
      }
      v21 = 264LL;
      if ( (*(_BYTE *)(v2 + 104) & 0x20) != 0 )
      {
        v22 = 0;
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          goto LABEL_40;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          v3 = -1073741637;
          goto LABEL_34;
        }
        v22 = 0;
      }
      v23 = *(_QWORD *)(v2 + 5024);
      if ( v23 && (*(_DWORD *)(v23 + 20) & 0x100) == 0 )
      {
        v22 = 1;
        v21 = 296LL;
      }
LABEL_40:
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v21, 0x4F506152u, *((void **)CallbackContext + 1));
      v25 = Pool;
      if ( Pool )
      {
        v26 = *((_DWORD *)Pool + 8) & 0xFFFFFFFB;
        *((_DWORD *)Pool + 4) = 0;
        *((_DWORD *)Pool + 8) = v26 | 0xA;
        *((_QWORD *)Pool + 11) = Pool + 80;
        *((_QWORD *)Pool + 10) = Pool + 80;
        KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
        *((_QWORD *)v25 + 1) = v25 + 184;
        *((_DWORD *)v25 + 47) = 16;
        *((_DWORD *)v25 + 46) = 1;
        *((_DWORD *)v25 + 48) = 1;
        *((_DWORD *)v25 + 52) = 1;
        *((_DWORD *)v25 + 50) = 1;
        *((_DWORD *)v25 + 51) = 32;
        *(_OWORD *)(v25 + 216) = xmmword_14015B0E8;
        *((_DWORD *)v25 + 58) = 1;
        *((_DWORD *)v25 + 59) = 32;
        *((_QWORD *)v25 + 30) = 0LL;
        *((_QWORD *)v25 + 31) = 0LL;
        *((_DWORD *)v25 + 64) = -1;
        if ( v22 )
        {
          *((_DWORD *)v25 + 49) |= 0x100u;
          *((_DWORD *)v25 + 52) = 2;
          *((_DWORD *)v25 + 66) = 1;
          *((_DWORD *)v25 + 67) = 32;
          *((_QWORD *)v25 + 34) = 0LL;
          *((_QWORD *)v25 + 35) = 0LL;
          *((_DWORD *)v25 + 72) = -1;
          *((_DWORD *)v25 + 8) |= 0x1000u;
        }
        v3 = RaidRegisterForRuntimePowerManagement(
               *((PDEVICE_OBJECT *)CallbackContext + 1),
               (int *)v25 + 46,
               (__int64)CallbackContext,
               (POHANDLE *)v25);
        if ( v3 >= 0 )
        {
          if ( *(_QWORD *)v25 )
          {
            PoFxSetComponentLatency(*(POHANDLE *)v25, 0, 0xFFFFFFFFFFFFFFFFuLL);
            PoFxSetComponentResidency(*(POHANDLE *)v25, 0, 0xFFFFFFFFFFFFFFFFuLL);
            v27 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)CallbackContext + 233);
            *((_QWORD *)CallbackContext + 234) = v25;
            ExReInitializeRundownProtectionCacheAware(v27);
            CallbackContext[505] |= 0x80u;
LABEL_50:
            *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL)) & 1;
            v28 = *((_DWORD *)CallbackContext + 487);
            v29 = *((_QWORD *)CallbackContext + 234);
            if ( v28 != -1 )
            {
              goto LABEL_58;
            }
            v30 = *(unsigned int **)(v29 + 8);
            v19 = *v30;
            if ( (unsigned int)v19 < 2 )
            {
              goto LABEL_57;
            }
            v31 = v30[3];
            if ( (v31 & 0x10) != 0 )
            {
              v28 = v30[4];
              goto LABEL_58;
            }
            if ( (unsigned int)v19 >= 3 && (v31 & 0x20) != 0 )
            {
              v28 = 0;
            }
            else
            {
LABEL_57:
              v28 = 300000;
            }
LABEL_58:
            *(_DWORD *)(v29 + 24) = v28;
            LOBYTE(v19) = 1;
            *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 20LL) = *(_DWORD *)(a2 + 12);
            RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), v19);
            PoFxStartDevicePowerManagement(**((POHANDLE **)CallbackContext + 234));
            v33 = *((_QWORD *)CallbackContext + 234);
            if ( (*(_DWORD *)(v33 + 32) & 0x100) != 0 )
            {
              LOBYTE(v32) = 1;
              PoRegisterCoalescingCallback(
                (__int64)RaidUnitIoCoalescingCallback,
                v32,
                v33 + 104,
                (__int64)CallbackContext);
              PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)CallbackContext + 1),
                &GUID_ACDC_POWER_SOURCE,
                (PPOWER_SETTING_CALLBACK)RaidUnitPowerSettingCallback,
                CallbackContext,
                (PVOID *)(*((_QWORD *)CallbackContext + 234) + 112LL));
              v34 = *((_QWORD *)CallbackContext + 234);
              *(_QWORD *)(v34 + 120) = ExAllocateTimer((PEXT_CALLBACK)RaidUnitPowerCycleCheck, CallbackContext, 0);
              v35 = *((_QWORD *)CallbackContext + 234);
              *(_QWORD *)(v35 + 128) = ExAllocateTimer((PEXT_CALLBACK)RaidUnitEndMaintenanceTime, CallbackContext, 0);
            }
            goto LABEL_35;
          }
          v3 = -1073741823;
        }
        ExFreePoolWithTag(v25, 'OPaR');
      }
      else
      {
        v3 = -1073741670;
      }
      goto LABEL_49;
    }
LABEL_24:
    v3 = -1073741823;
    goto LABEL_12;
  }
  v6 = *((_QWORD *)CallbackContext + 234);
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 != *(_DWORD *)(v6 + 20) )
  {
    *(_DWORD *)(v6 + 20) = v7;
    if ( _bittest((const signed __int32 *)(*((_QWORD *)CallbackContext + 234) + 32LL), 8u) )
    {
      RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    }
    else
    {
      RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), 0LL);
    }
  }
  v8 = *((_QWORD *)CallbackContext + 234);
  v9 = *(_DWORD *)(v8 + 32);
  if ( (((unsigned __int8)v9 ^ *(_BYTE *)(a2 + 8)) & 1) != 0 )
  {
    *(_DWORD *)(v8 + 32) = v9 ^ (*(_DWORD *)(a2 + 8) ^ v9) & 1;
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
LABEL_12:
  if ( StorEtwLoggingEnabled )
  {
    v10 = *((_QWORD *)CallbackContext + 3);
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    if ( v10 )
    {
      v38 = *(_DWORD *)(v10 + 56);
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
    {
      v16 = (__int64 *)*((_QWORD *)CallbackContext + 234);
      v11 = *v16;
      v13 = v16[4] & 1;
      v14 = *((_DWORD *)v16 + 5);
      v12 = *(_DWORD *)(v16[1] + 24);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
    }
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      v37 = (*(_DWORD *)(a2 + 8) >> 1) & 1;
      LODWORD(Handle) = v38;
      McTemplateK0pquuudttqqttq_EtwWriteTransfer(
        *(_DWORD *)(a2 + 8) & 1,
        v37,
        v15,
        v11,
        Handle,
        CallbackContext[104],
        CallbackContext[105],
        CallbackContext[106],
        v3,
        v37,
        *(_DWORD *)(a2 + 8) & 1,
        *(_DWORD *)(a2 + 12),
        v12,
        (CallbackContext[505] >> 2) & 1,
        v13,
        v14);
    }
  }
  if ( !v39 )
  {
    *((_DWORD *)CallbackContext + 128) &= ~1u;
  }
  return (unsigned int)v3;
}
