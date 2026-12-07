/*
 * XREFs of StorPortAdapterDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall StorPortAdapterDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  bool v5; // zf
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]

  *((_BYTE *)Context + 107) &= ~4u;
  v5 = (*((_BYTE *)Context + 108) & 1) == 0;
  v6 = *((_QWORD *)Context + 628);
  *((_QWORD *)Context + 674) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v7 = *(_DWORD *)(v6 + 20);
  if ( v5 )
  {
    *(_DWORD *)(v6 + 20) = v7 & 0xFFFFFFDF;
  }
  else
  {
    *(_DWORD *)(v6 + 20) = v7 | 0x20;
    if ( !*((_QWORD *)Context + 673) )
    {
      *((_QWORD *)Context + 673) = *((_QWORD *)Context + 674);
    }
  }
  PoFxCompleteDirectedPowerDown(**((POHANDLE **)Context + 628));
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    v11 = 1;
    v10 = *((_DWORD *)Context + 14);
    McTemplateK0pqq_EtwWriteTransfer(v8, &EventAdapterDirectedPowerDownStop, v9, **((_QWORD **)Context + 628), v10, v11);
  }
  *((_BYTE *)Context + 109) |= 0x40u;
}
