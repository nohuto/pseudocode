/*
 * XREFs of RaidBusEnumeratorGetUnit
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorVisitUnit
 *     StorAdapterNVMeEnumerateZNS
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zquuuqqqt_EtwWriteTransfer
 *     memset_0
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnitAtDirql
 *     RaidAdapterReleaseInterruptLock
 *     RaidCreateUnit
 *     RaidLogAllocationFailure
 *     RaidPrepareSrbForReuse
 *     RaUnitUnlockForwardIo
 */

NTSTATUS __fastcall RaidBusEnumeratorGetUnit(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int *v5; // rcx
  char v8; // bp
  unsigned int v9; // r13d
  _IRP *v10; // rcx
  void *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // r14
  KIRQL CurrentIrql; // al
  int v17; // r12d
  __int64 *v18; // r13
  __int64 **v19; // r14
  __int64 *i; // rdi
  _QWORD *UnitAtDirql; // rbp
  NTSTATUS result; // eax
  __int64 v23; // rax
  void *v24; // r12
  PVOID v25; // rdi
  __int64 v26; // rdi
  __int64 *v27; // r14
  __int64 **v28; // rdi
  __int64 *j; // r8
  __int64 v30; // rdi
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rax
  _QWORD *v37; // rdx
  _QWORD *v38; // rax
  KIRQL v39; // r14
  __int64 v40; // rbx
  __int64 *v41; // r12
  __int64 (__fastcall *v42)(_QWORD); // rax
  unsigned int (__fastcall *v43)(__int64); // rbx
  unsigned int v44; // esi
  __int64 v45; // rax
  __int64 v46; // rsi
  _QWORD *k; // r13
  __int64 **v48; // rax
  __int64 v49; // rsi
  unsigned int v50; // ebx
  _KINTERRUPT *v51; // rcx
  PKINTERRUPT *v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // eax
  void *v56; // r14
  PVOID v57; // rax
  _WORD *Pool2; // rax
  void *v59; // rbp
  PVOID v60; // rax
  PMDL Mdl; // rax
  void *MappedSystemVa; // rcx
  _MDL *v63; // rdx
  _KINTERRUPT *v64; // rcx
  KIRQL v65; // di
  PIRP Irp; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  __int64 (__fastcall *v68)(_QWORD); // [rsp+C0h] [rbp+8h] BYREF
  int v69; // [rsp+C8h] [rbp+10h]
  __int64 (__fastcall *v70)(__int64, __int64); // [rsp+D8h] [rbp+20h]

  v69 = a2;
  v3 = *(_QWORD *)a1;
  v5 = *(unsigned int **)(a1 + 24);
  v8 = 1;
  v9 = 1;
  if ( v5 )
  {
    RaidPrepareSrbForReuse(v5);
    goto LABEL_3;
  }
  if ( *(_DWORD *)v3 == 1314275652 )
  {
    v23 = v3 + 274;
  }
  else if ( *(_DWORD *)v3 == 1094997074 )
  {
    v23 = v3 + 482;
  }
  else
  {
    v23 = 98LL;
  }
  v24 = *(void **)(v3 + 8);
  if ( *(_BYTE *)v23 == 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, 'rSaR');
    v25 = Pool2;
    if ( !Pool2 && v24 )
    {
      RaidLogAllocationFailure(v24, 64LL, 184LL, 1918067026, 0x80000000);
      *(_QWORD *)(a1 + 24) = 0LL;
      return STATUS_NO_MEMORY;
    }
    if ( Pool2 )
    {
      *Pool2 = 8;
      *((_BYTE *)Pool2 + 2) = 40;
      *((_DWORD *)Pool2 + 2) = 1397899864;
      *((_DWORD *)Pool2 + 3) = 1;
      *((_QWORD *)Pool2 + 2) = 184LL;
      Pool2[18] = 2;
      *((_DWORD *)Pool2 + 13) = 128;
      *((_DWORD *)Pool2 + 14) = 1;
      Pool2[64] = 1;
      *((_DWORD *)Pool2 + 33) = 4;
      *((_DWORD *)Pool2 + 30) = 144;
      *(_QWORD *)(a1 + 24) = Pool2;
      goto LABEL_3;
    }
  }
  else
  {
    v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v25 && v24 )
    {
      RaidLogAllocationFailure(v24, 64LL, 88LL, 1918067026, 0x80000000);
    }
  }
  *(_QWORD *)(a1 + 24) = v25;
  if ( !v25 )
  {
    return STATUS_NO_MEMORY;
  }
LABEL_3:
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v59 = *(void **)(v3 + 8);
    v60 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'NSaR');
    if ( !v60 && v59 )
    {
      RaidLogAllocationFailure(v59, 64LL, 18LL, 1314087250, 0x80000000);
      *(_QWORD *)(a1 + 32) = 0LL;
      return STATUS_NO_MEMORY;
    }
    *(_QWORD *)(a1 + 32) = v60;
    if ( !v60 )
    {
      return STATUS_NO_MEMORY;
    }
    v8 = 0;
  }
  v10 = *(_IRP **)(a1 + 8);
  if ( v10 )
  {
    IoReuseIrp(v10, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Irp = IoAllocateIrp(1, 0);
    *(_QWORD *)(a1 + 8) = Irp;
    if ( !Irp )
    {
      return STATUS_NO_MEMORY;
    }
  }
  v11 = *(void **)(a1 + 40);
  if ( !v11 )
  {
    *(_DWORD *)(a1 + 48) = 512;
    v56 = *(void **)(v3 + 8);
    v57 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, '21aR');
    v11 = v57;
    if ( v57 || !v56 )
    {
      *(_QWORD *)(a1 + 40) = v57;
      if ( v57 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      RaidLogAllocationFailure(v56, 64LL, 512LL, 842096978, 0x80000000);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    *(_DWORD *)(a1 + 48) = 0;
    return STATUS_NO_MEMORY;
  }
LABEL_7:
  v12 = *(_QWORD *)(a1 + 16);
  if ( !v12 )
  {
    Mdl = IoAllocateMdl(v11, *(_DWORD *)(a1 + 48), 0, 0, 0LL);
    *(_QWORD *)(a1 + 16) = Mdl;
    if ( Mdl )
    {
      if ( (Mdl->MdlFlags & 0x20) == 0 )
      {
        goto LABEL_9;
      }
      MappedSystemVa = Mdl->MappedSystemVa;
      v63 = Mdl;
LABEL_112:
      MmUnmapLockedPages(MappedSystemVa, v63);
      goto LABEL_9;
    }
    return STATUS_NO_MEMORY;
  }
  if ( (*(_BYTE *)(v12 + 10) & 0x20) != 0 )
  {
    v63 = *(_MDL **)(a1 + 16);
    MappedSystemVa = *(void **)(v12 + 24);
    goto LABEL_112;
  }
LABEL_9:
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 && v8 )
  {
    *(_OWORD *)v13 = 0LL;
    *(_WORD *)(v13 + 16) = 0;
  }
  v14 = *(void **)(a1 + 40);
  if ( v14 )
  {
    memset_0(v14, 0, *(unsigned int *)(a1 + 48));
  }
  v15 = *(_QWORD *)a1;
  CurrentIrql = KeGetCurrentIrql();
  v17 = BYTE2(v69);
  if ( CurrentIrql )
  {
    if ( (unsigned int)CurrentIrql >= *(_DWORD *)(v15 + 872) )
    {
      UnitAtDirql = RaidAdapterFindUnitAtDirql(v15, a2);
    }
    else
    {
      v65 = RaidAdapterAcquireInterruptLock(v15);
      UnitAtDirql = RaidAdapterFindUnitAtDirql(v15, a2);
      RaidAdapterReleaseInterruptLock(v15, v65);
    }
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v18 = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 136), &LockHandle);
    v19 = (__int64 **)(v15 + 144);
    for ( i = *v19; i != (__int64 *)v19; i = (__int64 *)*i )
    {
      v18 = i - 8;
      if ( ((unsigned __int8)BYTE2(*((_DWORD *)i + 10)) | ((((unsigned __int8)*((_DWORD *)i + 10) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)i + 10))) << 8)) == (v17 | ((BYTE1(v69) | ((unsigned __int8)a2 << 8)) << 8)) )
      {
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    UnitAtDirql = 0LL;
    if ( i != (__int64 *)v19 )
    {
      UnitAtDirql = v18;
    }
    v9 = 1;
  }
  if ( UnitAtDirql )
  {
    goto LABEL_22;
  }
  v26 = *(_QWORD *)a1;
  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 216), &LockHandle);
  v28 = (__int64 **)(v26 + 224);
  for ( j = *v28; j != (__int64 *)v28; j = (__int64 *)*j )
  {
    v27 = j - 8;
    if ( ((unsigned __int8)BYTE2(*((_DWORD *)j + 10)) | ((((unsigned __int8)*((_DWORD *)j + 10) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)j + 10))) << 8)) == (v17 | ((BYTE1(v69) | ((unsigned __int8)a2 << 8)) << 8)) )
    {
      break;
    }
  }
  UnitAtDirql = 0LL;
  if ( j != (__int64 *)v28 )
  {
    UnitAtDirql = v27;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v68 = (__int64 (__fastcall *)(_QWORD))UnitAtDirql;
  if ( UnitAtDirql )
  {
    if ( (UnitAtDirql[63] & 4) != 0 )
    {
      goto LABEL_22;
    }
    v68 = 0LL;
  }
  UnitAtDirql = *(_QWORD **)(a1 + 56);
  v30 = *(_QWORD *)a1;
  if ( !UnitAtDirql )
  {
    result = RaidCreateUnit(*(_QWORD *)a1, &v68);
    if ( result < 0 )
    {
      return result;
    }
    UnitAtDirql = v68;
    *(_QWORD *)(a1 + 56) = v68;
    *((_BYTE *)UnitAtDirql + 504) |= 8u;
    *((_BYTE *)UnitAtDirql + 757) = 0;
    RaUnitUnlockForwardIo((__int64)UnitAtDirql, 1);
    goto LABEL_45;
  }
  v31 = UnitAtDirql[3];
  if ( *(_DWORD *)v31 == 1314275652 )
  {
    v32 = v31 + 176;
  }
  else
  {
    if ( *(_DWORD *)v31 != 1094997074 )
    {
      goto LABEL_45;
    }
    v32 = v31 + 384;
  }
  if ( v32 )
  {
    v33 = *(unsigned int *)(v32 + 212);
    v34 = *(unsigned int *)(v32 + 208);
    v35 = *((unsigned int *)UnitAtDirql + 181);
    if ( (_DWORD)v33 && (unsigned int)v33 <= (unsigned int)v34 )
    {
      *((_DWORD *)UnitAtDirql + 181) = v33;
      goto LABEL_43;
    }
    if ( (_DWORD)v33 == (_DWORD)v35 )
    {
LABEL_43:
      *((_DWORD *)UnitAtDirql + 232) = v34;
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
      {
        McTemplateK0zquuuqqqt_EtwWriteTransfer(
          v33,
          v34,
          v35,
          *(const wchar_t **)(v31 + 48),
          *(_DWORD *)(v31 + 56),
          *((_BYTE *)UnitAtDirql + 104),
          *((_BYTE *)UnitAtDirql + 105),
          *((_BYTE *)UnitAtDirql + 106),
          v35,
          v33,
          v34,
          0);
      }
    }
  }
LABEL_45:
  v36 = UnitAtDirql[3];
  *((_DWORD *)UnitAtDirql + 26) = a2;
  *((_WORD *)UnitAtDirql + 48) = 1;
  *((_DWORD *)UnitAtDirql + 25) = 4;
  *((_WORD *)UnitAtDirql + 49) = *(_WORD *)(v36 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v30 + 136), &LockHandle);
  v37 = *(_QWORD **)(v30 + 152);
  v38 = UnitAtDirql + 8;
  if ( *v37 != v30 + 144 )
  {
    goto LABEL_46;
  }
  *v38 = v30 + 144;
  v39 = 0;
  UnitAtDirql[9] = v37;
  *v37 = v38;
  *(_QWORD *)(v30 + 152) = v38;
  ++*(_DWORD *)(v30 + 160);
  if ( *(_BYTE *)(v30 + 4433) )
  {
    v40 = *(_QWORD *)(v30 + 4416);
    v39 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v40 + 24));
    if ( *(_DWORD *)(v30 + 4400) == 2 && *(_DWORD *)(v40 + 4) > 1u )
    {
      do
      {
        KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v40 + 48LL * v9++ + 24));
      }
      while ( v9 < *(_DWORD *)(v40 + 4) );
    }
  }
  else
  {
    v64 = *(_KINTERRUPT **)(v30 + 864);
    if ( v64 )
    {
      v39 = KeAcquireInterruptSpinLock(v64);
    }
  }
  v41 = UnitAtDirql + 10;
  v42 = *(__int64 (__fastcall **)(_QWORD))(v30 + 192);
  v43 = *(unsigned int (__fastcall **)(__int64))(v30 + 208);
  v44 = *(_DWORD *)(v30 + 172);
  v70 = *(__int64 (__fastcall **)(__int64, __int64))(v30 + 200);
  v68 = v42;
  v45 = v42(UnitAtDirql + 10);
  v46 = 16LL * (v43(v45) % v44) + *(_QWORD *)(v30 + 184);
  for ( k = *(_QWORD **)v46; ; k = (_QWORD *)*k )
  {
    if ( k == (_QWORD *)v46 )
    {
      ++*(_DWORD *)(v30 + 168);
      v48 = *(__int64 ***)(v46 + 8);
      if ( *v48 == (__int64 *)v46 )
      {
        *v41 = v46;
        UnitAtDirql[11] = v48;
        *v48 = v41;
        *(_QWORD *)(v46 + 8) = v41;
        goto LABEL_54;
      }
LABEL_46:
      __fastfail(3u);
    }
    v53 = v68(UnitAtDirql + 10);
    v54 = v68(k);
    v55 = v70(v54, v53);
    if ( !v55 )
    {
      goto LABEL_54;
    }
    if ( v55 < 0 )
    {
      break;
    }
  }
  *v41 = (__int64)k;
  UnitAtDirql[11] = k[1];
  k[1] = v41;
  *(_QWORD *)UnitAtDirql[11] = v41;
  ++*(_DWORD *)(v30 + 168);
LABEL_54:
  if ( *(_BYTE *)(v30 + 4433) )
  {
    v49 = *(_QWORD *)(v30 + 4416);
    if ( *(_DWORD *)(v30 + 4400) == 2 )
    {
      v50 = *(_DWORD *)(v49 + 4) - 1;
      if ( *(_DWORD *)(v49 + 4) != 1 )
      {
        v52 = (PKINTERRUPT *)(v49 + 48LL * v50 + 24);
        do
        {
          KeReleaseInterruptSpinLock(*v52, *(_BYTE *)v49);
          v52 -= 6;
          --v50;
        }
        while ( v50 );
      }
    }
    v51 = *(_KINTERRUPT **)(v49 + 24);
LABEL_58:
    KeReleaseInterruptSpinLock(v51, v39);
  }
  else
  {
    v51 = *(_KINTERRUPT **)(v30 + 864);
    if ( v51 )
    {
      goto LABEL_58;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_BYTE *)(a3 + 92) = 1;
LABEL_22:
  *(_QWORD *)(a3 + 8) = UnitAtDirql;
  *(_DWORD *)(a3 + 4) = *((_DWORD *)UnitAtDirql + 26);
  result = 0;
  *(_DWORD *)(a3 + 88) = 0;
  return result;
}
