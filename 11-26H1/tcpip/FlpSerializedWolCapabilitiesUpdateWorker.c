/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x14012AF40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpEnableWakeupCapabilities @ 0x14012B140 (FlpEnableWakeupCapabilities.c)
 *     FlpResetWolPatternEntries @ 0x140154FB4 (FlpResetWolPatternEntries.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v2; // r12
  char *v4; // r14
  int v5; // eax
  char v6; // r13
  char *v7; // rdi
  int *v8; // rsi
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+48h] [rbp-20h]
  __int16 v13; // [rsp+49h] [rbp-1Fh]
  char v14; // [rsp+4Bh] [rbp-1Dh]
  char v15; // [rsp+4Ch] [rbp-1Ch]
  __int16 v16; // [rsp+4Dh] [rbp-1Bh]
  char v17; // [rsp+4Fh] [rbp-19h]
  char *v18; // [rsp+50h] [rbp-18h]

  v2 = *(_OWORD **)(a2 + 40);
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 274),
      *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
      0,
      0);
  v4 = Context + 32;
  *((_OWORD *)Context + 50) = *v2;
  *((_OWORD *)Context + 51) = v2[1];
  *((_OWORD *)Context + 52) = v2[2];
  *(_OWORD *)(Context + 844) = *(_OWORD *)((char *)v2 + 44);
  v5 = FlpEnableWakeupCapabilities(Context);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (int *)(Context + 1096);
    v7 = Context + 32;
  }
  else
  {
    if ( (byte_140236822 & 4) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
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
    v11 = *((_QWORD *)Context + 37);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = Context + 1160;
    v13 = 0;
    v14 = 0;
    v9 = *(_QWORD *)v4;
    v12 = 8;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 216) + 8LL) + 24LL))(&v11);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  else
  {
    v8 = (int *)(Context + 1096);
    v7 = Context + 32;
  }
  ExFreePoolWithTag(v2, 0);
  result = FlpResetWolPatternEntries(Context);
  if ( (byte_140236822 & 4) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
             (__int64)&MICROSOFT_TCPIP_PROVIDER,
             *v8,
             *(_WORD *)(*(_QWORD *)v7 + 92LL),
             3,
             v6);
  return result;
}
