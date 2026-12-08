/*
 * XREFs of MiDecommitHardwareEnclavePages
 * Callers:
 *     MiDecommitEnclavePages
 *     MiTerminateHardwareEnclave
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBlockEnclavePage
 *     KeRemoveEnclavePage
 *     KeTrackEnclaveTbFlush
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiDecommitGetMetadataSlot
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiDecommitRemoveEnclavePageForce
 *     MiDeleteEnclavePage
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiReadPteShadow
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

PRTL_BITMAP __fastcall MiDecommitHardwareEnclavePages(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4, int a5)
{
  ULONG_PTR v6; // r13
  _KPROCESS *v8; // r15
  __int64 v9; // rdx
  unsigned int v10; // r12d
  __int64 *v11; // rsi
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rbx
  unsigned __int64 PteShadow; // rax
  __int64 v15; // rdi
  unsigned __int64 ValidPte; // rax
  PRTL_BITMAP result; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int MetadataSlot; // eax
  __int64 *ProcessorFlushList; // rbx
  __int64 v22; // rcx
  unsigned __int64 v23; // [rsp+38h] [rbp-61h]
  __int64 v24; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-49h]
  unsigned int v26; // [rsp+54h] [rbp-45h]
  ULONG_PTR v27; // [rsp+58h] [rbp-41h]
  int v28; // [rsp+60h] [rbp-39h]
  ULONG_PTR v29; // [rsp+68h] [rbp-31h]
  unsigned __int64 v30; // [rsp+70h] [rbp-29h]
  __int64 *v31; // [rsp+78h] [rbp-21h]
  _KPROCESS *v32; // [rsp+80h] [rbp-19h]
  char v33; // [rsp+88h] [rbp-11h]
  __int64 v34; // [rsp+90h] [rbp-9h]
  __int64 v35; // [rsp+98h] [rbp-1h]

  v6 = a3;
  memset_0(&v24, 0, 0x58uLL);
  v8 = (_KPROCESS *)(a1 + 1024);
  v35 = a2;
  v32 = v8;
  v29 = v6;
  v24 = a2;
  v28 = a5;
  v25 = 2;
  v33 = MiLockWorkingSetShared(v8);
  v10 = 0;
  v11 = v31;
  v12 = v30;
  v23 = (__int64)(v6 << 25) >> 16;
  do
  {
    if ( v10 == 2 )
    {
      KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(a2 + 88) << 25) >> 16);
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v8, *((_DWORD *)ProcessorFlushList + 3), 8, 128);
      MiInsertTbFlushEntry(v22, v23, 1LL, 0);
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      v11 = 0LL;
      v31 = 0LL;
    }
    v13 = v6;
    if ( v6 <= a4 )
    {
      do
      {
        MiDecommitRemoveEnclaveAcquireLocks(&v24, v13);
        PteShadow = *(_QWORD *)v13;
        if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v13, *(_QWORD *)v13);
        }
        if ( PteShadow )
        {
          v15 = (__int64)(v13 << 25) >> 16;
          v34 = v15;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              if ( (unsigned int)KeRemoveEnclavePage((__int64)(v13 << 25) >> 16) != -1073741757 || v28 )
              {
                MiDeleteEnclavePage(v13, 1);
              }
              else
              {
                if ( !v27 )
                {
                  MetadataSlot = MiDecommitGetMetadataSlot((__int64)&v24, v13);
                  v15 = v34;
                  v26 = MetadataSlot;
                  v27 = BugCheckParameter2 + 8 * MetadataSlot;
                  v25 = 3;
                }
                KeBlockEnclavePage(v15);
              }
            }
            else
            {
              MiDecommitRemoveEnclavePageForce(&v24, v13);
              v15 = v34;
            }
          }
          else
          {
            ValidPte = MiMakeValidPte(v13, (PteShadow >> 12) & 0xFFFFFFFFFFLL, -1073741820);
            MiWriteValidPteNewProtection(v13, ValidPte);
          }
          v11 = v31;
          v8 = v32;
          if ( !v31 )
          {
            v11 = MiGetProcessorFlushList();
            v31 = v11;
            MiInitializeTbFlushList((__int64)v11, (__int64)v8, *((_DWORD *)v11 + 3), 0, v10 != 0 ? 1 : 32);
          }
          MiInsertTbFlushEntry((__int64)v11, v15, 1LL, 0);
        }
        else
        {
          v8 = v32;
          v11 = v31;
        }
        v13 += 8LL;
      }
      while ( v13 <= a4 );
      v12 = v30;
      v6 = a3;
    }
    if ( v12 )
    {
      if ( v11 )
      {
        MiFlushTbList((__int64)v11);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        v31 = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v8, v12);
    }
    v12 = 0LL;
    ++v10;
    v30 = 0LL;
  }
  while ( v10 < v25 );
  LOBYTE(v9) = v33;
  MiUnlockWorkingSetShared((__int64)v8, v9);
  if ( v27 )
  {
    if ( v26 )
    {
      result = qword_140E36950;
      _InterlockedAnd((volatile signed __int32 *)&qword_140E36950->Buffer[(unsigned __int64)v26 >> 5], ~(1 << v26));
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36958, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36958);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E36958);
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->SpecialApcDisable++ == -1 )
      {
        result = (PRTL_BITMAP)&CurrentThread->152;
        if ( *(PRTL_BITMAP *)&result->SizeOfBitMap != result )
        {
          return (PRTL_BITMAP)KiCheckForKernelApcDelivery();
        }
      }
    }
  }
  return result;
}
