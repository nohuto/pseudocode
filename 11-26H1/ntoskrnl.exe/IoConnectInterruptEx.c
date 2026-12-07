/*
 * XREFs of IoConnectInterruptEx
 * Callers:
 *     DifIoConnectInterruptExWrapper
 *     HalpInterruptConnect
 * Callees:
 *     ExFreePoolWithTag
 *     IopConnectInterrupt
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopGetInterruptConnectionData
 *     memset_0
 */

NTSTATUS __stdcall IoConnectInterruptEx(PIO_CONNECT_INTERRUPT_PARAMETERS Parameters)
{
  ULONG Version; // ecx
  NTSTATUS result; // eax
  KIRQL Irql; // dl
  KIRQL SynchronizeIrql; // al
  char v6; // si
  PKSPIN_LOCK *p_SpinLock; // rdi
  USHORT Group; // r14
  PVOID v9; // rdi
  unsigned int v10; // edx
  __int64 v11; // rcx
  KIRQL v12; // al
  __int128 v13; // xmm0
  __m128i v14; // xmm2
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  NTSTATUS v18; // esi
  __int64 (__fastcall *FallBackServiceRoutine)(struct _KINTERRUPT *, void *); // r8
  NTSTATUS v20; // eax
  PVOID ServiceContext; // r9
  __int64 (__fastcall *ServiceRoutine)(struct _KINTERRUPT *, void *); // r8
  PDEVICE_OBJECT PhysicalDeviceObject; // rdx
  PKINTERRUPT *InterruptObject; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-69h]
  ULONG Vector; // [rsp+28h] [rbp-61h]
  KIRQL v27; // [rsp+30h] [rbp-59h]
  KIRQL v28; // [rsp+38h] [rbp-51h]
  KINTERRUPT_MODE InterruptMode; // [rsp+40h] [rbp-49h]
  __int64 v30; // [rsp+48h] [rbp-41h]
  BOOLEAN ShareVector; // [rsp+48h] [rbp-41h]
  __int128 ProcessorEnableMask; // [rsp+60h] [rbp-29h] BYREF
  int v33; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v34[4]; // [rsp+74h] [rbp-15h] BYREF
  __m128i v35; // [rsp+78h] [rbp-11h]
  __int128 v36; // [rsp+88h] [rbp-1h]
  __int128 v37; // [rsp+98h] [rbp+Fh]
  __int128 v38; // [rsp+A8h] [rbp+1Fh]
  __int128 v39; // [rsp+B8h] [rbp+2Fh]
  __int64 v40; // [rsp+C8h] [rbp+3Fh]
  PVOID P; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v42; // [rsp+100h] [rbp+77h] BYREF

  P = 0LL;
  v42 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  Version = Parameters->Version;
  switch ( Version )
  {
    case 1u:
      goto LABEL_6;
    case 2u:
      return IopConnectLineBasedInterrupt(
               Parameters->FullySpecified.PhysicalDeviceObject,
               Parameters->FullySpecified.InterruptObject,
               (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine,
               (__int64)Parameters->FullySpecified.ServiceContext,
               (__int64)Parameters->FullySpecified.SpinLock,
               Parameters->FullySpecified.SynchronizeIrql);
    case 3u:
LABEL_30:
      result = IopConnectMessageBasedInterrupt(
                 Version,
                 Parameters->FullySpecified.PhysicalDeviceObject,
                 Parameters->FullySpecified.InterruptObject,
                 (__int64)Parameters->FullySpecified.ServiceRoutine,
                 (__int64)Parameters->FullySpecified.ServiceContext,
                 (__int64)Parameters->FullySpecified.SpinLock,
                 Parameters->FullySpecified.SynchronizeIrql);
      if ( result < 0 )
      {
        FallBackServiceRoutine = (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->MessageBased.FallBackServiceRoutine;
        if ( FallBackServiceRoutine )
        {
          v20 = IopConnectLineBasedInterrupt(
                  Parameters->FullySpecified.PhysicalDeviceObject,
                  Parameters->FullySpecified.InterruptObject,
                  FallBackServiceRoutine,
                  (__int64)Parameters->FullySpecified.ServiceContext,
                  (__int64)Parameters->FullySpecified.SpinLock,
                  Parameters->FullySpecified.SynchronizeIrql);
          Parameters->Version = 2;
          return v20;
        }
        return STATUS_NOT_SUPPORTED;
      }
      return result;
  }
  if ( Version != 4 )
  {
    if ( Version != 5 )
    {
      Parameters->Version = 3;
      return STATUS_NOT_SUPPORTED;
    }
    goto LABEL_30;
  }
LABEL_6:
  if ( Parameters->FullySpecified.PhysicalDeviceObject )
  {
    if ( Parameters->FullySpecified.ServiceRoutine )
    {
      Irql = Parameters->FullySpecified.Irql;
      SynchronizeIrql = Parameters->FullySpecified.SynchronizeIrql;
      if ( SynchronizeIrql >= Irql )
      {
        if ( SynchronizeIrql || Irql )
        {
          v6 = 0;
          p_SpinLock = &Parameters->FullySpecified.SpinLock;
          goto LABEL_13;
        }
        p_SpinLock = &Parameters->FullySpecified.SpinLock;
        if ( !Parameters->FullySpecified.SpinLock )
        {
          v6 = 1;
LABEL_13:
          if ( Version == 4 )
          {
            Group = Parameters->FullySpecified.Group;
          }
          else
          {
            Group = 0;
          }
          if ( IopGetInterruptConnectionData(Parameters->FullySpecified.PhysicalDeviceObject, &P) >= 0 )
          {
            memset_0(v34, 0, 0x5CuLL);
            v9 = P;
            v10 = 0;
            v33 = 0;
            while ( 1 )
            {
              if ( v10 >= *(_DWORD *)P )
              {
                ExFreePoolWithTag(P, 0);
                return STATUS_NOT_SUPPORTED;
              }
              v11 = 88LL * v10;
              if ( *(_DWORD *)((char *)P + v11 + 12) == Parameters->FullySpecified.Vector )
              {
                v12 = Parameters->FullySpecified.Irql;
                if ( (*((_BYTE *)P + v11 + 16) == v12 || !v12)
                  && *(_DWORD *)((char *)P + v11 + 24) == Parameters->FullySpecified.InterruptMode
                  && *(_WORD *)((char *)P + v11 + 40) == Group
                  && *(_QWORD *)((char *)P + v11 + 32) == Parameters->FullySpecified.ProcessorEnableMask )
                {
                  break;
                }
              }
              ++v10;
            }
            v13 = *(_OWORD *)((char *)P + v11 + 24);
            v33 = 1;
            v14 = *(__m128i *)((char *)P + v11 + 8);
            v15 = *(_OWORD *)((char *)P + v11 + 40);
            v36 = v13;
            v16 = *(_OWORD *)((char *)P + v11 + 56);
            v37 = v15;
            v17 = *(_OWORD *)((char *)P + v11 + 72);
            v38 = v16;
            v40 = *(_QWORD *)((char *)P + v11 + 88);
            v35 = v14;
            v39 = v17;
            if ( !_mm_cvtsi128_si32(v14) && (BYTE12(v38) & 1) != 0 )
            {
              Parameters->FullySpecified.ShareVector = 1;
            }
            v18 = IopConnectInterrupt(
                    &v42,
                    (ULONG_PTR)Parameters->FullySpecified.PhysicalDeviceObject,
                    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine,
                    0LL,
                    (__int64)Parameters->FullySpecified.ServiceContext,
                    0,
                    (__int64)Parameters->FullySpecified.SpinLock,
                    Parameters->FullySpecified.SynchronizeIrql,
                    Parameters->FullySpecified.ShareVector,
                    v30,
                    (__int64)&v33);
            if ( v18 >= 0 )
            {
              *Parameters->FullySpecified.InterruptObject = (PKINTERRUPT)(v42 + 112);
            }
            ExFreePoolWithTag(v9, 0);
            return v18;
          }
          if ( !v6 )
          {
            ServiceContext = Parameters->FullySpecified.ServiceContext;
            ServiceRoutine = (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))Parameters->FullySpecified.ServiceRoutine;
            PhysicalDeviceObject = Parameters->FullySpecified.PhysicalDeviceObject;
            InterruptObject = Parameters->FullySpecified.InterruptObject;
            ProcessorEnableMask = Parameters->FullySpecified.ProcessorEnableMask;
            ShareVector = Parameters->FullySpecified.ShareVector;
            InterruptMode = Parameters->FullySpecified.InterruptMode;
            v28 = Parameters->FullySpecified.SynchronizeIrql;
            v27 = Parameters->FullySpecified.Irql;
            Vector = Parameters->FullySpecified.Vector;
            BugCheckParameter4 = (ULONG_PTR)*p_SpinLock;
            WORD4(ProcessorEnableMask) = Group;
            return IopConnectInterruptFullySpecified(
                     InterruptObject,
                     (ULONG_PTR)PhysicalDeviceObject,
                     ServiceRoutine,
                     (__int64)ServiceContext,
                     BugCheckParameter4,
                     Vector,
                     v27,
                     v28,
                     InterruptMode,
                     ShareVector,
                     &ProcessorEnableMask);
          }
          return STATUS_NOT_SUPPORTED;
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
