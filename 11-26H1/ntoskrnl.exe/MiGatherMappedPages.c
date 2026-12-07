/*
 * XREFs of MiGatherMappedPages
 * Callers:
 *     MiMappedPageWriter
 * Callees:
 *     CcNotifyOfMappedWrite
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     IoAsynchronousPageWrite
 *     IoDiskIoAttributionDereference
 *     KeDelayExecutionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBuildMappedCluster
 *     MiClearPfnImageVerified
 *     MiDereferenceControlAreaPfnList
 *     MiFlushFileOnlyMdl
 *     MiGetSubsectionFromPte
 *     MiInsertPageInList
 *     MiMakeDemandZeroPte
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePageForModifiedWrite
 *     MiSafeLockPage
 *     MiStartingOffset
 *     MiUnlinkPageFromListEx
 *     MiWriteComplete
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiGatherMappedPages(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int i; // ebx
  int v6; // r14d
  __int64 v7; // r13
  int v8; // r15d
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r14
  ULONG_PTR v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r12
  unsigned __int64 v15; // r12
  ULONG_PTR v16; // rax
  char v17; // cl
  struct _FILE_OBJECT *v18; // r14
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r13
  unsigned __int64 v23; // rax
  int v24; // edx
  ULONG_PTR v25; // rbx
  __int64 v26; // rax
  PERESOURCE *v27; // r13
  ULONG Characteristics; // ecx
  unsigned int v29; // eax
  int v30; // edx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // edi
  unsigned __int8 CurrentIrql; // bl
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r12
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // edx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  _DWORD *v44; // rax
  int v45; // edx
  LONG *v46; // rcx
  KIRQL v47; // al
  int v48; // eax
  ULONG_PTR v49; // [rsp+60h] [rbp-58h] BYREF
  __int64 *SubsectionFromPte; // [rsp+68h] [rbp-50h]
  __int64 v51; // [rsp+70h] [rbp-48h]
  LARGE_INTEGER v52[8]; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v53; // [rsp+C8h] [rbp+10h]
  struct _MDL *v54; // [rsp+D8h] [rbp+20h]

  i = a2;
  v49 = 0LL;
  if ( a2 < 0x10 )
  {
    goto LABEL_6;
  }
  for ( i = 0; i < 0x10; ++i )
  {
    if ( *(_QWORD *)(88LL * i + a1 + 6016) != 0x3FFFFFFFFFLL )
    {
      goto LABEL_6;
    }
  }
  if ( i != 16 )
  {
LABEL_6:
    v6 = 0;
    if ( *(_BYTE *)(a1 + 1159) )
    {
      v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1152));
      if ( *(_BYTE *)(a1 + 1161) )
      {
        *(_BYTE *)(a1 + 1161) = 0;
        *(_BYTE *)(a1 + 1159) = 0;
        v6 = 1;
      }
      v46 = (LONG *)(a1 + 1152);
      if ( v47 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v46);
      }
      else
      {
        ExReleaseSpinLockExclusive(v46, v47);
      }
    }
    if ( *(_BYTE *)(a1 + 1192) || v6 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
    }
    v7 = 88LL * i;
    v8 = 2;
    while ( 1 )
    {
      do
      {
        v9 = *(_QWORD *)(v7 + a1 + 6016);
        if ( v9 == 0x3FFFFFFFFFLL )
        {
          return 0LL;
        }
        v10 = MiSafeLockPage(*(_QWORD *)(v7 + a1 + 6016));
        v11 = v10;
      }
      while ( v10 == 17 );
      v12 = 48 * v9 - 0x220000000000LL;
      if ( v9 == *(_QWORD *)(v7 + a1 + 6016) )
      {
        SubsectionFromPte = (__int64 *)MiGetSubsectionFromPte(*(_QWORD *)(v12 + 16));
        v13 = *SubsectionFromPte;
        if ( (*(_DWORD *)(*SubsectionFromPte + 56) & 0x20) != 0 )
        {
          MiUnlinkPageFromListEx(v12, 0);
          if ( *(__int64 *)(v12 + 40) < 0 && (*(_QWORD *)(v12 + 16) & 0x400000000000400LL) == 0x400 )
          {
            v44 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v12 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)v44 + 56LL) & 0x820) == 0x20 && (v44[8] & 0x20000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x8840uLL, v12, 0LL, 0LL);
            }
          }
          v38 = (*(_QWORD *)(v12 + 16) >> 5) & 0x1FLL;
          if ( ((*(_QWORD *)(v12 + 40) >> 60) & 7) == 3 )
          {
            MiClearPfnImageVerified(v12, 4);
          }
          *(_QWORD *)(v12 + 16) = MiMakeDemandZeroPte(v38);
          MiDereferenceControlAreaPfnList(v13, 0LL, 1LL, 3);
          v41 = 8;
        }
        else
        {
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 72));
          if ( (*(_DWORD *)(v13 + 56) & 0x20) != 0 || (*(_DWORD *)(v13 + 56) & 8) == 0 )
          {
            v14 = *(_QWORD *)(v13 + 120);
            ++*(_DWORD *)(v13 + 76);
            v15 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
            if ( v15 && _InterlockedIncrement64((volatile signed __int64 *)(v15 + 32)) <= 1 )
            {
              __fastfail(0xEu);
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 72));
            MiReferencePageForModifiedWrite(v12, 1);
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (unsigned __int8)v11 < 2u )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
              }
              __writecr8(v11);
            }
            v16 = MiReferenceControlAreaFileWithTag(v13, 0x63536D4Du, 0);
            v17 = *(_BYTE *)(a1 + 1159);
            v18 = (struct _FILE_OBJECT *)v16;
            v19 = *(_QWORD *)(v16 + 40);
            v51 = v19;
            if ( v17 )
            {
              v20 = 0;
            }
            else
            {
              v20 = CcNotifyOfMappedWrite(v19, 0LL, 0);
            }
            v21 = MiBuildMappedCluster((_QWORD *)v12, a3 + 104, v20);
            *(_QWORD *)(a3 + 96) = v21;
            v22 = v21;
            *(_QWORD *)(a3 + 72) = v13;
            v54 = (struct _MDL *)v21;
            v23 = MiStartingOffset(
                    (__int64)SubsectionFromPte,
                    *(_QWORD *)(48LL * *(_QWORD *)(v21 + 48) - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL,
                    0xFFFFFFFF);
            v24 = *(_DWORD *)(a3 + 40);
            v25 = v23;
            v52[0].QuadPart = v23;
            LODWORD(v23) = *(_DWORD *)(v22 + 40);
            *(_DWORD *)(a3 + 44) = v23;
            v53 = (unsigned int)v23 >> 12;
            *(_DWORD *)(a3 + 48) = ((unsigned int)v23 >> 12) - 1;
            v26 = *(unsigned int *)(v22 + 40);
            v27 = (PERESOURCE *)(a3 + 80);
            *(_QWORD *)(a3 + 80) = 0LL;
            v49 = v25 + v26;
            Characteristics = v18->DeviceObject->Characteristics;
            v29 = v24 & 0xFFFFFFFD;
            *(_QWORD *)(a3 + 64) = 0LL;
            v30 = v24 | 2;
            if ( (Characteristics & 0x10) == 0 )
            {
              v30 = v29;
            }
            *(_DWORD *)(a3 + 40) = v30;
            v31 = *(_DWORD *)(v13 + 56);
            if ( (v31 & 4) != 0 )
            {
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v13 + 64), (ULONG_PTR)v18, 0x63536D4Du);
              v32 = -1073741740;
              v33 = 1;
              goto LABEL_31;
            }
            if ( (v31 & 0x10) != 0 )
            {
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v13 + 64), (ULONG_PTR)v18, 0x63536D4Du);
              v32 = -1073741672;
              v33 = 1;
              goto LABEL_31;
            }
            *(_QWORD *)(a3 + 64) = v18;
            if ( (int)FsRtlAcquireFileForModWriteEx(v18, (__int64)&v49, a3 + 80) < 0 )
            {
              v32 = -1073741740;
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v13 + 64), (ULONG_PTR)v18, 0x63536D4Du);
              v33 = 0;
              goto LABEL_30;
            }
            v36 = CcNotifyOfMappedWrite(v51, v25, v54->ByteCount);
            if ( !v36 )
            {
              FsRtlReleaseFileForModWrite(v18, *v27);
              ObFastDereferenceObjectDeferDelete((signed __int64 *)(v13 + 64), (ULONG_PTR)v18, 0x63536D4Du);
              v32 = -1073741740;
              v33 = 1;
LABEL_30:
              *v27 = 0LL;
              *(_QWORD *)(a3 + 64) = 0LL;
LABEL_31:
              *(_DWORD *)(a3 + 24) = v32;
              *(_QWORD *)(a3 + 32) = 0LL;
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 1 )
              {
                __writecr8(1uLL);
              }
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
              }
              MiWriteComplete((_QWORD *)a3, (NTSTATUS *)(a3 + 24), v33);
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
LABEL_37:
              __writecr8(CurrentIrql);
              goto LABEL_38;
            }
            if ( v36 == 1 )
            {
              *v27 = (PERESOURCE)((unsigned __int64)*v27 | 1);
            }
            *(_QWORD *)(a3 + 88) = v25;
            v42 = *(_QWORD *)(a1 + 22464);
            v43 = *(unsigned int *)(a1 + 832);
            if ( (_DWORD)v43 )
            {
              if ( v42 >= 0x420 )
              {
                *(_DWORD *)(a1 + 832) = 0;
                goto LABEL_58;
              }
              v48 = v43 - 1;
            }
            else
            {
              if ( v42 >= 0x120 )
              {
LABEL_58:
                __incgsdword(0x2F34u);
                __addgsdword(0x2F30u, v53);
                if ( (*(_DWORD *)(v13 + 56) & 0x30000000) != 0 )
                {
                  MiFlushFileOnlyMdl(v43, v54, v25, v37, (ULONG_PTR)SubsectionFromPte, a3 + 24);
                  CurrentIrql = KeGetCurrentIrql();
                  if ( CurrentIrql != 1 )
                  {
                    __writecr8(1uLL);
                  }
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v45) = 1;
                    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v45);
                  }
                  MiWriteComplete((_QWORD *)a3, (NTSTATUS *)(a3 + 24), 0);
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                  }
                  goto LABEL_37;
                }
                v32 = IoAsynchronousPageWrite(
                        v18,
                        v54,
                        v52,
                        (LARGE_INTEGER)MiWriteComplete,
                        (void *)a3,
                        v8,
                        0,
                        0,
                        v15,
                        (struct _IO_STATUS_BLOCK *)(a3 + 24),
                        (IRP **)(a3 + 16));
                if ( v32 >> 30 == 3 )
                {
                  v33 = 0;
                  goto LABEL_31;
                }
LABEL_38:
                if ( v15 )
                {
                  IoDiskIoAttributionDereference(v15);
                }
                return 1LL;
              }
              v48 = v42 < 0x32 ? 32 : 8;
            }
            v8 = 4;
            *(_DWORD *)(a1 + 832) = v48;
            goto LABEL_58;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 72));
          MiUnlinkPageFromListEx(v12, 0);
          v41 = 16;
        }
        MiInsertPageInList(v12, v41, v39, v40);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v11 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(v11);
      }
    }
  }
  return 0LL;
}
