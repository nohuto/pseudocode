/*
 * XREFs of HalpInterruptConnect
 * Callers:
 *     HalpDmaConfigureInterrupt
 *     HalpRegisterPeiErrorSource
 *     HalpTimerInitializeSystemWatchdog
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptLineToGsi
 *     HalpInterruptRemap
 *     IoConnectInterruptEx
 *     IoSetDevicePropertyData
 *     memset_0
 */

__int64 __fastcall HalpInterruptConnect(
        __int128 *a1,
        unsigned int a2,
        ULONG a3,
        KIRQL a4,
        int a5,
        KINTERRUPT_MODE a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        KSPIN_LOCK *a9,
        KIRQL a10,
        int a11,
        PKINTERRUPT *a12)
{
  __int128 v16; // xmm0
  int v17; // ecx
  int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  PKINTERRUPT *v20; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK *v21; // [rsp+58h] [rbp-A8h]
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+60h] [rbp-A0h] BYREF
  int Data; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v24[2]; // [rsp+B8h] [rbp-48h] BYREF
  KIRQL v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C4h] [rbp-3Ch] BYREF
  KINTERRUPT_MODE v27; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+E0h] [rbp-20h]
  _DWORD v30[8]; // [rsp+F0h] [rbp-10h] BYREF

  v21 = a9;
  v20 = a12;
  memset_0(&Data, 0, 0x60uLL);
  v16 = *a1;
  Data = 1;
  v29 = a11 & 0x3FFFFFFF ^ 0x40000000;
  v26 = a5;
  v24[1] = a3;
  v25 = a4;
  v28 = v16;
  v24[0] = 0;
  v27 = a6;
  *(_QWORD *)v19 = 0LL;
  v17 = HalpInterruptGsiToLine(a2, v19);
  if ( v17 >= 0 )
  {
    HalpInterruptApplyOverrides((__int64)v19, &v26, &v27);
    v17 = HalpInterruptLineToGsi(v19, v30);
    if ( v17 >= 0 )
    {
      memset(v19, 0, 12);
      v17 = HalpInterruptRemap(0, 0, (__int64)v19, 0, (__int64)v24, 1u);
      if ( v17 >= 0 )
      {
        IoSetDevicePropertyData(AcpiRootPdo, &INTERRUPT_CONNECTION_DATA_PKEY, 0, 0, 0x1003u, 0x60u, &Data);
        memset_0(&Parameters, 0, sizeof(Parameters));
        Parameters.FullySpecified.PhysicalDeviceObject = AcpiRootPdo;
        Parameters.FullySpecified.InterruptObject = v20;
        Parameters.FullySpecified.SpinLock = v21;
        Parameters.FullySpecified.SynchronizeIrql = a10;
        Parameters.FullySpecified.ProcessorEnableMask = *(_QWORD *)a1;
        Parameters.FullySpecified.Group = *((_WORD *)a1 + 4);
        Parameters.Version = 4;
        *(_OWORD *)&Parameters.MessageBased.MessageServiceRoutine = __PAIR128__(a8, a7);
        *(_WORD *)&Parameters.MessageBased.FloatingSave = 256;
        Parameters.FullySpecified.Vector = a3;
        Parameters.FullySpecified.Irql = a4;
        Parameters.FullySpecified.InterruptMode = a6;
        v17 = IoConnectInterruptEx(&Parameters);
        if ( v17 >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v17;
}
