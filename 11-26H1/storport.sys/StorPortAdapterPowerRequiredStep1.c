/*
 * XREFs of StorPortAdapterPowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqtx_EtwWriteTransfer
 *     RaidAdapterEnableIoResourceAutoReclaim
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidIsAdapterControlSupported
 *     StorPortAdapterPowerRequiredStep2
 */

void __fastcall StorPortAdapterPowerRequiredStep1(_QWORD *Context)
{
  __int64 v1; // r8
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-28h]

  v1 = Context[664];
  v2 = (_QWORD **)(Context + 628);
  v3 = Context;
  if ( v1 )
  {
    if ( (*((_DWORD *)*v2 + 5) & 8) != 0 || (*((_BYTE *)Context + 108) & 1) != 0 )
    {
      Context = (_QWORD *)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v1);
      v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v1) / 0x2710uLL;
      v3[665] += v4;
      if ( v4 >= 0x2710 )
      {
        ++*((_DWORD *)v3 + 1344);
      }
      if ( !v3[663] )
      {
        v3[663] = v3[660];
      }
    }
    v3[664] = 0LL;
  }
  ++*((_DWORD *)v3 + 1342);
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    v5 = *((_DWORD *)v3 + 14);
    McTemplateK0pqtx_EtwWriteTransfer((__int64)Context, &EventAdapterPowerRequiredStart, v1, **v2, v5);
  }
  if ( *((_DWORD *)v3 + 258) > 1u )
  {
    RaidAdapterEnableIoResourceAutoReclaim((__int64)v3, 1);
  }
  *((_DWORD *)*v2 + 5) |= 2u;
  if ( RaidIsAdapterControlSupported((__int64)(v3 + 47), 7) )
  {
    RaidAdapterSendPoFxPowerRequiredToMiniport((__int64)v3, 1u);
  }
  StorPortAdapterPowerRequiredStep2((char *)v3);
}
