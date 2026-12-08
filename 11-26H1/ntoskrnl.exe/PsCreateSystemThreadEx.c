/*
 * XREFs of PsCreateSystemThreadEx
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     CmpCreateRegistryThread
 *     EtwpCovSampCaptureContextStart
 *     ExpNodeCreateSystemThread
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     IoCreateSystemThread
 *     IopCreatePassiveInterruptRealtimeThreads
 *     IopStartApcHardError
 *     KiStartDpcThread
 *     MiCreatePerNodeZeroingConductor
 *     MiInitializePartitionThreads
 *     MiInsertNewZeroThread
 *     MiInsertPageFileInList
 *     MmStoreRegister
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     PfTStart
 *     PopFxCreateStaticWorkPoolThread
 *     PopInitSystemSleeperThread
 *     PsCreateSystemThread
 *     SmKmStoreHelperStart
 * Callees:
 *     __security_check_cookie
 *     KeQueryActiveGroupCount
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspCreateThread
 */

__int64 __fastcall PsCreateSystemThreadEx(
        __int64 a1,
        int a2,
        POBJECT_ATTRIBUTES a3,
        ULONG_PTR a4,
        volatile void *a5,
        __int64 a6,
        __int64 a7,
        __int128 *a8,
        int *a9)
{
  __int128 *v10; // r14
  int Thread; // ebx
  _KPROCESS *v13; // rsi
  char v14; // r13
  unsigned int v15; // ebx
  __int128 v16; // xmm0
  int v17; // eax
  _BYTE *v18; // rcx
  __int64 v20; // rdi
  ULONG Attributes; // eax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v26[48]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  volatile void *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v32[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F4h] [rbp-Ch]
  __int128 v35; // [rsp+220h] [rbp+120h]

  v10 = a8;
  v29 = a5;
  v28 = a6;
  v30 = a1;
  v27 = a7;
  memset_0(v32, 0, 0x268uLL);
  Object = 0LL;
  memset(v26, 0, 44);
  v31 = 0LL;
  if ( KeGetCurrentIrql() > 1u )
  {
    KeBugCheckEx(0xC8u, ((unsigned __int64)KeGetCurrentIrql() << 16) | 4, 0LL, 0LL, 0LL);
  }
  if ( a4 )
  {
    Thread = ObpReferenceObjectByHandleWithTag(a4, 2, (__int64)PsProcessType, 0, 'rCsP', &Object, 0LL, 0LL);
    if ( Thread < 0 )
    {
      return (unsigned int)Thread;
    }
    v13 = (_KPROCESS *)Object;
    v14 = 1;
  }
  else
  {
    v14 = 0;
    v13 = (_KPROCESS *)*((_QWORD *)PspSystemPartition + 15);
  }
  v20 = 4096LL;
  if ( (v13[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0
    || (v18 = 0LL, (v13[3].ActiveGroupsMask.Masks[1] & 0x4000000000000000LL) != 0) )
  {
    if ( !a8 && !a9 )
    {
      v15 = (unsigned __int16)(_InterlockedExchangeAdd(&PspSystemThreadAssignment, 1u) + 1);
      v10 = &v31;
      WORD4(v31) = v15 % KeQueryActiveGroupCount();
      *(_QWORD *)&v31 = KeActiveProcessors.Bitmap[WORD4(v31)];
    }
    memset_0(v32, 0, 0x268uLL);
    if ( v10 )
    {
      v16 = *v10;
      v33 = 4096LL;
      v35 = v16;
    }
    else
    {
      v20 = v33;
    }
    if ( a9 )
    {
      v17 = *a9;
      v33 = v20 | 0x4000;
      v34 = v17;
    }
    v18 = v32;
  }
  if ( a3 )
  {
    Attributes = a3->Attributes;
    v22 = *(_OWORD *)&a3->ObjectName;
    *(_OWORD *)v26 = *(_OWORD *)&a3->Length;
    v23 = *(_OWORD *)&a3->SecurityDescriptor;
    *(_OWORD *)&v26[16] = v22;
    *(_DWORD *)&v26[24] = Attributes | 0x200;
    *(_OWORD *)&v26[32] = v23;
  }
  else
  {
    *(_DWORD *)v26 = 48;
    *(_OWORD *)&v26[32] = 0LL;
    *(_QWORD *)&v26[8] = 0LL;
    *(_DWORD *)&v26[24] = 512;
    *(_QWORD *)&v26[16] = 0LL;
  }
  Thread = PspCreateThread(v30, a2, v26, 0LL, v13, (__int64)v18, v29, 0LL, 0LL, 0, v28, v27, 0LL);
  if ( v14 )
  {
    ObfDereferenceObjectWithTag(v13, 'rCsP');
  }
  return (unsigned int)Thread;
}
