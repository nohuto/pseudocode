/*
 * XREFs of CheckReportPowerEvent @ 0x180003CC0
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpPolledReadComplete @ 0x180009BD0 (HidpPolledReadComplete.c)
 * Callees:
 *     Feature_1253017912__private_IsEnabledDeviceUsageNoInline @ 0x18002288C (Feature_1253017912__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

void __fastcall CheckReportPowerEvent(__int64 a1, _QWORD *a2, CHAR *a3, USHORT a4)
{
  struct _HIDP_PREPARSED_DATA *v5; // r8
  _IRP *v7; // rbx
  KIRQL v8; // al
  volatile __int64 *v9; // rdx
  unsigned int Length; // ecx
  size_t v11; // rdi
  __int64 OutputBuffer; // [rsp+30h] [rbp+8h] BYREF

  OutputBuffer = a1;
  v5 = (struct _HIDP_PREPARSED_DATA *)a2[38];
  LODWORD(OutputBuffer) = 0;
  if ( HidP_SysPowerEvent(a3, a4, v5, (PULONG)&OutputBuffer) >= 0 && (_DWORD)OutputBuffer )
  {
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(a2 + 41);
    v9 = (volatile __int64 *)a2[40];
    if ( v9 && v9 != MmBadPointer )
    {
      v7 = (_IRP *)a2[40];
      if ( !_InterlockedExchange64(v9 + 13, 0LL) )
        v7 = 0LL;
      a2[40] = MmBadPointer;
    }
    KeReleaseSpinLock(a2 + 41, v8);
    if ( v7 )
    {
      if ( !(unsigned int)Feature_1253017912__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = 4LL;
        *(_DWORD *)v7->AssociatedIrp.MasterIrp = OutputBuffer;
        goto LABEL_16;
      }
      Length = v7->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( Length >= 4 )
      {
        v11 = 4LL;
      }
      else
      {
        v11 = Length;
        if ( !Length )
        {
LABEL_16:
          v7->IoStatus.Information = v11;
          v7->IoStatus.Status = 0;
          IofCompleteRequest(v7, 0);
          return;
        }
      }
      memmove(v7->AssociatedIrp.MasterIrp, &OutputBuffer, v11);
      goto LABEL_16;
    }
  }
}
