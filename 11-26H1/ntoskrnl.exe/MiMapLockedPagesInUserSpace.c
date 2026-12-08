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
        PMDL a2,
        __int16 a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        int a7)
{
  unsigned __int64 v7; // rsi
  int v9; // r12d
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r15
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR Process; // r13
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  ULONG_PTR v16; // rbx
  PMDL v17; // r14
  __int64 v18; // rax
  __int64 v19; // r9
  int updated; // eax
  int v21; // ecx
  char v22; // r12
  unsigned __int64 *v23; // r9
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r15
  int inserted; // edi
  unsigned __int64 *v27; // r12
  unsigned __int64 v28; // rax
  int v29; // r8d
  unsigned __int64 v30; // rax
  unsigned __int64 *v31; // r15
  struct _KPRCB *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r12
  __int64 v35; // rdi
  int v36; // r9d
  int v38; // [rsp+50h] [rbp-78h]
  unsigned __int64 *v39; // [rsp+58h] [rbp-70h]
  __int64 v40; // [rsp+58h] [rbp-70h]
  unsigned __int64 *v41; // [rsp+60h] [rbp-68h] BYREF
  struct _KTHREAD *v42; // [rsp+68h] [rbp-60h]
  unsigned __int64 v43; // [rsp+70h] [rbp-58h]
  unsigned __int64 v44; // [rsp+78h] [rbp-50h]
  unsigned __int64 v45; // [rsp+80h] [rbp-48h]
  unsigned __int64 v46; // [rsp+88h] [rbp-40h]

  v7 = a5;
  *a1 = 0LL;
  if ( (v7 & 0xFFF) != 0 )
  {
    return 3221225793LL;
  }
  v9 = a6;
  v10 = ((a3 & 0xFFF) + (unsigned __int64)a2->ByteCount + 4095) >> 12;
  a7 = a6 & 0x20000000;
  if ( (a6 & 0x20000000) != 0 )
  {
    if ( v7 )
    {
      return 3221225485LL;
    }
    v11 = v10 + 2;
    if ( v10 + 2 < v10 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    v11 = v10;
  }
  CurrentThread = KeGetCurrentThread();
  v42 = CurrentThread;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v16 = (ULONG_PTR)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, Process, 0);
  v17 = a2 + 1;
  *(_QWORD *)(v18 + 16) = -2LL;
  *(_QWORD *)(v18 + 40) = v19;
  updated = MiUpdateProtectionMask(((v9 >> 31) & 0xFFFFFFFD) + 4, a4);
  v21 = *(_DWORD *)(v16 + 48);
  v22 = updated;
  v38 = updated;
  v41 = v23;
  v39 = v23;
  *(_DWORD *)(v16 + 48) = (v21 ^ ((unsigned __int16)v21 ^ (unsigned __int16)(32 * updated)) & 0x3E0) & 0xFDF7FFE3 | 0x2080004;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
  }
  else
  {
    v24 = 0x7FFFFFFEFFFFLL;
    if ( (unsigned __int64)(*(_QWORD *)(Process + 872) - 1LL) < 0x7FFFFFFEFFFFLL )
    {
      v24 = *(_QWORD *)(Process + 872) - 1LL;
    }
    v25 = v11 << 12;
    if ( v7 )
    {
      if ( MiIsVaRangeAvailable(Process, v7, v25, 0LL, v24) )
      {
LABEL_11:
        v27 = (unsigned __int64 *)v17;
        v45 = v25 + v7;
        v44 = v7 >> 12;
        v46 = v25 + v7 - 1;
        v43 = v46 >> 12;
        MiUpdateVadStartVpn(v16, v7 >> 12);
        *(_DWORD *)(v16 + 28) = v29;
        *(_BYTE *)(v16 + 33) = v28 >> 44;
        v30 = 0LL;
        v31 = 0LL;
        while ( 1 )
        {
          a5 = v30;
          if ( v30 >= v10 )
          {
            break;
          }
          if ( MiIsPfn(*v27) )
          {
            v40 = 48 * *v27 - 0x220000000000LL;
            inserted = MiLegitimatePageForDriversToMap(v40);
            if ( inserted < 0 )
            {
              goto LABEL_30;
            }
            if ( !(unsigned int)MiDoubleLockMdlPage(v40, v32) )
            {
              inserted = -1073741663;
              goto LABEL_30;
            }
          }
          else
          {
            v33 = MiSanitizePage(*v27);
            inserted = MiReferenceIoPages(1, v33, 1LL, a4, 0LL, 0LL);
            if ( inserted < 0 )
            {
              goto LABEL_30;
            }
          }
          v31 = v27;
          v30 = a5 + 1;
          ++v27;
        }
        inserted = MiInsertVadCharges(v16, Process);
        if ( inserted < 0 )
        {
          goto LABEL_30;
        }
        if ( v41 )
        {
          MiAdvanceVadHint(v44, v43, v41);
        }
        v34 = (__int64)v42;
        MiLockVad((__int64)v42, v16);
        if ( a7 )
        {
          v7 += 4096LL;
          v35 = v45 - 4097;
        }
        else
        {
          v35 = v46;
        }
        MiInsertVad(v16, Process, 0);
        MiMapLockedPagesInUserSpaceHelper(v7, v17, 0LL, a4, v10, v16, a6);
        UNLOCK_ADDRESS_SPACE_UNORDERED(v34, Process);
        MiReferenceVad(v16);
        v36 = 2;
        if ( v38 != 1 )
        {
          v36 = 4;
        }
        if ( MiAddSecureEntry(v16, v7, v35, v36, 0) )
        {
          MiUnlockAndDereferenceVad(v16);
          *a1 = v7 + a2->ByteOffset;
          return 0LL;
        }
        MiDeleteVad(v16, 0LL, 0);
        return 3221225626LL;
      }
      inserted = -1073741800;
    }
    else
    {
      inserted = MiSelectUserAddress(0LL, 0LL, v24, v25, 0x10000uLL, 0LL, v22, 0, &v41, &a5);
      if ( inserted >= 0 )
      {
        v7 = a5;
        goto LABEL_11;
      }
    }
  }
  v31 = v39;
LABEL_30:
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v42, Process);
  if ( v31 && v17 <= (PMDL)v31 )
  {
    do
    {
      if ( MiIsPfn((unsigned __int64)v17->Next) )
      {
        MiDoubleUnlockMdlPage(48 * (__int64)v17->Next - 0x220000000000LL, 0);
      }
      else
      {
        MiDereferenceIoPages(1, (__int64)v17->Next, 1uLL);
      }
      v17 = (PMDL)((char *)v17 + 8);
    }
    while ( v17 <= (PMDL)v31 );
  }
  ExFreePoolWithTag((PVOID)v16, 0);
  return (unsigned int)inserted;
}
