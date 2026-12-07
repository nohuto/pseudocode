/*
 * XREFs of PopBatteryQueryStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     DbgPrintEx
 *     IofCallDriver
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

NTSTATUS __fastcall PopBatteryQueryStatus(__int64 a1, char a2)
{
  __int128 *v2; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  unsigned int v8; // eax
  int v9; // esi
  int v10; // r11d
  unsigned int v11; // edx
  IRP *v12; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0

  v2 = (__int128 *)(a1 + 212);
  *(_OWORD *)(a1 + 212) = 0LL;
  *(_OWORD *)(a1 + 228) = 0LL;
  *(_OWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 108);
  *(_BYTE *)(a1 + 232) = 2;
  if ( !a2 )
  {
    v5 = *(_DWORD *)(a1 + 136);
    v6 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 220) = *(_DWORD *)(a1 + 164);
    if ( v6 <= v5 )
    {
      v8 = *(_DWORD *)(a1 + 132);
      if ( v6 <= v8 )
      {
        v7 = 0;
        v5 = *(_DWORD *)(a1 + 132);
      }
      else
      {
        v7 = v8 + 1;
      }
    }
    else
    {
      v7 = v5 + 1;
      v5 = -1;
    }
    v10 = 100;
    while ( 1 )
    {
      v9 = *(_DWORD *)(a1 + 128);
      v11 = v9 * (2 * v10 - 1) / 0xC8u;
      if ( v11 - 1 >= v6 && v11 - 1 < v5 )
      {
        v5 = v11 - 1;
      }
      if ( v11 <= v6 )
      {
        break;
      }
      if ( !--v10 )
      {
        goto LABEL_16;
      }
    }
    if ( v11 > v7 )
    {
      v7 = v9 * (2 * v10 - 1) / 0xC8u;
    }
LABEL_16:
    *(_DWORD *)(a1 + 228) = v5;
    *(_DWORD *)(a1 + 224) = v7;
    *(_DWORD *)(a1 + 216) = -1;
    *(_DWORD *)(a1 + 236) = PopBatteryInstantaneousPeakPowerThresholdInMW;
    *(_DWORD *)(a1 + 240) = PopBatterySustainablePeakPowerThresholdInMW;
    *(_DWORD *)(a1 + 244) = PopBatteryPresentRateThreshold;
    DbgPrintEx(0x92u, 2u, "\nBattery Triggers [%p]\n|- High = %u\n|- Low  = %u\n", (const void *)a1, v5, v7);
  }
  PopPrepareIoctl(
    *(IRP **)(a1 + 56),
    0x294064u,
    0,
    (struct _IRP *)v2,
    16 * (*(_DWORD *)(a1 + 280) & 1) + 20,
    (*(_DWORD *)(a1 + 280) & 1) != 0 ? 44 : 16);
  v12 = *(IRP **)(a1 + 56);
  if ( a2 )
  {
    result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), v12);
    if ( result < 0 )
    {
      return result;
    }
    v15 = *v2;
    if ( (*(_DWORD *)(a1 + 280) & 1) != 0 )
    {
      v16 = v2[1];
      *(_OWORD *)(a1 + 164) = v15;
      v17 = *(__int128 *)((char *)v2 + 28);
      *(_OWORD *)(a1 + 180) = v16;
      *(_OWORD *)(a1 + 192) = v17;
    }
    else
    {
      *(_OWORD *)(a1 + 164) = v15;
    }
  }
  else
  {
    CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopBatteryIrpComplete;
    CurrentStackLocation[-1].Context = (PVOID)a1;
    CurrentStackLocation[-1].Control = -32;
    IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  }
  return 0;
}
