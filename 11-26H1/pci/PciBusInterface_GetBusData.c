/*
 * XREFs of PciBusInterface_GetBusData @ 0x140001DE0
 * Callers:
 *     <none>
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciReadRomImage @ 0x1400AB9FC (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, int a2, unsigned __int8 *a3, unsigned int a4, size_t Size)
{
  size_t v5; // r13
  int v6; // ebx
  ULONG_PTR v8; // r12
  unsigned int v10; // ebp
  __int64 v11; // r14
  unsigned int v12; // r8d
  __int64 v13; // rdi
  void *v14; // r10
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r14d
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 *v20; // rdx
  __int64 v21; // rcx
  char *v22; // rdx
  unsigned int v23; // ebp
  unsigned int v24; // r10d
  ULONG_PTR v25; // rdi
  bool v26; // cc
  int v27; // edi
  __int64 v28; // rbx
  KIRQL v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v33; // rdx
  int v34; // eax
  char v35; // cl
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // edx
  __int16 CurrentProcessorNumber; // [rsp+60h] [rbp-78h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-68h]
  char *v41; // [rsp+70h] [rbp-68h]
  unsigned int v42; // [rsp+78h] [rbp-60h]
  unsigned __int16 CurrentThreadId; // [rsp+80h] [rbp-58h]
  __int64 v44; // [rsp+88h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-48h]
  void *retaddr; // [rsp+D8h] [rbp+0h]
  int v47; // [rsp+E8h] [rbp+10h]
  unsigned int v48; // [rsp+F8h] [rbp+20h]

  v47 = a2;
  v5 = (unsigned int)Size;
  v6 = 0;
  v8 = a4;
  v10 = 0;
  v42 = -1;
  v48 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v44 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(Size) = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v11 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v12 = *(_DWORD *)(v11 + 36);
      v48 = v12;
      if ( v12
        && (v42 = (v12 - 1) % PciCfgAccessLogSize, v13 = *(_QWORD *)(v11 + 56) + 48LL * v42, (*(_DWORD *)v13 & 3) == 1)
        && *(_WORD *)(v13 + 4) == CurrentProcessorNumber )
      {
        v14 = retaddr;
        if ( *(_WORD *)(v13 + 6) == CurrentProcessId
          && *(_WORD *)(v13 + 8) == CurrentThreadId
          && *(void **)(v13 + 40) == retaddr )
        {
          v15 = KeQueryInterruptTimePrecise(&v44);
          ++*(_DWORD *)(v13 + 20);
          *(_QWORD *)(v13 + 32) = v15;
          LODWORD(v15) = *(_DWORD *)(v11 + 36) - 1;
          *(_WORD *)(v13 + 10) = v8;
          v48 = v15;
          *(_WORD *)(v13 + 12) = v5;
LABEL_12:
          *(_DWORD *)v13 &= ~4u;
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeLowerIrql(Size);
          a2 = v47;
          goto LABEL_13;
        }
      }
      else
      {
        v14 = retaddr;
      }
      v42 = v12 % PciCfgAccessLogSize;
      v13 = *(_QWORD *)(v11 + 56) + 48LL * (v12 % PciCfgAccessLogSize);
      *(_DWORD *)(v11 + 36) = v12 + 1;
      *(_WORD *)(v13 + 8) = CurrentThreadId;
      *(_DWORD *)v13 = 1;
      *(_WORD *)(v13 + 10) = v8;
      *(_WORD *)(v13 + 12) = v5;
      *(_QWORD *)(v13 + 40) = v14;
      *(_WORD *)(v13 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v13 + 6) = CurrentProcessId;
      v16 = KeQueryInterruptTimePrecise(&v44);
      *(_QWORD *)(v13 + 24) = v16;
      *(_QWORD *)(v13 + 32) = v16;
      *(_DWORD *)(v13 + 20) = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v17 = 4;
  if ( (int)v8 + (int)v5 < (unsigned int)v8 )
    goto LABEL_36;
  if ( a2 )
  {
    if ( a2 == 1382638416 )
    {
      LODWORD(Size) = v5;
      PciReadRomImage(a1, 1382638416, (_DWORD)a3, a4, (__int64)&Size);
      v10 = Size;
      goto LABEL_36;
    }
    if ( !PciVerifierRetrieveFailureData(4) )
      goto LABEL_36;
    if ( PciVerifierRoutines )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, 4LL);
  }
  v18 = *(_QWORD *)(a1 + 1712);
  v19 = 4096;
  if ( (v18 & 0x10000) == 0 )
    v19 = 256;
  if ( (int)v8 + (int)v5 <= v19 )
  {
    if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
    {
      v20 = (__int64 *)(a1 + 144);
      v36 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v36 + 176) )
      {
        if ( (*(_DWORD *)(v36 + 1112) & 0x100LL) == 0 )
        {
LABEL_51:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            v37 = *v20;
            LOBYTE(v20) = 2;
            WPP_RECORDER_SF_qDD(
              *(_QWORD *)(v37 + 1248),
              (_DWORD)v20,
              6,
              20,
              (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
              a1,
              v8,
              v5);
          }
          memset(a3, 255, v5);
          goto LABEL_36;
        }
      }
      else if ( (v18 & 0x20000000) != 0 )
      {
LABEL_50:
        v20 = (__int64 *)(a1 + 144);
        goto LABEL_51;
      }
    }
    v20 = (__int64 *)(a1 + 144);
    v21 = *(_QWORD *)(a1 + 144);
    SpinLock = (PKSPIN_LOCK)(a1 + 144);
    if ( (*(_DWORD *)(v21 + 1112) & 0x20000000) != 0 || (v18 & 0x2000000000000LL) != 0 )
      goto LABEL_51;
    while ( v21 )
    {
      if ( _bittest64((const signed __int64 *)(v21 + 1112), 0x24u) )
        goto LABEL_50;
      v21 = *(_QWORD *)(v21 + 136);
    }
    LOBYTE(Size) = KeGetCurrentIrql();
    if ( (unsigned __int8)Size < 2u )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v22 = (char *)&PciConfigDoubleBuffer + v8;
    }
    else
    {
      v22 = (char *)a3;
    }
    v23 = v8 + v5;
    v24 = 4096;
    v25 = v8;
    v41 = v22;
    if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
      v24 = 256;
    if ( v23 > v24 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v38 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v38) = 2;
        WPP_RECORDER_SF_DDDDDD(
          *(_QWORD *)(*SpinLock + 1248),
          v38,
          7,
          10,
          (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v8,
          v5,
          v24);
        v25 = v8;
      }
      memset(v41, 255, v5);
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 32LL))(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                *(unsigned __int16 *)(a1 + 32),
                (unsigned __int8)*(_DWORD *)(a1 + 36),
                v22,
                v8,
                v5) != (_DWORD)v5 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v8, 1uLL);
    }
    if ( !*(_BYTE *)(a1 + 53) )
      goto LABEL_33;
    v26 = (unsigned int)v8 <= 0x3C;
    if ( (unsigned int)v8 < 0x3C )
    {
      if ( v23 - 1 < 0x3C )
      {
LABEL_33:
        if ( (unsigned __int8)Size < 2u )
        {
          memmove(a3, (char *)&PciConfigDoubleBuffer + v25, v5);
          KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
          KeLeaveCriticalRegion();
        }
        v10 = v5;
        goto LABEL_36;
      }
      v26 = (unsigned int)v8 <= 0x3C;
    }
    if ( v26 )
      v41[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 1180);
    goto LABEL_33;
  }
LABEL_36:
  if ( v42 != -1 )
  {
    if ( a3 && v10 )
    {
      v27 = 0;
      if ( v10 < 4 )
        v17 = v10;
      v33 = v17;
      do
      {
        v34 = *a3++;
        v35 = v6;
        v6 += 8;
        v27 |= v34 << v35;
        --v33;
      }
      while ( v33 );
    }
    else
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)(a1 + 80);
    v29 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 8));
    if ( *(_DWORD *)(v28 + 36) - v48 <= PciCfgAccessLogSize )
    {
      v30 = *(_QWORD *)(v28 + 56);
      v31 = 48LL * v42;
      *(_DWORD *)(v31 + v30) |= 4u;
      *(_DWORD *)(v31 + v30 + 16) = v27;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v28 + 8));
    KeLowerIrql(v29);
  }
  return v10;
}
