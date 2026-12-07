/*
 * XREFs of StorPortUnitPowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitPowerRequiredStep2
 */

void __fastcall StorPortUnitPowerRequiredStep1(char *Context)
{
  _QWORD *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  char *v7; // r9
  unsigned __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-38h]
  char v10; // [rsp+28h] [rbp-30h]
  char v11; // [rsp+30h] [rbp-28h]
  char v12; // [rsp+38h] [rbp-20h]

  if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    return;
  }
  v2 = Context + 2152;
  v3 = *((_QWORD *)Context + 269);
  if ( v3 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 0x20) != 0 )
    {
      v7 = Context + 2152;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) == 0 )
      {
LABEL_19:
        *v2 = 0LL;
        goto LABEL_3;
      }
      v7 = Context + 2152;
    }
    v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v3) / 0x2710uLL;
    *((_QWORD *)Context + 270) += v8;
    if ( v8 >= 0x2710 )
    {
      ++*((_DWORD *)Context + 550);
      v2 = v7;
    }
    if ( !*((_QWORD *)Context + 266) )
    {
      *((_QWORD *)Context + 266) = *(_QWORD *)(*((_QWORD *)Context + 3) + 5280LL);
    }
    goto LABEL_19;
  }
LABEL_3:
  ++*((_DWORD *)Context + 548);
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    v6 = *((_QWORD *)Context + 3);
    v12 = Context[106];
    v11 = Context[105];
    v10 = Context[104];
    v9 = *(_DWORD *)(v6 + 56);
    McTemplateK0pquuutx_EtwWriteTransfer(
      v6,
      &EventUnitPowerRequiredStart,
      (__int64)v2,
      **((_QWORD **)Context + 234),
      v9,
      v10,
      v11,
      v12);
  }
  RaidUnitReenablePendingTimer((__int64)Context, 0);
  *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) |= 8u;
  v4 = *((_QWORD *)Context + 234);
  v5 = *(_DWORD *)(v4 + 32);
  if ( (v5 & 0x10) != 0 )
  {
    *(_DWORD *)(v4 + 32) = v5 & 0xFFFFFFEF;
  }
  else
  {
    *((_DWORD *)Context + 234) = 1;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 4) != 0 )
  {
    if ( RaidIsUnitControlSupported((__int64)Context, 5) )
    {
      RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, 1u);
    }
  }
  StorPortUnitPowerRequiredStep2((__int64)Context);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
}
