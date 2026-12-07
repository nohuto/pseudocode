/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpEnableWakeupCapabilities
 *     FlpResetWolPatternEntries
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v2; // r12
  char *v4; // r14
  int v5; // eax
  char v6; // r13
  char *v7; // rdi
  int *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+48h] [rbp-20h]
  __int16 v12; // [rsp+49h] [rbp-1Fh]
  char v13; // [rsp+4Bh] [rbp-1Dh]
  char v14; // [rsp+4Ch] [rbp-1Ch]
  __int16 v15; // [rsp+4Dh] [rbp-1Bh]
  char v16; // [rsp+4Fh] [rbp-19h]
  char *v17; // [rsp+50h] [rbp-18h]

  v2 = *(_OWORD **)(a2 + 40);
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 274),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      0,
      0);
  }
  v4 = Context + 32;
  *((_OWORD *)Context + 50) = *v2;
  *((_OWORD *)Context + 51) = v2[1];
  *((_OWORD *)Context + 52) = v2[2];
  *(_OWORD *)(Context + 844) = *(_OWORD *)((char *)v2 + 44);
  v5 = FlpEnableWakeupCapabilities((__int64)Context);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (int *)(Context + 1096);
    v7 = Context + 32;
  }
  else
  {
    if ( (unk_140236822 & 4) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        &MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)Context + 274),
        *(_WORD *)(*(_QWORD *)v4 + 92LL),
        1,
        v5);
      v7 = Context + 32;
      v8 = (int *)(Context + 1096);
    }
    else
    {
      v8 = (int *)(Context + 1096);
      v7 = Context + 32;
    }
    v6 = 0;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v10 = *((_QWORD *)Context + 37);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = Context + 1160;
    v12 = 0;
    v13 = 0;
    v9 = *(_QWORD *)v4;
    v11 = 8;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 216) + 8LL) + 24LL))(&v10);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  else
  {
    v8 = (int *)(Context + 1096);
    v7 = Context + 32;
  }
  ExFreePoolWithTag(v2, 0);
  FlpResetWolPatternEntries((volatile signed __int32 *)Context);
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v8,
      *(_WORD *)(*(_QWORD *)v7 + 92LL),
      3,
      v6);
  }
}
