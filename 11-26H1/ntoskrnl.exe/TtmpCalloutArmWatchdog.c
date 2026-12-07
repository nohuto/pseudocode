/*
 * XREFs of TtmpCalloutArmWatchdog
 * Callers:
 *     TtmpStartCallout
 * Callees:
 *     memset_0
 *     NtPowerInformation
 */

NTSTATUS __fastcall TtmpCalloutArmWatchdog(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  NTSTATUS result; // eax
  int InputBuffer; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h]
  int v12; // [rsp+40h] [rbp-29h]
  int v13; // [rsp+44h] [rbp-25h]
  int v14; // [rsp+48h] [rbp-21h]
  __int64 v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  void *v19; // [rsp+78h] [rbp+Fh]
  int *p_InputBuffer; // [rsp+80h] [rbp+17h]

  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 )
    {
      memset_0(&InputBuffer, 0, 0x60uLL);
      v15 = *(int *)(a1 + 16);
      v16 = *(_QWORD *)(a1 + 8);
      InputBuffer = 21;
      v11 = v4;
      v12 = a3;
      v13 = a2;
      v14 = 416;
      CurrentThread = KeGetCurrentThread();
      p_InputBuffer = &InputBuffer;
      v19 = &TtmpCalloutWatchdogCallback;
      v18 = a4;
      return NtPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
    }
  }
  return result;
}
