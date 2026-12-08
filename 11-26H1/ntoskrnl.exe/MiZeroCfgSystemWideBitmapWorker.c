/*
 * XREFs of MiZeroCfgSystemWideBitmapWorker
 * Callers:
 *     MiZeroCfgSystemWideBitmap
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     KeZeroSinglePage
 *     memset_0
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiDetermineModifiedPageListHead
 *     MiDiscardTransitionPfnEx
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLocatePagefileSubsection
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiZeroCfgSystemWideBitmapWorker(unsigned int *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // r14
  unsigned int *v7; // r13
  __int64 v8; // r15
  unsigned int *v9; // rax
  unsigned __int64 v10; // rdx
  unsigned int *v11; // r12
  __int64 v12; // rcx
  unsigned __int64 v13; // r11
  int v14; // r10d
  unsigned int v15; // edi
  ULONG_PTR v16; // r8
  ULONG_PTR v17; // r15
  ULONG_PTR v18; // r9
  unsigned __int8 v19; // dl
  __int64 v20; // rcx
  ULONG_PTR v21; // rsi
  __int64 v22; // r14
  ULONG_PTR v23; // rax
  unsigned __int64 v24; // rbx
  ULONG_PTR v25; // rsi
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rbx
  ULONG_PTR v28; // r14
  unsigned __int64 v29; // r8
  char v30; // r9
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rbx
  char v35; // r9
  unsigned __int64 v36; // r8
  __int64 v37; // rdx
  unsigned __int64 v38; // rdi
  __int64 v39; // rcx
  char *v40; // rax
  unsigned __int64 v41; // rbx
  size_t v42; // r8
  char *v43; // rcx
  _QWORD *v44; // rbx
  __int64 v45; // rax
  unsigned __int64 v46; // rax
  char v47; // al
  ULONG_PTR v48; // rcx
  __int64 v49; // rax
  __int64 PteShadow; // rax
  __int64 v51; // r13
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r14
  size_t v54; // r8
  void *v55; // rcx
  _QWORD *v56; // r14
  __int64 v57; // rax
  unsigned __int64 v58; // r8
  _KSCHEDULING_GROUP_POLICY v59; // [rsp+20h] [rbp-49h] BYREF
  __int64 v60; // [rsp+28h] [rbp-41h]
  __int64 v61; // [rsp+30h] [rbp-39h]
  unsigned __int64 v62; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v63; // [rsp+40h] [rbp-29h] BYREF
  __int64 v64; // [rsp+48h] [rbp-21h]
  ULONG_PTR v65; // [rsp+50h] [rbp-19h]
  __int64 v66; // [rsp+58h] [rbp-11h]
  __int64 v67; // [rsp+60h] [rbp-9h]
  unsigned int *v68; // [rsp+68h] [rbp-1h]
  unsigned __int64 v69; // [rsp+70h] [rbp+7h]
  unsigned __int64 v70; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v71; // [rsp+D8h] [rbp+6Fh]
  size_t Size; // [rsp+E0h] [rbp+77h]
  unsigned int v73; // [rsp+E8h] [rbp+7Fh]

  v4 = a2 >> 3;
  v6 = a3 >> 3;
  v64 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  v63 = ((a2 >> 3) + (a3 >> 3) - 1) >> 12;
  v68 = MiLocatePagefileSubsection(a1, &v63);
  v7 = v68;
  v70 = a2 >> 15;
  v8 = *((_QWORD *)v68 + 1);
  v9 = MiLocatePagefileSubsection(a1, &v70);
  v10 = v70;
  v11 = v9;
  while ( 1 )
  {
    v12 = *((_QWORD *)v11 + 1);
    if ( v12 )
    {
      break;
    }
    if ( v11 == v7 )
    {
      return;
    }
    v11 = (unsigned int *)*((_QWORD *)v11 + 2);
    v10 = 0LL;
  }
  v13 = v63;
  v14 = v4 & 0xFFF;
  v15 = (v4 + v6) & 0xFFF;
  v73 = (unsigned __int16)v14;
  v71 = v15;
  v16 = v8 + 8 * v63;
  v17 = v12 + 8 * v10;
  if ( v11 == v7 )
  {
    v18 = v16;
  }
  else
  {
    v18 = v12 + 8LL * v11[11];
  }
  v61 = v18;
  v65 = 0LL;
  v19 = 17;
  v20 = 0LL;
  LOBYTE(v70) = 17;
  v21 = 0LL;
  v66 = v17 & -(__int64)(v14 != 0);
  LODWORD(Size) = 4096 - v14;
  v22 = v16 & -(__int64)(v15 != 0);
  v60 = v22;
  while ( v17 < v18 )
  {
LABEL_7:
    if ( (v21 & 0xFFFFFFFFFFFFF000uLL) == (v17 & 0xFFFFFFFFFFFFF000uLL) || !v21 )
    {
      if ( v20 )
      {
        v67 = v20;
        goto LABEL_10;
      }
    }
    else
    {
      MiUnlockProtoPoolPage(v20, v19);
      v21 = 0LL;
      v65 = 0LL;
    }
    v67 = MiLockProtoPoolPage(v17, &v70);
    v20 = v67;
    if ( v67 )
    {
      v65 = v17;
LABEL_10:
      v23 = MiLockLeafPage((unsigned __int64 *)v17, 0);
      v24 = *(_QWORD *)v17;
      v25 = v23;
      if ( (*(_QWORD *)v17 & 1) == 0 )
      {
        if ( (v24 & 0x400) != 0 )
        {
          goto LABEL_42;
        }
        if ( (v24 & 0x800) != 0 )
        {
          if ( qword_140E2DB00 )
          {
            if ( (v24 & 0x10) != 0 )
            {
              v24 &= ~0x10uLL;
            }
            else
            {
              v24 &= qword_140E2DB08;
            }
          }
          v26 = 0LL;
          if ( !(unsigned __int16)*(_DWORD *)(v23 + 32) )
          {
            v27 = v24 >> 12;
            v28 = v27 & 0xFFFFFFFFFFLL;
            v69 = v27 & 0xFFFFFFFFFFLL;
            if ( v17 != v60 && v17 != v66 )
            {
              if ( (MiUnlinkPageFromListEx(v23, 0) & 3) == 0 )
              {
                v62 = *(_QWORD *)(v25 + 16);
                if ( (v62 & 8) != 0 )
                {
                  PteShadow = v62;
                  if ( (unsigned __int64)&v62 >= 0xFFFFF6FB7DBED000uLL
                    && (unsigned __int64)&v62 <= 0xFFFFF6FB7DBED7F8uLL )
                  {
                    PteShadow = MiReadPteShadow((unsigned __int64)&v62, v62);
                  }
                  v62 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
                  v26 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
                }
                v29 = *(_QWORD *)(v25 + 16);
                if ( (v29 & 4) != 0 )
                {
                  v32 = *(_QWORD *)(v64 + 8LL * ((unsigned __int16)v29 >> 12) + 22304);
                  if ( qword_140E2DB00 && (v29 & 0x10) == 0 )
                  {
                    v29 &= qword_140E2DB08;
                  }
                  v31 = HIDWORD(v29);
                  v30 = 2;
                }
                else
                {
                  v30 = 0;
                  LODWORD(v31) = 0;
                  v32 = 0LL;
                }
                v33 = MiTransferSoftwarePte(*(_QWORD *)(v25 + 16), v32, v31, v30);
                v34 = 48 * (*(_QWORD *)(v25 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
                *(_QWORD *)v17 = v33;
                v59.Value = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v59);
                  }
                  while ( *(__int64 *)(v34 + 24) < 0 );
                }
                v7 = v68;
                if ( (*(_BYTE *)(v34 + 34) & 7) != 6 )
                {
                  MiBadShareCount(v34);
                }
                v39 = *(_QWORD *)(v34 + 24);
                *(_QWORD *)(v34 + 24) = ((v39 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v39 ^ ((v39 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
                if ( (v39 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
                {
                  MiPfnShareCountIsZero(v34, 0LL);
                }
                _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                MiInsertPageInFreeOrZeroedList(v28, 2);
                goto LABEL_38;
              }
              v48 = v25;
LABEL_60:
              MiDiscardTransitionPfnEx(v48, 0);
              _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v22 = v60;
LABEL_41:
              v15 = v71;
              goto LABEL_42;
            }
            if ( (*(_BYTE *)(v23 + 34) & 0x10) != 0 )
            {
              v59.Value = 0;
              v51 = MiDetermineModifiedPageListHead(v23, v64, 0);
              ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v51 + 32));
            }
            else
            {
              v47 = MiUnlinkPageFromListEx(v23, 0);
              v48 = v25;
              if ( (v47 & 3) != 0 )
              {
                goto LABEL_60;
              }
              v59.Value = 1;
              v26 = MiCaptureDirtyBitToPfn(v25);
              v51 = 0LL;
            }
            v52 = MiMapPageInHyperSpaceWorker(v27 & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
            v53 = v52;
            if ( v17 == v66 )
            {
              v54 = (unsigned int)Size;
              v55 = (void *)(v52 + v73);
            }
            else
            {
              v54 = v71;
              v55 = (void *)v52;
            }
            memset_0(v55, 0, v54);
            v56 = (_QWORD *)((((v53 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
            v57 = 1LL;
            *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
            do
            {
              *v56++ = 0LL;
              --v57;
            }
            while ( v57 );
            if ( dword_140E2F068 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v69 >> 5)), 1 << (v27 & 0x1F));
            }
            else if ( dword_140E2F068 == 3 )
            {
              _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v69 >> 5)), ~(1 << (v27 & 0x1F)));
            }
            if ( v51 )
            {
              ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v51 + 32));
            }
            if ( v59.Value )
            {
              MiInsertPageInList(v25, 8u);
            }
            v7 = v68;
LABEL_38:
            v22 = v60;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v26 )
          {
            MiReleasePageFileInfo(v64, v26, 1);
          }
          goto LABEL_41;
        }
        if ( v24 && v17 != v66 && v17 != v22 )
        {
          if ( (v24 & 4) != 0 )
          {
            v58 = *(_QWORD *)v17;
            v37 = *(_QWORD *)(v64 + 8LL * ((unsigned __int16)v24 >> 12) + 22304);
            if ( qword_140E2DB00 )
            {
              if ( (v24 & 0x10) != 0 )
              {
                v58 = v24 & 0xFFFFFFFFFFFFFFEFuLL;
              }
              else
              {
                v58 = qword_140E2DB08 & v24;
              }
            }
            v36 = HIDWORD(v58);
            v35 = 2;
          }
          else
          {
            v35 = 0;
            LODWORD(v36) = 0;
            v37 = 0LL;
          }
          v38 = MiTransferSoftwarePte(*(_QWORD *)v17, v37, v36, v35);
          MiReleasePageFileSpace(v64, v24, 0);
          *(_QWORD *)v17 = v38;
          goto LABEL_41;
        }
LABEL_42:
        v20 = v67;
        v17 += 8LL;
        v21 = v65;
        goto LABEL_43;
      }
      v40 = (char *)MiMapPageInHyperSpaceWorker((v24 >> 12) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
      v41 = (unsigned __int64)v40;
      if ( v17 == v66 )
      {
        v42 = (unsigned int)Size;
        v43 = &v40[v73];
        goto LABEL_46;
      }
      v43 = v40;
      if ( v17 == v22 )
      {
        v42 = v15;
LABEL_46:
        memset_0(v43, 0, v42);
      }
      else
      {
        KeZeroSinglePage(v40);
      }
      v44 = (_QWORD *)((((v41 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v45 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v44++ = 0LL;
        --v45;
      }
      while ( v45 );
      v46 = MiCaptureDirtyBitToPfn(v25);
      _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v46 )
      {
        MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL)), v46, 1);
      }
      goto LABEL_42;
    }
    v17 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_43:
    v18 = v61;
    v19 = v70;
    v13 = v63;
  }
  while ( v11 != v7 )
  {
    v11 = (unsigned int *)*((_QWORD *)v11 + 2);
    v17 = *((_QWORD *)v11 + 1);
    if ( v17 )
    {
      if ( v11 == v7 )
      {
        v49 = *((_QWORD *)v7 + 1) + 8 * v13;
        v61 = v49;
        if ( !v15 )
        {
          v49 = v22;
        }
        v22 = v49;
        v60 = v49;
      }
      else
      {
        v61 = v17 + 8LL * v11[11];
      }
      goto LABEL_7;
    }
  }
  if ( v20 )
  {
    MiUnlockProtoPoolPage(v20, v19);
  }
}
