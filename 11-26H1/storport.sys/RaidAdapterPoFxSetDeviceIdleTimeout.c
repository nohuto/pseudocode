/*
 * XREFs of RaidAdapterPoFxSetDeviceIdleTimeout
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     StorpAdapterInitializePoFxPower
 *     StorPortExtendedFunction
 * Callees:
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0quuuqqtt_EtwWriteTransfer
 *     RaidLogPower
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall RaidAdapterPoFxSetDeviceIdleTimeout(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  unsigned int *v4; // r14
  __int64 v7; // rsi
  unsigned int v9; // edi
  ULONGLONG v10; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v12; // ecx
  __int64 *i; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF

  v4 = (unsigned int *)(a1 + 5040);
  v7 = a2;
  if ( (qword_140177448 & 0x100) != 0 )
  {
    RaidLogPower(
      a1,
      53,
      a2,
      *v4,
      (a4 != 0 ? 3LL : 1LL) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 111) >> 1) & 4,
      *(unsigned int *)(a1 + 6092));
  }
  v9 = -1;
  if ( a2 == -1 )
  {
    v10 = -1LL;
  }
  else
  {
    v10 = 10000 * v7;
  }
  if ( (*(_BYTE *)(a1 + 110) & 0x40) == 0 || a4 )
  {
    PoFxSetDeviceIdleTimeout(**(POHANDLE **)(a1 + 5024), v10);
    v9 = a2;
    goto LABEL_27;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  IsEnabledDeviceUsageNoInline = Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline();
  v12 = *(_DWORD *)(a1 + 168);
  if ( !IsEnabledDeviceUsageNoInline || (*(_BYTE *)(a1 + 112) & 0x20) == 0 )
  {
    if ( *(_DWORD *)(a1 + 6092) != v12 || (*(_BYTE *)(a1 + 111) & 8) == 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  if ( v12 && *(_DWORD *)(a1 + 6092) == v12 )
  {
LABEL_15:
    v9 = 0;
    goto LABEL_16;
  }
  v9 = a2;
LABEL_16:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  if ( *(_DWORD *)(a1 + 160) )
  {
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 8)) )
      {
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
        {
          v15 = i[226];
          McTemplateK0quuuqqtt_EtwWriteTransfer(
            (*(_DWORD *)(v15 + 32) >> 10) & 1,
            *(unsigned int *)(v15 + 28),
            v14,
            *(_DWORD *)(*(i - 5) + 56),
            *((_BYTE *)i + 40),
            *((_BYTE *)i + 41),
            *((_BYTE *)i + 42),
            *(_DWORD *)(v15 + 28),
            a2,
            (*(_DWORD *)(v15 + 32) & 0x400) != 0,
            (*(_DWORD *)(v15 + 32) & 0x800) != 0);
        }
        *(_DWORD *)(i[226] + 28) = a2;
        PoFxSetDeviceIdleTimeout(*(POHANDLE *)i[226], v10);
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[225]);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PoFxSetDeviceIdleTimeout(**(POHANDLE **)(a1 + 5024), 10000LL * v9);
  *(_DWORD *)(a1 + 6088) = a2;
LABEL_27:
  *v4 = v9;
}
