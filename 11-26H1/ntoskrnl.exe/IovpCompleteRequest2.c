/*
 * XREFs of IovpCompleteRequest2
 * Callers:
 *     IovpLocalCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovpSessionDataDereference
 *     IovpSessionDataReference
 *     IovpValidateStatusInformation
 *     KeAcquireSpinLockRaiseToDpc
 *     MdlInvariantPostProcessing1
 *     memset_0
 *     VfIrpDatabaseEntryReleaseLock
 *     VfMajorAdvanceIrpStatus
 *     VfMajorVerifyFinalIrpStack
 *     VfMajorVerifyIrpStackUpward
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViErrorReport6
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 *     ViWdIrpBeforeCompletionRoutine
 */

void __fastcall IovpCompleteRequest2(ULONG_PTR a1, __int64 **a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 *v8; // rdi
  int v9; // ecx
  __int64 v10; // r12
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebp
  BOOL v14; // r14d
  _BYTE *v15; // r13
  int v16; // eax
  __int64 *v17; // rbp
  int v18; // edx
  __int64 v19; // rax
  bool v20; // zf
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // [rsp+78h] [rbp+10h] BYREF
  int v27; // [rsp+80h] [rbp+18h] BYREF

  v2 = *a2;
  v27 = 0;
  if ( v2 )
  {
    v8 = a2[1];
    *((_BYTE *)v8 + 16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8 + 1);
    if ( v8[31] )
    {
      ViWdIrpBeforeCompletionRoutine((__int64)(v8 + 31));
    }
    v27 = *(_DWORD *)(a1 + 48);
    v10 = 15LL * *(char *)(a1 + 67);
    v5 = (__int64)&v2[v10 - 5];
    v11 = v2[v10 - 4];
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x40000000) != 0 )
    {
      v13 = 0;
    }
    else
    {
      v13 = 1;
      *(_DWORD *)(v11 + 4) = v12 | 0x40000000;
    }
    v14 = v5 == v11;
    v15 = (_BYTE *)(*(_QWORD *)(a1 + 184) - 72LL);
    if ( *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66)
      && (unsigned __int8)(*v15 - 3) <= 1u
      && *(_QWORD *)(a1 + 8)
      && (MmVerifierData & 0x6000) != 0 )
    {
      MdlInvariantPostProcessing1((__int64)v8, a1, *(_QWORD *)(a1 + 184) - 72LL);
      v5 = (__int64)&v2[v10 - 5];
    }
    VfMajorVerifyIrpStackUpward((__int64)v8, v15, v5, v13, v14);
    v16 = *((_DWORD *)v2 + 8);
    v26 = v27;
    if ( (v16 & 2) == 0 && (*((_DWORD *)&v2[v10 - 4] - 1) & 0x4000000) != 0 && !*(_BYTE *)(a1 + 65) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
      {
        ViErrorReport6(574, (const void *)v2[v10], (const void *)a1, v27);
      }
      *((_DWORD *)v2 + 8) |= 2u;
    }
    v17 = &v2[v10 - 3];
    while ( 1 )
    {
      v6 = (_QWORD *)*v17;
      if ( (__int64 *)*v17 == v17 )
      {
        break;
      }
      if ( (__int64 *)v6[1] != v17 || (v7 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      {
        __fastfail(3u);
      }
      *v17 = v7;
      *(_QWORD *)(v7 + 8) = v17;
      v9 = *((_DWORD *)v6 - 2);
      *((_DWORD *)v6 - 2) = v9 | 0x40000000;
      *((_DWORD *)v6 + 6) = v27;
      if ( *(_BYTE *)(a1 + 65) )
      {
        *((_DWORD *)v6 - 2) = v9 | 0x42000000;
      }
      IovpValidateStatusInformation((__int64)v8, v6[5], (__int64)(v6 + 6), a2[4]);
      if ( (v8[7] & 0x20) == 0 )
      {
        if ( (unsigned int)VfMajorAdvanceIrpStatus(v15, v26, (__int64)&v27) )
        {
          *((_DWORD *)v6 - 2) |= 0x8000000u;
          *((_DWORD *)v6 + 7) = v27;
        }
      }
    }
    *(_DWORD *)(a1 + 48) = v27;
    memset_0(&v2[v10 - 5], 0, 0x78uLL);
    v2[v10 - 2] = (__int64)v17;
    *v17 = (__int64)v17;
    v18 = *((unsigned __int8 *)v8 + 184);
    *((_BYTE *)v8 + 186) = *(_BYTE *)(a1 + 67) + 1;
    if ( v18 == *(char *)(a1 + 67) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      VfMajorVerifyFinalIrpStack((__int64)v8, (_BYTE *)(*(_QWORD *)(a1 + 184) - 72LL));
      v19 = *v2;
      *(_DWORD *)(v19 + 56) &= ~1u;
      *(_QWORD *)(v19 + 240) = 0LL;
      IovpSessionDataDereference((_SLIST_ENTRY *)v2);
      v20 = (*((_DWORD *)v8 + 6))-- == 1;
      LOBYTE(v26) = 0;
      if ( v20 )
      {
        ViIrpDatabaseAcquireLockExclusive((KIRQL *)&v26);
        v21 = *v8;
        guard_dispatch_icall_no_overrides((__int64)v8, *v8, 1LL);
        *v8 = 0LL;
        VfUtilAddressRangeRemoveCheckEmpty(
          (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v21 >> 12))),
          v21);
        ViIrpDatabaseReleaseLockExclusive(v26);
      }
      _InterlockedDecrement((volatile signed __int32 *)v8 + 5);
      v22 = v8[28];
      if ( v22 )
      {
        if ( *(_DWORD *)v22 )
        {
          v23 = 0;
          do
          {
            v24 = *(_QWORD *)(v22 + 8);
            v25 = 32LL * v23;
            if ( *(_QWORD *)(v24 + v25) )
            {
              *(_OWORD *)(v24 + 32LL * v23) = 0LL;
              *(_OWORD *)(v24 + v25 + 16) = 0LL;
            }
            v22 = v8[28];
            ++v23;
          }
          while ( v23 < *(_DWORD *)v22 );
        }
        *(_QWORD *)(v22 + 16) = 0LL;
      }
    }
    else
    {
      IovpSessionDataReference(v2);
      _InterlockedAdd((volatile signed __int32 *)v8 + 5, 1u);
    }
    VfIrpDatabaseEntryReleaseLock(v8);
    --*((_DWORD *)a2 + 5);
  }
}
