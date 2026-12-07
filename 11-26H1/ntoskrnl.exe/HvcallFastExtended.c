/*
 * XREFs of HvcallFastExtended
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlClearPrqStalled
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDeletePrQueue
 *     HvlDetachPasidSpace
 *     HvlDetachPrQueue
 *     HvlDisablePasid
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaConfigureDeviceDomain
 *     HvlDmaDeleteDeviceDomain
 *     HvlDmaDetachDeviceDomain
 *     HvlDmaFlushDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlDmaUnmapDeviceLogicalRange
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlDmaUnreserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlFlushTbAllPartitions
 *     HvlpAddRemovePhysicalMemory
 *     HvlParkedVirtualProcessors
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDynamicUpdateMicrocode
 *     HvlpFastAcknowledgePageRequest
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpFastFlushListTbEx
 *     HvlpFastFlushPasidAddressList
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpFlushPasidAddressSpace
 *     HvlpGetVtlCallVa
 *     HvlpProcessIommuPrq
 *     HvlpReadPerfRegister
 *     HvlpWritePerfRegister
 *     HvlRestoreTime
 *     HvlSetDeviceCapabilities
 *     HvlSetDeviceDmaEnabled
 *     HvlSetPasidAddressSpace
 *     HvlSetRootFaultReportingReady
 *     HvlUnblockDefaultDma
 *     HvlUnregisterDeviceId
 *     HvlWakeVirtualProcessors
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwpLogKernelEvent
 *     HvcallpExtendedFastHypercall
 *     HvcallpExtendedFastHypercallWithOutput
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvcallFastExtended(__int64 a1, __int64 *a2, unsigned int a3, _QWORD *a4, unsigned int a5)
{
  char v9; // si
  __int64 v10; // rdi
  unsigned int v11; // ebx
  bool i; // zf
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // [rsp+28h] [rbp-59h]
  int v27; // [rsp+30h] [rbp-51h] BYREF
  char v28; // [rsp+34h] [rbp-4Dh]
  __int16 v29; // [rsp+35h] [rbp-4Ch]
  char v30; // [rsp+37h] [rbp-4Ah]
  _BYTE v31[8]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v32; // [rsp+40h] [rbp-41h]
  __int128 v33; // [rsp+50h] [rbp-31h]
  _BYTE *v34; // [rsp+60h] [rbp-21h] BYREF
  __int64 v35; // [rsp+68h] [rbp-19h]
  int *v36; // [rsp+70h] [rbp-11h]
  __int64 v37; // [rsp+78h] [rbp-9h]

  v32 = 0LL;
  v33 = 0LL;
  if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
  {
    v9 = 0;
    goto LABEL_11;
  }
  v9 = 1;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v22) = 30;
LABEL_26:
    *(_QWORD *)&v32 = EtwpGetPerfCounter();
    goto LABEL_5;
  }
  v24 = *(_DWORD *)(qword_140FCAC80 + 4520);
  v22 = 0;
  i = !_BitScanForward((unsigned int *)&v25, v24);
  if ( !i )
  {
    do
    {
      v24 &= v24 - 1;
      if ( 32 * v25 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + 32 * v25 + 4576) & 0x10) != 0 )
      {
        v22 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v25 + 4505);
      }
      i = !_BitScanForward((unsigned int *)&v25, v24);
    }
    while ( !i );
    if ( (v22 & 2) != 0 )
    {
      goto LABEL_26;
    }
  }
  *(_QWORD *)&v32 = 0LL;
LABEL_5:
  if ( (v22 & 4) != 0 )
  {
    *((_QWORD *)&v32 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v32 + 1) = 0LL;
  }
  if ( (v22 & 8) != 0 )
  {
    *(_QWORD *)&v33 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v33 = 0LL;
  }
  if ( (v22 & 0x10) != 0 )
  {
    *((_QWORD *)&v33 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v33 + 1) = 0LL;
  }
LABEL_11:
  if ( a5 )
  {
    LODWORD(v26) = a5 >> 4;
    v10 = HvcallpExtendedFastHypercallWithOutput(a1, a2, (a3 + 15) >> 4, 0LL, a4, v26);
    if ( v9 )
    {
      v30 = 0;
      v27 = (unsigned __int16)a1;
      v28 = BYTE2(a1) & 1;
      v36 = &v27;
      v29 = (int)a1 < 0;
      v37 = 8LL;
      v18 = *(_DWORD *)(EtwpHostSiloState + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v19, v18); !i; i = !_BitScanForward((unsigned int *)&v19, v18) )
      {
        v18 &= v18 - 1;
        v20 = (unsigned int)v19;
        v21 = 32 * v19;
        if ( v21 + EtwpHostSiloState + 4556 && (*(_DWORD *)(v21 + EtwpHostSiloState + 4576) & 0x10) != 0 )
        {
          v23 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v20 + 4505);
          v35 = 8LL;
          v34 = &v31[8 * v23];
          EtwpLogKernelEvent(
            (unsigned int)&v34,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2 * v20 + 4504),
            2,
            3954,
            5246466);
        }
      }
    }
  }
  else
  {
    v10 = HvcallpExtendedFastHypercall(a1, a2, a3);
    if ( v9 )
    {
      v30 = 0;
      v27 = (unsigned __int16)a1;
      v29 = (int)a1 < 0;
      v28 = BYTE2(a1) & 1;
      v36 = &v27;
      v37 = 8LL;
      v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v13, v11); !i; i = !_BitScanForward((unsigned int *)&v13, v11) )
      {
        v11 &= v11 - 1;
        v14 = (unsigned int)v13;
        v15 = 32 * v13;
        if ( v15 + EtwpHostSiloState + 4556 && (*(_DWORD *)(v15 + EtwpHostSiloState + 4576) & 0x10) != 0 )
        {
          v17 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v14 + 4505);
          v35 = 8LL;
          v34 = &v31[8 * v17];
          EtwpLogKernelEvent(
            (unsigned int)&v34,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2 * v14 + 4504),
            2,
            3954,
            5246466);
        }
      }
    }
  }
  return v10;
}
