/*
 * XREFs of MmProtectDriverSection
 * Callers:
 *     PsInitializeWin32kServiceTable
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetAnyMultiplexedVm
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiSetSystemCodeProtection
 *     MiSnapDriverRange
 *     MiUnlockLoadedDataTableEntry
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 *     RtlImageDirectoryEntryToData
 *     VslpEnterIumSecureMode
 */

NTSTATUS MmProtectDriverSection(PVOID AddressWithinSection, SIZE_T Size, ULONG Flags)
{
  __int64 *v7; // rax
  __int64 v8; // rdi
  PVOID v9; // rsi
  NTSTATUS v10; // ebx
  void *v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  PVOID v14; // rax
  __int32 v15; // ecx
  __int64 v16; // rbx
  char *AnyMultiplexedVm; // rax
  __int64 v18; // rdx
  __int32 v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int32 v22; // ecx
  __int64 v23; // rdx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Sizea; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-90h]
  _DWORD v30[2]; // [rsp+80h] [rbp-80h] BYREF
  char v31; // [rsp+89h] [rbp-77h]
  char *v32; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v33; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v35)(__int64 *, volatile signed __int64 *, int); // [rsp+128h] [rbp+28h]
  __m256i *v36; // [rsp+138h] [rbp+38h]
  char v37[8]; // [rsp+140h] [rbp+40h] BYREF
  PVOID v38; // [rsp+148h] [rbp+48h]

  v26 = 0LL;
  v28 = 0LL;
  memset_0(v30, 0, 0xC0uLL);
  Sizea = 0;
  v24 = 0;
  memset(&v25, 0, 28);
  if ( (MiFlags & 0x10000) == 0 )
  {
    return STATUS_INVALID_DEVICE_STATE;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 || Size )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v24);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    KeBugCheckEx(0x1Au, 0x900uLL, (ULONG_PTR)AddressWithinSection, 0LL, 0LL);
  }
  v9 = (PVOID)v7[6];
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v9) || v9 == PsNtosImageBase || v9 == PsHalImageBase )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v8 + 104) & 0x80000) == 0 )
  {
    MiSnapDriverRange(v8, 0, 64, (__int64)AddressWithinSection, (unsigned __int64 *)&v26, &v28);
    if ( !v26 )
    {
      v10 = STATUS_INVALID_ADDRESS;
      goto LABEL_19;
    }
    v11 = *(void **)(v8 + 48);
    v12 = ((__int64)(v28 << 25) >> 16) + 4095;
    v29 = v12;
    v13 = (__int64)((_QWORD)v26 << 25) >> 16;
    v14 = RtlImageDirectoryEntryToData(v11, 1u, 0xCu, &Sizea);
    if ( !v14 || !Sizea || (unsigned __int64)v14 > v12 || (unsigned __int64)v14 + Sizea - 1 < v13 )
    {
      v15 = 0;
      v25.m256i_i64[0] = 0LL;
      *(_OWORD *)&v25.m256i_u64[2] = 0uLL;
      v16 = (__int64)(v28 - (_QWORD)v26) >> 3;
      v25.m256i_i64[1] = v8;
      if ( v24 )
      {
        v15 = 4;
      }
      v25.m256i_i32[6] = v15;
      memset_0(v30, 0, 0xC0uLL);
      v35 = MiProtectDriverSectionPte;
      v36 = &v25;
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
      v34 = v29;
      v32 = AnyMultiplexedVm;
      v33 = v13;
      v30[0] = 23;
      v31 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
      MiWalkPageTables((__int64)v30);
      LOBYTE(v18) = v31;
      MiUnlockWorkingSetShared((__int64)v32, v18);
      if ( v25.m256i_i64[2] == (_DWORD)v16 + 1 )
      {
        if ( (Flags & 1) == 0 )
        {
          memset_0(v37, 0, 0x68uLL);
          v38 = v9;
          if ( (int)VslpEnterIumSecureMode(2u, 223, 0, (__int64)v37) < 0 )
          {
            KeBugCheckEx(0x1Au, 0x901uLL, (ULONG_PTR)v9, 0LL, 0LL);
          }
        }
        MiMakeDriverPagesPrivate(v8, v26, v28, 0);
        v19 = 0;
        v25.m256i_i64[3] = 0LL;
        if ( v24 )
        {
          v19 = 4;
        }
        v25.m256i_i64[0] = 1LL;
        v25.m256i_i32[6] = v19;
        *(_OWORD *)&v25.m256i_u64[1] = (unsigned __int64)v8;
        v31 = MiLockWorkingSetShared((__int64)v32);
        MiWalkPageTables((__int64)v30);
        LOBYTE(v20) = v31;
        MiUnlockWorkingSetShared((__int64)v32, v20);
        MiSetSystemCodeProtection(v8, (unsigned __int64)v26, v28, 1u, 0);
        if ( (dword_140E38084 & 8) != 0 )
        {
          v25.m256i_i64[0] = 2LL;
          v25.m256i_i64[3] = 0LL;
          *(_OWORD *)&v25.m256i_u64[1] = (unsigned __int64)v8;
          v31 = MiLockWorkingSetShared((__int64)v32);
          MiWalkPageTables((__int64)v30);
          LOBYTE(v21) = v31;
          MiUnlockWorkingSetShared((__int64)v32, v21);
        }
        v22 = 0;
        v25.m256i_i64[3] = 0LL;
        if ( v24 )
        {
          v22 = 4;
        }
        v25.m256i_i64[0] = 3LL;
        v25.m256i_i32[6] = v22;
        *(_OWORD *)&v25.m256i_u64[1] = (unsigned __int64)v8;
        v31 = MiLockWorkingSetShared((__int64)v32);
        MiWalkPageTables((__int64)v30);
        LOBYTE(v23) = v31;
        MiUnlockWorkingSetShared((__int64)v32, v23);
        v10 = 0;
      }
      else if ( (v25.m256i_i8[24] & 1) != 0 )
      {
        v10 = STATUS_INVALID_PAGE_PROTECTION;
      }
      else
      {
        v10 = (v25.m256i_i8[24] & 2) != 0 ? -1073741791 : -1073741819;
      }
      goto LABEL_19;
    }
LABEL_18:
    v10 = STATUS_NOT_SUPPORTED;
    goto LABEL_19;
  }
  v10 = STATUS_SHARING_VIOLATION;
LABEL_19:
  if ( v24 )
  {
    MiUnlockLoadedDataTableEntry(v8, 1);
  }
  return v10;
}
