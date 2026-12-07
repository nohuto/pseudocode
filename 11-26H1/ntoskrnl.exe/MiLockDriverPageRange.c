/*
 * XREFs of MiLockDriverPageRange
 * Callers:
 *     MiLockAndMapEntireDriver
 *     MiLockHotPatchPages
 *     MiLockHotPatchUndoPages
 *     MiLockPatchIatForDV
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeDriverPagesPrivate
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiLockDriverPageRange(__int64 a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  unsigned int v5; // ebx
  _QWORD *v8; // r10
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  PVOID *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbp
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r13
  __int64 DemandZeroPte; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 *v27; // rax
  __int64 v28; // rdx
  PVOID *v30; // [rsp+30h] [rbp-108h]
  __int64 v31; // [rsp+38h] [rbp-100h]
  int v32; // [rsp+40h] [rbp-F8h]
  unsigned int v33; // [rsp+44h] [rbp-F4h] BYREF
  int v34; // [rsp+48h] [rbp-F0h]
  __int64 v35; // [rsp+50h] [rbp-E8h]
  char *v36; // [rsp+58h] [rbp-E0h]
  __int64 v37; // [rsp+60h] [rbp-D8h]
  __int16 v38; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-C0h]
  __int64 v40; // [rsp+80h] [rbp-B8h]
  __int64 v41; // [rsp+88h] [rbp-B0h]
  __int64 v42; // [rsp+90h] [rbp-A8h]
  char v43; // [rsp+140h] [rbp+8h]
  unsigned int v44; // [rsp+148h] [rbp+10h]
  int v46; // [rsp+158h] [rbp+20h]

  v44 = a2;
  v5 = a2;
  memset_0(&v38, 0, 0x78uLL);
  v8 = *(_QWORD **)a1;
  v35 = 0LL;
  v31 = v8[6] + ((unsigned __int64)v5 << 12);
  v9 = (((v31 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v10 = v9;
  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v10 = (((v9 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  }
  v11 = 0LL;
  v37 = (a5 + 48) & -(__int64)(a5 != 0);
  v12 = 0LL;
  v30 = 0LL;
  while ( !(_DWORD)v12 )
  {
    if ( stru_140E2D510.SchedulerApc.Reserved[v12] == v8 )
    {
      v11 = &stru_140E2D510.SchedulerApc.Reserved[1];
      v30 = &stru_140E2D510.SchedulerApc.Reserved[1];
      break;
    }
    v12 = 1LL;
  }
  v13 = *(_QWORD *)(a1 + 16);
  v14 = v31;
  v36 = (char *)&v38 + 1;
  v32 = a4 & 2;
  v34 = a4 & 1;
  v46 = a4 & 4;
LABEL_9:
  v15 = 0LL;
  v43 = MiLockWorkingSetShared(v13);
  while ( v5 <= a3 )
  {
    if ( !v15 )
    {
      goto LABEL_15;
    }
    if ( (v9 & 0xFFF) == 0 )
    {
      MiUnlockPageTableInternal(v13, v15);
LABEL_15:
      v15 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v13, v15, 0);
    }
    if ( v11
      && v5 < (unsigned __int64)*v11
      && _bittest64((const signed __int64 *)v11[1] + ((unsigned __int64)v5 >> 6), v5 & 0x3F) )
    {
      goto LABEL_26;
    }
    if ( *(_QWORD *)(a1 + 56)
      && (unsigned __int64)v5 < *(_QWORD *)(a1 + 48)
      && _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 56) + 8 * ((unsigned __int64)v5 >> 6)), v5 & 0x3F) )
    {
      goto LABEL_61;
    }
    if ( (*(_QWORD *)v10 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
      {
        v20 = ((*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL) + (((unsigned int)v9 >> 3) & 0x1FF);
      }
      else
      {
        v20 = (*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL;
      }
      v21 = 48 * v20 - 0x220000000000LL;
      if ( *(__int64 *)(v21 + 40) >= 0 )
      {
        if ( _bittest64(*(const signed __int64 **)(a1 + 40), v44) )
        {
          v5 = v44;
        }
        else
        {
          v33 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v33);
            }
            while ( *(__int64 *)(v21 + 24) < 0 );
          }
          MiReferenceDriverPage(48 * v20 - 0x220000000000LL);
          if ( v34 && ((*(_QWORD *)(v21 + 40) >> 60) & 7) != 3 )
          {
            KeSetPagePrivilege(v20, v31, 0LL, 128);
            *(_DWORD *)(a1 + 96) |= 1u;
          }
          if ( v37 )
          {
            *(_QWORD *)(v37 + 8LL * v44) = v20;
          }
          if ( v46 )
          {
            v25 = 0LL;
          }
          else
          {
            v25 = MiCaptureDirtyBitToPfn(48 * v20 - 0x220000000000LL);
            if ( v25 )
            {
              v26 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL));
              v35 = v26;
              goto LABEL_56;
            }
          }
          v26 = v35;
LABEL_56:
          _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v25 )
          {
            MiReleasePageFileInfo(v26, v25, 1);
          }
          v5 = v44;
          *(_BYTE *)(((unsigned __int64)v44 >> 3) + *(_QWORD *)(a1 + 40)) |= 1 << (v44 & 7);
        }
        v14 = v31;
        v11 = v30;
        goto LABEL_61;
      }
      if ( *(__int64 *)(v21 + 8) <= 0 || (*(_QWORD *)(v21 + 40) & 0x10000000000LL) != 0 )
      {
        MiUnlockPageTableInternal(v13, v15);
        LOBYTE(v24) = v43;
        MiUnlockWorkingSetShared(v13, v24);
        v5 = v44;
        MiMakeDriverPagesPrivate(*(_QWORD *)a1, (unsigned __int64 *)v10, v10 + 8LL * (a3 - v44), 8);
        MiLockWorkingSetShared(v13);
        MiLockPageTableInternal(v13, v15, 0);
        v11 = v30;
      }
      else
      {
        v11 = v30;
        v22 = MiCopyOnWrite(v14, (unsigned __int64 *)v10, -1LL, 0, 0LL);
        if ( v22 < 0 )
        {
          MiUnlockPageTableInternal(v13, v15);
          LOBYTE(v23) = v43;
          MiUnlockWorkingSetShared(v13, v23);
          MiCopyOnWriteCheckConditions(v13, v22, 0LL);
          MiLockWorkingSetShared(v13);
          MiLockPageTableInternal(v13, v15, 0);
        }
        v5 = v44;
      }
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(16);
      if ( v17 != DemandZeroPte )
      {
        MiUnlockPageTableInternal(v13, v15);
        LOBYTE(v18) = v43;
        MiUnlockWorkingSetShared(v13, v18);
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v38 = 6;
        if ( (int)MmAccessFault(0, v14) >= 0 )
        {
          goto LABEL_9;
        }
        MiLockWorkingSetShared(v13);
        MiLockPageTableInternal(v13, v15, 0);
      }
LABEL_26:
      if ( !v32
        && (!*(_QWORD *)(a1 + 88)
         || (unsigned __int64)v5 >= *(_QWORD *)(a1 + 80)
         || !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)v5 >> 6)), v5 & 0x3F)) )
      {
        v19 = -1073741701;
        goto LABEL_66;
      }
LABEL_61:
      v14 += 4096LL;
      ++v5;
      LODWORD(v9) = v9 + 8;
      v31 = v14;
      v44 = v5;
      v27 = (unsigned __int64 *)(v10 + 8);
      if ( (v9 & 0xFFF) != 0 && (*(_BYTE *)(a1 + 96) & 2) != 0 )
      {
        v27 = (unsigned __int64 *)v10;
      }
      v10 = (unsigned __int64)v27;
    }
  }
  v19 = 0;
  if ( a5 )
  {
    *(_WORD *)(a5 + 10) |= 2u;
  }
LABEL_66:
  MiUnlockPageTableInternal(v13, v15);
  LOBYTE(v28) = v43;
  MiUnlockWorkingSetShared(v13, v28);
  return v19;
}
