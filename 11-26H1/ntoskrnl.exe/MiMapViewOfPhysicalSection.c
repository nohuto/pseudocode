/*
 * XREFs of MiMapViewOfPhysicalSection
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     MiAdvanceVadHint
 *     MiCommitVadMetadataBits
 *     MiDeleteVad
 *     MiDereferenceIoPages
 *     MiInitializeQuotaTracker
 *     MiInsertVadCharges
 *     MiInsertViewOfPhysicalSection
 *     MiIsPfn
 *     MiIsVaRangeAvailable
 *     MiLockVad
 *     MiProtectionToCacheAttribute
 *     MiReferenceIoPages
 *     MiReferenceVad
 *     MiSanitizePage
 *     MiSelectUserAddress
 *     MiUnlockVad
 *     MiUpdateVadStartVpn
 *     MmGetCurrentProcessorColor
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfPhysicalSection(__int64 a1, unsigned __int64 *a2, _QWORD *a3, unsigned int a4)
{
  int v4; // eax
  ULONG_PTR v9; // r15
  struct _KTHREAD *CurrentThread; // r13
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  ULONG_PTR v13; // rbx
  __int64 v14; // rax
  int v15; // ecx
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  int inserted; // ebp
  __int64 v19; // r11
  unsigned __int64 v20; // r14
  int v21; // r8d
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // r12
  unsigned __int64 i; // rbp
  __int64 v26; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // r14
  ULONG_PTR v30; // rdi
  int v31; // edi
  __int64 v32; // rax
  __int64 v33; // [rsp+50h] [rbp-78h]
  unsigned __int64 v34; // [rsp+58h] [rbp-70h]
  unsigned __int64 v35; // [rsp+60h] [rbp-68h]
  unsigned __int64 v36; // [rsp+60h] [rbp-68h]
  unsigned __int64 v37; // [rsp+68h] [rbp-60h]
  unsigned __int64 *v38; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-50h]
  unsigned __int64 v40; // [rsp+80h] [rbp-48h]
  unsigned __int64 v41; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int64 *v42; // [rsp+D8h] [rbp+10h]
  _DWORD *v43; // [rsp+E0h] [rbp+18h]

  v43 = a3;
  v42 = a2;
  v4 = *(_DWORD *)(a1 + 60);
  v41 = 0LL;
  if ( (v4 & 2) != 0 || *(_QWORD *)(a1 + 72) )
  {
    return 3221225485LL;
  }
  if ( a4 >> 3 == 2 || (a4 & 5) == 5 || a4 == 24 )
  {
    return 3221225541LL;
  }
  v9 = *(_QWORD *)(a1 + 88);
  CurrentThread = KeGetCurrentThread();
  v38 = 0LL;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v13 = (ULONG_PTR)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, v9, 0);
  v15 = *(_DWORD *)(v14 + 48);
  *(_QWORD *)(v14 + 16) = -2LL;
  *(_QWORD *)(v13 + 40) = 0LL;
  *(_DWORD *)(v13 + 48) = (v15 & 0xFFFFFFE3 | 4) ^ ((v15 & 0xFFE3 | 4) ^ (unsigned __int16)(32 * a4)) & 0x3E0 | 0x80000;
  v37 = -1LL;
  v16 = MiSanitizePage(*a3 >> 12);
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v9);
  if ( (*(_DWORD *)(v9 + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
    goto LABEL_24;
  }
  v17 = (unsigned __int16)*(_DWORD *)a3;
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    v20 = v17 + *a2;
    if ( !MiIsVaRangeAvailable(v9, v20, *(_QWORD *)(a1 + 24), *(_QWORD *)a1, *(_QWORD *)(a1 + 8)) )
    {
      inserted = -1073741800;
      goto LABEL_24;
    }
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 24) + v17;
    inserted = MiSelectUserAddress(
                 *(unsigned int *)(a1 + 40),
                 *(_QWORD *)a1,
                 *(_QWORD *)(a1 + 8),
                 v35,
                 *(_QWORD *)(a1 + 16),
                 0LL,
                 a4,
                 0,
                 &v38,
                 &v41);
    if ( inserted < 0 )
    {
      goto LABEL_24;
    }
    v19 = v41 + v35;
    v20 = (unsigned __int16)*v43 + v41;
  }
  v40 = v20 >> 12;
  v39 = (unsigned __int64)(v19 - 1) >> 12;
  MiUpdateVadStartVpn(v13, v20 >> 12);
  *(_DWORD *)(v13 + 28) = v21;
  *(_BYTE *)(v13 + 33) = v22 >> 44;
  v36 = v16
      + (*(unsigned int *)(v13 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 33) << 32))
      - (*(unsigned int *)(v13 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32));
  LODWORD(v41) = MiProtectionToCacheAttribute(a4);
  v24 = 0LL;
  v33 = -1LL;
  for ( i = v16; ; ++i )
  {
    v34 = i;
    if ( i > v23 )
    {
      break;
    }
    if ( MiIsPfn(i) )
    {
      v26 = v33;
    }
    else
    {
      v26 = i;
      if ( v24 )
      {
        v26 = v33;
      }
      ++v24;
      v33 = v26;
      if ( i != v36 )
      {
        goto LABEL_16;
      }
    }
    if ( v24 )
    {
      inserted = MiReferenceIoPages(1, v26, v24, v41, 0LL, 0LL);
      if ( inserted < 0 )
      {
        goto LABEL_24;
      }
      i = v34;
      v28 = v24 + v33 - 1;
      v33 = -1LL;
      v37 = v28;
      v24 = 0LL;
    }
LABEL_16:
    v23 = v36;
  }
  inserted = MiInsertVadCharges(v13, v9);
  if ( inserted < 0 )
  {
LABEL_24:
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
    if ( v37 != -1LL )
    {
      v29 = -1LL;
      v30 = 0LL;
      while ( v16 <= v37 )
      {
        if ( MiIsPfn(v16) )
        {
          goto LABEL_44;
        }
        v32 = v16;
        if ( v30 )
        {
          v32 = v29;
        }
        ++v30;
        v29 = v32;
        if ( v16 == v37 )
        {
LABEL_44:
          if ( v30 )
          {
            MiDereferenceIoPages(1, v29, v30);
            v30 = 0LL;
            v29 = -1LL;
          }
        }
        ++v16;
      }
    }
    ExFreePoolWithTag((PVOID)v13, 0);
    return (unsigned int)inserted;
  }
  MiInsertViewOfPhysicalSection(v9, v13, v16);
  if ( v38 )
  {
    MiAdvanceVadHint(v40, v39, v38);
  }
  if ( !*(_DWORD *)(a1 + 120) )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
    goto LABEL_22;
  }
  MiLockVad((__int64)CurrentThread, v13);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
  v31 = MiCommitVadMetadataBits(v13, 0LL, *(_DWORD *)(a1 + 120));
  if ( v31 >= 0 )
  {
    MiUnlockVad((__int64)CurrentThread, v13);
LABEL_22:
    *v42 = v20;
    return 0LL;
  }
  else
  {
    MiReferenceVad(v13);
    MiDeleteVad(v13, 0LL, 0);
    return (unsigned int)v31;
  }
}
