/*
 * XREFs of MiMapLockedPagesInUserSpace
 * Callers:
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     MiAddSecureEntry
 *     MiAdvanceVadHint
 *     MiDeleteVad
 *     MiDereferenceIoPages
 *     MiDoubleLockMdlPage
 *     MiDoubleUnlockMdlPage
 *     MiInitializeQuotaTracker
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiIsPfn
 *     MiIsVaRangeAvailable
 *     MiLegitimatePageForDriversToMap
 *     MiLockVad
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiReferenceIoPages
 *     MiReferenceVad
 *     MiSanitizePage
 *     MiSelectUserAddress
 *     MiUnlockAndDereferenceVad
 *     MiUpdateProtectionMask
 *     MiUpdateVadStartVpn
 *     MmGetCurrentProcessorColor
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapLockedPagesInUserSpace(
        _QWORD *a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        int a7)
{
  unsigned __int64 v7; // rsi
  int v9; // r12d
  __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r15
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR Process; // r13
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  ULONG_PTR v17; // rbx
  unsigned __int64 *v18; // r14
  __int64 v19; // rax
  __int64 v20; // r9
  int updated; // eax
  int v22; // ecx
  char v23; // r12
  unsigned __int64 *v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r15
  int inserted; // edi
  unsigned __int64 *v28; // r12
  unsigned __int64 v29; // rax
  int v30; // r8d
  unsigned __int64 v31; // rax
  unsigned __int64 *v32; // r15
  struct _KPRCB *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // r12
  __int64 v36; // rdi
  int v37; // r9d
  int v39; // [rsp+50h] [rbp-78h]
  unsigned __int64 *v40; // [rsp+58h] [rbp-70h]
  __int64 v41; // [rsp+58h] [rbp-70h]
  unsigned __int64 *v42; // [rsp+60h] [rbp-68h] BYREF
  struct _KTHREAD *v43; // [rsp+68h] [rbp-60h]
  unsigned __int64 v44; // [rsp+70h] [rbp-58h]
  unsigned __int64 v45; // [rsp+78h] [rbp-50h]
  unsigned __int64 v46; // [rsp+80h] [rbp-48h]
  unsigned __int64 v47; // [rsp+88h] [rbp-40h]

  v7 = a5;
  *a1 = 0LL;
  if ( (v7 & 0xFFF) != 0 )
  {
    return 3221225793LL;
  }
  v9 = a6;
  v10 = a3 & 0xFFF;
  v11 = (v10 + (unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  a7 = a6 & 0x20000000;
  if ( (a6 & 0x20000000) != 0 )
  {
    if ( v7 )
    {
      return 3221225485LL;
    }
    v12 = v11 + 2;
    if ( v11 + 2 < v11 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    v12 = v11;
  }
  CurrentThread = KeGetCurrentThread();
  v43 = CurrentThread;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v17 = (ULONG_PTR)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, Process, 0);
  v18 = (unsigned __int64 *)(a2 + 48);
  *(_QWORD *)(v19 + 16) = -2LL;
  *(_QWORD *)(v19 + 40) = v20;
  updated = MiUpdateProtectionMask(((v9 >> 31) & 0xFFFFFFFD) + 4, a4);
  v22 = *(_DWORD *)(v17 + 48);
  v23 = updated;
  v39 = updated;
  v42 = v24;
  v40 = v24;
  *(_DWORD *)(v17 + 48) = (v22 ^ ((unsigned __int16)v22 ^ (unsigned __int16)(32 * updated)) & 0x3E0) & 0xFDF7FFE3 | 0x2080004;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
  }
  else
  {
    v25 = 0x7FFFFFFEFFFFLL;
    if ( (unsigned __int64)(*(_QWORD *)(Process + 872) - 1LL) < 0x7FFFFFFEFFFFLL )
    {
      v25 = *(_QWORD *)(Process + 872) - 1LL;
    }
    v26 = v12 << 12;
    if ( v7 )
    {
      if ( MiIsVaRangeAvailable(Process, v7, v26, 0LL, v25) )
      {
LABEL_11:
        v28 = v18;
        v46 = v26 + v7;
        v45 = v7 >> 12;
        v47 = v26 + v7 - 1;
        v44 = v47 >> 12;
        MiUpdateVadStartVpn(v17, v7 >> 12);
        *(_DWORD *)(v17 + 28) = v30;
        *(_BYTE *)(v17 + 33) = v29 >> 44;
        v31 = 0LL;
        v32 = 0LL;
        while ( 1 )
        {
          a5 = v31;
          if ( v31 >= v11 )
          {
            break;
          }
          if ( MiIsPfn(*v28) )
          {
            v41 = 48 * *v28 - 0x220000000000LL;
            inserted = MiLegitimatePageForDriversToMap(v41);
            if ( inserted < 0 )
            {
              goto LABEL_30;
            }
            if ( !(unsigned int)MiDoubleLockMdlPage(v41, v33) )
            {
              inserted = -1073741663;
              goto LABEL_30;
            }
          }
          else
          {
            v34 = MiSanitizePage(*v28);
            inserted = MiReferenceIoPages(1, v34, 1LL, a4, 0LL, 0LL);
            if ( inserted < 0 )
            {
              goto LABEL_30;
            }
          }
          v32 = v28;
          v31 = a5 + 1;
          ++v28;
        }
        inserted = MiInsertVadCharges(v17, Process);
        if ( inserted < 0 )
        {
          goto LABEL_30;
        }
        if ( v42 )
        {
          MiAdvanceVadHint(v45, v44, v42);
        }
        v35 = (__int64)v43;
        MiLockVad((__int64)v43, v17);
        if ( a7 )
        {
          v7 += 4096LL;
          v36 = v46 - 4097;
        }
        else
        {
          v36 = v47;
        }
        MiInsertVad(v17, Process, 0);
        MiMapLockedPagesInUserSpaceHelper(v7, v18, 0LL, a4, v11, v17, a6);
        UNLOCK_ADDRESS_SPACE_UNORDERED(v35, Process);
        MiReferenceVad(v17);
        v37 = 2;
        if ( v39 != 1 )
        {
          v37 = 4;
        }
        if ( MiAddSecureEntry(v17, v7, v36, v37, 0) )
        {
          MiUnlockAndDereferenceVad(v17);
          *a1 = v7 + *(unsigned int *)(a2 + 44);
          return 0LL;
        }
        MiDeleteVad(v17, 0LL, 0);
        return 3221225626LL;
      }
      inserted = -1073741800;
    }
    else
    {
      inserted = MiSelectUserAddress(0LL, 0LL, v25, v26, 0x10000uLL, 0LL, v23, 0, &v42, &a5);
      if ( inserted >= 0 )
      {
        v7 = a5;
        goto LABEL_11;
      }
    }
  }
  v32 = v40;
LABEL_30:
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v43, Process);
  if ( v32 && v18 <= v32 )
  {
    do
    {
      if ( MiIsPfn(*v18) )
      {
        MiDoubleUnlockMdlPage(48 * *v18 - 0x220000000000LL, 0);
      }
      else
      {
        MiDereferenceIoPages(1, *v18, 1uLL);
      }
      ++v18;
    }
    while ( v18 <= v32 );
  }
  ExFreePoolWithTag((PVOID)v17, 0);
  return (unsigned int)inserted;
}
