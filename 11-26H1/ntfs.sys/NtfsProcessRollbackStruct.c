/*
 * XREFs of NtfsProcessRollbackStruct
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsDeleteScb
 *     NtfsProcessRollbackListPriv
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsAdjustStorageReserveClustersUsed
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReserveSpaceForAbortPriv
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, unsigned __int16 *a2, char a3)
{
  int v3; // eax
  int v5; // eax
  unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  _DWORD *v9; // rax
  void *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 **v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 *v15; // r15
  __int64 v16; // r13
  __int64 **v17; // rsi
  __int64 v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  unsigned __int16 *v21; // r9
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _ERESOURCE *v27; // rcx
  __int64 **v28; // r10
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rdx
  signed __int64 v32; // r8
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  signed __int64 v49; // r8
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rcx
  signed __int64 v53; // rax
  unsigned __int16 *v54; // r8
  unsigned __int16 *v55; // rdx
  unsigned __int16 *v56; // r10
  unsigned __int16 *v57; // r9
  __int64 v58; // rcx
  unsigned __int16 *v59; // r14
  unsigned __int16 *v60; // rdi
  char **v61; // r15
  __int64 v62; // rcx
  unsigned __int16 *v63; // rbp
  char **v64; // rdx
  __int64 v65; // rcx
  char *v66; // rax
  unsigned __int16 *v67; // r8
  unsigned __int16 *v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  int v80; // eax

  v3 = *a2;
  if ( (_WORD)v3 == 1831 )
  {
    return;
  }
  if ( (a3 & 0x10) == 0 )
  {
    if ( (a3 & 5) == 0 )
    {
      return;
    }
    if ( v3 == 1827 )
    {
      v5 = *((_DWORD *)a2 + 1);
      if ( (a3 & 4) == 0 )
      {
        v6 = a2 + 2;
        if ( (v5 & 0x100) == 0 )
        {
          goto LABEL_7;
        }
        v6 = a2 + 2;
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) != 1 )
        {
          goto LABEL_7;
        }
        TxfDeleteTxfRmcb(*((char **)a2 + 10));
LABEL_173:
        v6 = a2 + 2;
LABEL_7:
        *(_DWORD *)v6 &= 0xFFFFC000;
        *((_DWORD *)a2 + 9) = 0;
        a2[53] = 0;
        goto LABEL_8;
      }
      v21 = a2 + 2;
      if ( (v5 & 1) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
        *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
      }
      v54 = a2 + 2;
      v55 = a2 + 12;
      if ( (*((_DWORD *)a2 + 1) & 0x1000) != 0 )
      {
        v54 = v21;
        *(_QWORD *)(*(_QWORD *)v55 + 136LL) = *((_QWORD *)a2 + 14);
        *(_QWORD *)(*(_QWORD *)v55 + 144LL) = *((_QWORD *)a2 + 15);
        *(_QWORD *)(*(_QWORD *)v55 + 192LL) = *((_QWORD *)a2 + 16);
      }
      v56 = a2 + 12;
      if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
      {
        v56 = a2 + 12;
        *(_WORD *)(*(_QWORD *)v55 + 188LL) -= a2[53];
        *(_WORD *)(*(_QWORD *)v55 + 190LL) -= a2[52];
      }
      v57 = v54;
      if ( (*(_DWORD *)v54 & 4) != 0 )
      {
        v58 = *(_QWORD *)v55;
        v57 = a2 + 2;
        v55 = v56;
        *(_QWORD *)(v58 + 240) = *((_QWORD *)a2 + 7);
      }
      v59 = v54;
      if ( (*(_DWORD *)v54 & 8) != 0 )
      {
        v59 = v57;
        *(_QWORD *)(*(_QWORD *)v55 + 256LL) = *((_QWORD *)a2 + 8);
      }
      v60 = v55;
      if ( (*(_DWORD *)v54 & 0x80u) != 0 )
      {
        v60 = a2 + 12;
        *(_QWORD *)(*(_QWORD *)v55 + 248LL) = *((_QWORD *)a2 + 9);
      }
      if ( (*(_DWORD *)v59 & 0x100) != 0 )
      {
        v61 = (char **)(a2 + 40);
        v62 = *((_QWORD *)a2 + 10);
        if ( *(_QWORD *)(*(_QWORD *)v55 + 320LL) != v62 )
        {
          v63 = a2 + 40;
          if ( v62 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v62 + 64));
            _InterlockedIncrement((volatile signed __int32 *)*v61 + 9);
            v60 = a2 + 12;
            v63 = a2 + 40;
          }
          v64 = (char **)(a2 + 40);
          v65 = *(_QWORD *)(*(_QWORD *)v60 + 320LL);
          if ( v65 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v65 + 36));
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v60 + 320LL) + 64LL),
                   0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v60 + 320LL));
              v64 = (char **)v63;
            }
          }
          v66 = *v61;
          v59 = a2 + 2;
          v61 = v64;
          *(_QWORD *)(*(_QWORD *)v60 + 320LL) = v66;
        }
        _InterlockedDecrement((volatile signed __int32 *)*v61 + 15);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v61 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v61);
        }
      }
      if ( (*(_DWORD *)v59 & 0x10) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)v60 + 176LL) &= ~*((_DWORD *)a2 + 11);
        *(_DWORD *)(*(_QWORD *)v60 + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
      }
      v67 = v60;
      v68 = v59;
      if ( (*(_DWORD *)v59 & 0x20) != 0 )
      {
        v67 = a2 + 12;
        v68 = a2 + 2;
        *(_DWORD *)(*(_QWORD *)v60 + 184LL) &= ~*((_DWORD *)a2 + 13);
        *(_DWORD *)(*(_QWORD *)v60 + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
      }
      v6 = v59;
      if ( (*(_DWORD *)v59 & 0x40) != 0 )
      {
        v69 = *(_QWORD *)v60;
        v6 = v68;
        v60 = v67;
        *(_DWORD *)(v69 + 180) = *((_DWORD *)a2 + 22);
      }
      if ( (*(_DWORD *)v59 & 0x2000) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)v60 + 37LL) = *((_BYTE *)a2 + 92);
      }
      if ( (*(_DWORD *)v6 & 0x200) == 0 )
      {
        goto LABEL_7;
      }
      if ( (*(_DWORD *)v6 & 0x400) == 0 )
      {
        v70 = *(_QWORD *)v60;
        v71 = *((_QWORD *)a2 + 12);
        if ( v71 == *(_QWORD *)(*(_QWORD *)v60 + 40LL) )
        {
          if ( *((_BYTE *)a2 + 93) == *(_BYTE *)(v70 + 38) || !v71 )
          {
            goto LABEL_167;
          }
          v60 = a2 + 12;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v70 + 96) + 10688LL), 1u);
        NtfsAdjustStorageReserveClustersUsed(
          v72,
          *(_QWORD *)(*(_QWORD *)v60 + 96LL),
          *(unsigned __int8 *)(*(_QWORD *)v60 + 38LL),
          -*(_QWORD *)(*(_QWORD *)v60 + 40LL));
        NtfsAdjustStorageReserveClustersUsed(
          v73,
          *(_QWORD *)(*(_QWORD *)v60 + 96LL),
          *((unsigned __int8 *)a2 + 93),
          *((_QWORD *)a2 + 12));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v60 + 96LL) + 10688LL));
      }
LABEL_167:
      if ( (*((_DWORD *)a2 + 1) & 0x800) != 0 )
      {
        v74 = *((_QWORD *)a2 + 3);
        v75 = *(_QWORD *)(v74 + 96);
        v76 = *(unsigned __int8 *)(v74 + 38);
        v77 = *(unsigned __int16 *)(v75 + 11524);
        if ( _bittest(&v77, v76) )
        {
          *(_QWORD *)(v75 + 8 * v76 + 11536) -= *(_QWORD *)(v74 + 40);
        }
        v78 = *((unsigned __int8 *)a2 + 93);
        v79 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL);
        v80 = *(unsigned __int16 *)(v79 + 11524);
        if ( _bittest(&v80, v78) )
        {
          *(_QWORD *)(v79 + 8 * v78 + 11536) += *((_QWORD *)a2 + 12);
        }
      }
      *(_BYTE *)(*((_QWORD *)a2 + 3) + 38LL) = *((_BYTE *)a2 + 93);
      *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
      goto LABEL_173;
    }
    v7 = (unsigned int)(v3 - 1828);
    switch ( *a2 )
    {
      case 0x724u:
        if ( (a3 & 4) == 0 )
        {
          goto LABEL_77;
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
        if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
        {
          **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
        }
        if ( (*((_DWORD *)a2 + 1) & 2) == 0 )
        {
          goto LABEL_68;
        }
        ExAcquireResourceExclusiveLite(
          (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
          1u);
        v22 = (_QWORD *)*((_QWORD *)a2 + 4);
        v23 = *v22;
        if ( *(_QWORD **)(*v22 + 8LL) != v22 )
        {
          goto LABEL_35;
        }
        v24 = (_QWORD *)v22[1];
        if ( (_QWORD *)*v24 != v22 )
        {
          goto LABEL_35;
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
        v25 = *(_QWORD **)(*((_QWORD *)a2 + 4) + 32LL);
        if ( v25 )
        {
          TxfDereferenceTxfFcb(v25, 0);
        }
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
LABEL_68:
        if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
        }
        if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
        }
        if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
        }
        if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
LABEL_77:
        *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
        *((_DWORD *)a2 + 10) = 0;
        goto LABEL_8;
      case 0x725u:
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            TxfReserveSpaceForAbortPriv(
              0LL,
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 5));
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            TxfReleaseSpaceForAbortPriv(
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 4));
          }
        }
        goto LABEL_84;
      case 0x726u:
        if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            *(_OWORD *)(*((_QWORD *)a2 + 3) + 264LL) = *((_OWORD *)a2 + 2);
          }
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 452LL) = *((_DWORD *)a2 + 12);
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 462LL) = *((_BYTE *)a2 + 54);
            *(_WORD *)(*((_QWORD *)a2 + 3) + 460LL) = a2[26];
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) &= ~*((_DWORD *)a2 + 15);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
          }
        }
        if ( (a2[2] & 8) != 0 && (a3 & 1) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 512LL) &= ~0x2000000u;
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
        goto LABEL_8;
      case 0x728u:
        if ( (a3 & 4) == 0 )
        {
          goto LABEL_84;
        }
        if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
        {
          v7 = *((_QWORD *)a2 + 3);
          *(_DWORD *)v7 = *((_DWORD *)a2 + 8);
        }
        if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
        {
          NtfsAcquireResourceExclusive(v7, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
          RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
          v26 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
          if ( *(_WORD *)v26 == 1794 )
          {
            v27 = (_ERESOURCE *)(*(_QWORD *)(v26 + 104) + 64LL);
          }
          else
          {
            v27 = *(_ERESOURCE **)(v26 + 8);
          }
          ExReleaseResourceLite(v27);
          *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
        }
        else
        {
LABEL_84:
          *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
        }
        goto LABEL_8;
      case 0x742u:
        if ( (a3 & 4) != 0 && (*((_DWORD *)a2 + 1) & 1) != 0 )
        {
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
        }
        *((_DWORD *)a2 + 1) &= ~1u;
        goto LABEL_8;
      case 0x748u:
        v8 = *((_DWORD *)a2 + 1) & 1;
        if ( (a3 & 4) != 0 )
        {
          if ( v8 )
          {
            v13 = 0LL;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)a2 + 3) + 10792LL), 1u);
            v14 = *((_QWORD *)a2 + 5);
            v15 = (__int64 *)(a2 + 20);
            if ( v14 )
            {
              v13 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v14);
            }
            v16 = *((_QWORD *)a2 + 3);
            v17 = (__int64 **)(a2 + 12);
            v18 = *(_QWORD *)(v16 + 10904);
            if ( v18 )
            {
              v13 -= NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v18);
              v15 = (__int64 *)(a2 + 20);
            }
            if ( v13 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
              v28 = (__int64 **)(a2 + 12);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v13;
              v29 = (_QWORD *)*((_QWORD *)a2 + 3);
              v30 = v29[41];
              if ( v13 <= 0 )
              {
                if ( v30 < v29[1039] )
                {
                  v29[1039] = v30;
                  v28 = (__int64 **)(a2 + 12);
                }
                v31 = *v17;
                v37 = (*v17)[38] - ((*v17)[41] >> 8) - (*v17)[796] - (*v17)[41];
                if ( v37 <= 0 )
                {
                  v37 = 0LL;
                }
                do
                {
                  v38 = v31[1043];
                  v39 = v38;
                  if ( v37 < v38 )
                  {
                    v39 = _InterlockedCompareExchange64(v31 + 1043, v37, v38);
                    v31 = *v28;
                  }
                }
                while ( v39 != v38 );
                do
                {
                  v40 = v31[1044];
                  v41 = v40;
                  if ( v37 > v40 )
                  {
                    v41 = _InterlockedCompareExchange64(v31 + 1044, v37, v40);
                    v31 = (__int64 *)*((_QWORD *)a2 + 3);
                  }
                }
                while ( v41 != v40 );
              }
              else
              {
                if ( v30 > v29[1040] )
                {
                  v29[1040] = v30;
                  v28 = (__int64 **)(a2 + 12);
                }
                v31 = *v17;
                v32 = (*v17)[38] - ((*v17)[41] >> 8) - (*v17)[796] - (*v17)[41];
                if ( v32 <= 0 )
                {
                  v32 = 0LL;
                }
                do
                {
                  v33 = v31[1043];
                  v34 = v33;
                  if ( v32 < v33 )
                  {
                    v34 = _InterlockedCompareExchange64(v31 + 1043, v32, v33);
                    v31 = *v28;
                  }
                }
                while ( v34 != v33 );
                do
                {
                  v35 = v31[1044];
                  v36 = v35;
                  if ( v32 > v35 )
                  {
                    v36 = _InterlockedCompareExchange64(v31 + 1044, v32, v35);
                    v31 = (__int64 *)*((_QWORD *)a2 + 3);
                  }
                }
                while ( v36 != v35 );
              }
              v42 = v31[41];
              v43 = v42;
              if ( v42 <= 0 )
              {
                v43 = 0LL;
              }
              if ( v43 >= 0xFFFFFFFFLL )
              {
                v42 = 0xFFFFFFFFLL;
              }
              else if ( v42 <= 0 )
              {
                v42 = 0LL;
              }
              v31[41] = v42;
              v44 = *((_QWORD *)a2 + 3);
              v45 = *(_QWORD *)(v44 + 328);
              if ( v45 > *(_QWORD *)(v44 + 8320) )
              {
                *(_QWORD *)(v44 + 8320) = v45;
              }
              v46 = *((_QWORD *)a2 + 3);
              v47 = *(_QWORD *)(v46 + 328);
              if ( v47 < *(_QWORD *)(v46 + 8312) )
              {
                *(_QWORD *)(v46 + 8312) = v47;
              }
              v48 = *((_QWORD *)a2 + 3);
              v49 = *(_QWORD *)(v48 + 304)
                  - (*(__int64 *)(v48 + 328) >> 8)
                  - *(_QWORD *)(v48 + 6368)
                  - *(_QWORD *)(v48 + 328);
              if ( v49 <= 0 )
              {
                v49 = 0LL;
              }
              do
              {
                v50 = *(_QWORD *)(v48 + 8344);
                v51 = v50;
                if ( v49 < v50 )
                {
                  v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 8344), v49, v50);
                  v48 = *((_QWORD *)a2 + 3);
                }
              }
              while ( v51 != v50 );
              do
              {
                v52 = *(_QWORD *)(v48 + 8352);
                v53 = v52;
                if ( v49 > v52 )
                {
                  v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 8352), v49, v52);
                  v48 = *((_QWORD *)a2 + 3);
                }
              }
              while ( v53 != v52 );
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v48 + 720));
              v17 = (__int64 **)(a2 + 12);
              v15 = (__int64 *)(a2 + 20);
            }
            v19 = (void *)(*v17)[1363];
            if ( v19 )
            {
              ExFreePoolWithTag(v19, 0);
            }
            *((_DWORD *)*v17 + 2725) = *((_DWORD *)a2 + 8);
            (*v17)[1363] = *v15;
            NtfsCalculateVcbStorageReserveFields(*v17);
            ExReleaseResourceLite((PERESOURCE)(*v17 + 1349));
            *((_DWORD *)a2 + 1) &= ~1u;
LABEL_8:
            if ( *((_DWORD *)a2 + 1) )
            {
              return;
            }
            goto LABEL_21;
          }
        }
        else
        {
          v9 = a2 + 2;
          if ( !v8 )
          {
            goto LABEL_16;
          }
          v10 = (void *)*((_QWORD *)a2 + 5);
          if ( !v10 )
          {
            goto LABEL_16;
          }
          ExFreePoolWithTag(v10, 0);
        }
        v9 = a2 + 2;
LABEL_16:
        *v9 &= ~1u;
        goto LABEL_8;
      default:
        goto LABEL_8;
    }
  }
  if ( v3 == 1827 )
  {
    if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*((char **)a2 + 10));
      }
    }
  }
  else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
  {
    v20 = (void *)*((_QWORD *)a2 + 5);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
  }
LABEL_21:
  v11 = *((_QWORD *)a2 + 1);
  if ( *(unsigned __int16 **)(v11 + 8) != a2 + 4 || (v12 = (unsigned __int16 **)*((_QWORD *)a2 + 2), *v12 != a2 + 4) )
  {
LABEL_35:
    __fastfail(3u);
  }
  *v12 = (unsigned __int16 *)v11;
  *(_QWORD *)(v11 + 8) = v12;
  ExFreeToLookasideListEx(&NtfsRollbackStructLookasideList, a2);
}
