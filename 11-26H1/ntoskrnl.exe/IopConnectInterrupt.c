/*
 * XREFs of IopConnectInterrupt
 * Callers:
 *     IoConnectInterruptEx
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopAllocatePassiveInterruptBlock
 *     IopDestroyActiveConnectBlock
 *     IopDestroyPassiveInterruptBlock
 *     IopInitializeActiveConnectBlock
 *     KeAllocateInterrupt
 *     KeConnectInterrupt
 *     KeFreeInterrupt
 *     KeGetProcessorIndexFromNumber
 *     KeInitializeDpc
 *     KeInitializeInterruptEx
 *     KeLeaveCriticalRegion
 *     KeQueryActiveGroupCount
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PnpTraceInterruptConnection
 */

__int64 __fastcall IopConnectInterrupt(
        _QWORD *a1,
        PDEVICE_OBJECT a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  __m128i v14; // xmm0
  int v15; // r13d
  USHORT epi16; // r15
  unsigned __int64 v17; // r14
  int v19; // edi
  PVOID v20; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // r8
  SIZE_T v23; // r9
  _DWORD *DeviceNode; // rax
  _OWORD *v25; // rax
  _OWORD *v26; // rdx
  __int64 v27; // rdi
  __int128 v28; // xmm1
  signed __int8 v30; // r15
  char *Pool2; // rax
  char *v32; // rsi
  int v33; // eax
  __int64 v34; // rcx
  __m128i v35; // xmm0
  __int64 v36; // rcx
  char v37; // dl
  unsigned __int8 v38; // di
  _SLIST_ENTRY *Interrupt; // rax
  char i; // bl
  _SLIST_ENTRY *v41; // rcx
  __int64 v42; // r8
  SIZE_T v43; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v46; // r8
  SIZE_T v47; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v49; // rsi
  __int64 v50; // r8
  SIZE_T v51; // r9
  __int64 v52; // r8
  SIZE_T v53; // r9
  _WORD *v54; // rcx
  __int64 v55; // r8
  SIZE_T v56; // r9
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  SIZE_T v60; // r9
  int v61; // [rsp+70h] [rbp-98h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v63; // [rsp+8Ch] [rbp-7Ch]
  int v64; // [rsp+90h] [rbp-78h]
  int v65; // [rsp+94h] [rbp-74h]
  __m128i v66; // [rsp+98h] [rbp-70h] BYREF
  _SLIST_ENTRY *v67; // [rsp+A8h] [rbp-60h]
  __int64 ProcessorIndexFromNumber; // [rsp+B0h] [rbp-58h]
  __int64 v69; // [rsp+B8h] [rbp-50h]
  __int64 v70; // [rsp+C0h] [rbp-48h]
  signed __int32 v71[6]; // [rsp+C8h] [rbp-40h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-28h]
  char v76; // [rsp+190h] [rbp+88h]
  char v77; // [rsp+190h] [rbp+88h]
  char v78; // [rsp+1A0h] [rbp+98h]
  char v79; // [rsp+1A8h] [rbp+A0h]

  memset_0(v71, 0, 0x50uLL);
  *a1 = 0LL;
  ProcNumber = 0;
  v78 = 0;
  IopInitializeActiveConnectBlock(a11, v71);
  v14 = *(__m128i *)(a11 + 32);
  v15 = *(_DWORD *)(a11 + 24);
  epi16 = _mm_extract_epi16(v14, 4);
  v65 = *(_DWORD *)(a11 + 12);
  v64 = v15;
  v66 = v14;
  v63 = epi16;
  v17 = KeActiveProcessors.Bitmap[epi16] & v14.m128i_i64[0];
  v79 = *(_BYTE *)(a11 + 16);
  v66.m128i_i64[0] = v17;
  if ( !*(_DWORD *)(a11 + 8)
    && !(unsigned __int8)guard_dispatch_icall_no_overrides(0LL, *(unsigned int *)(a11 + 64))
    && (unsigned int)(*(_DWORD *)(a11 + 20) - 3) <= 1 )
  {
    v78 = 1;
    v64 = 0;
  }
  v76 = a8 == 0;
  if ( epi16 < KeQueryActiveGroupCount()
    && v17
    && (v17 & KeActiveProcessors.Bitmap[epi16]) == v17
    && !(v66.m128i_i16[7] | (unsigned __int16)(v66.m128i_i16[6] | v66.m128i_i16[5]))
    && (v30 = __popcnt(v17)) != 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v30 + 504), 'nioI');
    v32 = Pool2;
    if ( Pool2 )
    {
      KeInitializeDpc((PRKDPC)(Pool2 + 432), 0LL, 0LL);
      v33 = v64;
      v34 = (__int64)v32;
      *((_OWORD *)v32 + 1) = *(_OWORD *)a11;
      ProcNumber.Reserved = 0;
      *((_OWORD *)v32 + 2) = *(_OWORD *)(a11 + 16);
      *((_OWORD *)v32 + 3) = *(_OWORD *)(a11 + 32);
      *((_OWORD *)v32 + 4) = *(_OWORD *)(a11 + 48);
      *((_OWORD *)v32 + 5) = *(_OWORD *)(a11 + 64);
      v35 = v66;
      *((_OWORD *)v32 + 6) = *(_OWORD *)(a11 + 80);
      *((_DWORD *)v32 + 10) = v33;
      *((__m128i *)v32 + 3) = v35;
      if ( a7 )
      {
        v34 = a7;
      }
      *((_QWORD *)v32 + 1) = v17;
      v32[400] = v76;
      v70 = v34;
      v36 = (__int64)(v32 + 408);
      if ( a8 )
      {
        v36 = 0LL;
      }
      v37 = 0;
      ProcNumber.Group = v63;
      v77 = 0;
      v38 = 0;
      v69 = v36;
      while ( v37 < v30 )
      {
        if ( _bittest64((const __int64 *)&v17, v38) )
        {
          ProcNumber.Number = v38;
          ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
          Interrupt = KeAllocateInterrupt((struct _KPRCB *)KiProcessorBlock[ProcessorIndexFromNumber]);
          v67 = Interrupt;
          if ( !Interrupt )
          {
            v19 = -1073741670;
LABEL_40:
            for ( i = 0; i < v30; ++i )
            {
              v41 = *(_SLIST_ENTRY **)&v32[8 * (unsigned __int8)i + 504];
              if ( v41 )
              {
                KeFreeInterrupt(v41);
              }
            }
            ExFreePoolWithTag(v32, 'nioI');
            goto LABEL_20;
          }
          memset_0(Interrupt, 0, 0x120uLL);
          KeInitializeInterruptEx(
            v67,
            a3,
            a4,
            a5,
            a6,
            v70,
            v69,
            v65,
            v79,
            a8,
            v64,
            a9,
            ProcessorIndexFromNumber,
            v61,
            v78,
            (__int64)(v32 + 16));
          *(_QWORD *)&v32[8 * v77 + 504] = v67;
          v37 = ++v77;
        }
        ++v38;
      }
      if ( !a8 )
      {
        v19 = IopAllocatePassiveInterruptBlock((_DWORD *)v32 + 4, &v66);
        if ( v19 < 0 )
        {
          goto LABEL_40;
        }
      }
      v20 = Object;
      if ( Object )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        KeWaitForSingleObject(v20, Executive, 0, 0, 0LL);
      }
      v19 = KeConnectInterrupt((__int64 *)v32 + 63, v30, (__int64)(v32 + 16));
      if ( Object )
      {
        KeSetEvent((PRKEVENT)Object, 0, 0);
        KeLeaveCriticalRegion();
      }
      if ( v19 < 0 )
      {
        if ( !a8 )
        {
          IopDestroyPassiveInterruptBlock(v65);
        }
        goto LABEL_40;
      }
      if ( a2 )
      {
        DeviceNode = a2->DeviceObjectExtension->DeviceNode;
        if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
        {
          IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size, v22, v23);
          DriverObject = a2->DriverObject;
          if ( DriverObject )
          {
            IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v42, v43);
            p_DriverName = &a2->DriverObject->DriverName;
            if ( p_DriverName->Length )
            {
              IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v42, v43);
              IoAddTriageDumpDataBlock(
                (__int64)a2->DriverObject->DriverName.Buffer,
                (PVOID)a2->DriverObject->DriverName.Length,
                v46,
                v47);
            }
          }
          DeviceObjectExtension = a2->DeviceObjectExtension;
          v49 = DeviceObjectExtension->DeviceNode;
          if ( v49 )
          {
            IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v42, v43);
            if ( *((_WORD *)v49 + 20) )
            {
              IoAddTriageDumpDataBlock((__int64)(v49 + 5), (PVOID)2, v50, v51);
              IoAddTriageDumpDataBlock(v49[6], (PVOID)*((unsigned __int16 *)v49 + 20), v52, v53);
            }
            v54 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
            if ( *v54 )
            {
              IoAddTriageDumpDataBlock((__int64)v54, (PVOID)2, v50, v51);
              IoAddTriageDumpDataBlock(
                *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
                (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28),
                v55,
                v56);
            }
            v57 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
            if ( v57 && *(_WORD *)(v57 + 56) )
            {
              IoAddTriageDumpDataBlock(v57 + 56, (PVOID)2, v50, v51);
              v58 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v58 + 64), (PVOID)*(unsigned __int16 *)(v58 + 56), v59, v60);
            }
          }
          KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)a2, 0LL, 0LL);
        }
        ObfReferenceObjectWithTag(a2, 'TpnP');
        *((_QWORD *)v32 + 62) = a2;
        _InterlockedIncrement((volatile signed __int32 *)&a2->DeviceObjectExtension->VerifierContext);
      }
      v25 = (_OWORD *)*((_QWORD *)v32 + 63);
      v26 = v32 + 112;
      v27 = 2LL;
      do
      {
        *v26 = *v25;
        v26[1] = v25[1];
        v26[2] = v25[2];
        v26[3] = v25[3];
        v26[4] = v25[4];
        v26[5] = v25[5];
        v26[6] = v25[6];
        v28 = v25[7];
        v25 += 8;
        v26[7] = v28;
        v26 += 8;
        --v27;
      }
      while ( v27 );
      v19 = 0;
      *v26 = *v25;
      v26[1] = v25[1];
      *a1 = v32;
      PnpTraceInterruptConnection(1);
    }
    else
    {
      v19 = -1073741670;
    }
  }
  else
  {
    v19 = -1073741811;
  }
LABEL_20:
  IopDestroyActiveConnectBlock(v71);
  return (unsigned int)v19;
}
