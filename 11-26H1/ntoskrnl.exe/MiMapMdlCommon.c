/*
 * XREFs of MiMapMdlCommon
 * Callers:
 *     MmMapLockedPagesWithReservedMapping
 *     MmMapLockedRestartPages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAssignInitialPageAttribute
 *     MiIncreaseUsedPtes
 *     MiIoSpaceGetBounds
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLookupIoPageNode
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMapMdlWithLargePages
 *     MiReferenceIoPages
 *     MiShowBadMapper
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMapMdlCommon(PMDL a1, unsigned __int64 a2, __int64 a3, char a4, int a5)
{
  __int64 ByteOffset; // r9
  PMDL v6; // rbx
  _KPROCESS *v7; // r10
  int StartVa; // r8d
  PMDL v9; // r14
  __int64 ByteCount; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // r11
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r15
  BOOL v15; // edi
  __int64 v16; // r13
  int v17; // esi
  __int64 CurrentIrql; // rdx
  unsigned __int64 v19; // r12
  __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r15
  unsigned __int8 v23; // bl
  unsigned __int64 v24; // rax
  __int64 v25; // r13
  unsigned __int64 v26; // r9
  unsigned __int64 *v27; // r8
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  int v30; // edx
  int v31; // ebx
  unsigned __int64 v32; // rdi
  unsigned int v33; // r14d
  int v34; // r12d
  unsigned __int64 *p_Size; // rax
  unsigned __int64 v36; // rsi
  int v37; // r15d
  unsigned __int8 v38; // bl
  int v39; // ecx
  int v40; // eax
  unsigned __int64 ValidPte; // rax
  bool v42; // zf
  CSHORT MdlFlags; // dx
  __int64 result; // rax
  BOOL v45; // eax
  __int64 v46; // r14
  int ProtectionPfnCompatible; // eax
  __int64 v48; // rbx
  char v49; // [rsp+38h] [rbp-41h]
  int v50; // [rsp+3Ch] [rbp-3Dh]
  int v51; // [rsp+40h] [rbp-39h]
  unsigned __int64 v52; // [rsp+48h] [rbp-31h]
  __int128 v53; // [rsp+50h] [rbp-29h] BYREF
  __int64 v54; // [rsp+60h] [rbp-19h]
  PMDL v55; // [rsp+68h] [rbp-11h]
  __int64 v56; // [rsp+70h] [rbp-9h] BYREF
  __int64 v57; // [rsp+78h] [rbp-1h]
  __int64 v58; // [rsp+80h] [rbp+7h]
  _QWORD *v60; // [rsp+E0h] [rbp+67h]

  v60 = (_QWORD *)a2;
  ByteOffset = a1->ByteOffset;
  v6 = a1 + 1;
  v7 = (_KPROCESS *)a3;
  v55 = a1 + 1;
  StartVa = (int)a1->StartVa;
  v9 = a1;
  ByteCount = a1->ByteCount;
  v54 = 0LL;
  v11 = (((int)ByteOffset + StartVa) & 0xFFFLL) + ByteCount + 4095;
  v12 = 0LL;
  v13 = v11 >> 12;
  v14 = a2;
  v52 = v11 >> 12;
  v53 = 0LL;
  v56 = 0LL;
  v50 = 24;
  v51 = 1;
  v58 = ByteOffset + ((__int64)(a2 << 25) >> 16);
  v15 = 0;
  v16 = 0LL;
  v17 = 1;
  CurrentIrql = KeGetCurrentIrql();
  v57 = CurrentIrql;
  if ( (v14 & 0xFFF) == 0 && !v7 && (v11 & 0x1FF000) == 0 )
  {
    v15 = ((__int64)v6->Next & 0x1FFLL) == 0;
  }
  v19 = 0LL;
  v20 = 2LL;
  if ( v13 )
  {
    v21 = 0xFFFFDE0000000020uLL;
    while ( 1 )
    {
      v22 = *((_QWORD *)&v9[1].Next + v19);
      if ( v22 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v22 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v46 = 48 * v22 - 0x220000000000LL;
        if ( !(unsigned __int16)*(_DWORD *)(v21 + 48 * v22) && dword_140E2F068 == 2 )
        {
          MiShowBadMapper(v22, 2uLL, 3);
          v21 = 0xFFFFDE0000000020uLL;
        }
        if ( (*(_DWORD *)(v21 + 48 * v22) & 0xC00000) == 0xC00000 )
        {
          MiAssignInitialPageAttribute(v46, a5);
        }
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(a4, v46);
        v9 = a1;
        v30 = ProtectionPfnCompatible;
      }
      else
      {
        if ( v16 )
        {
          v17 = (*(_DWORD *)(v12
                           + 4
                           * ((unsigned __int64)(2
                                               * (((unsigned int)v22 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8
                                                                                             - 12))
                                                                      - 1))
                                                - *(_DWORD *)(v12 + 24))) >> 5)
                           + 44) >> (2
                                   * ((v22 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1))
                                    - *(_BYTE *)(v12 + 24)))) & 3;
          --v16;
        }
        else
        {
          if ( !HIDWORD(v54) || v22 < (unsigned __int64)v53 || v22 > *((_QWORD *)&v53 + 1) )
          {
            if ( (_BYTE)CurrentIrql == 2 )
            {
              v23 = 17;
            }
            else
            {
              v23 = KeGetCurrentIrql();
              if ( v23 != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(CurrentIrql) = 2;
                KiRaiseIrqlProcessIrqlFlags(v23, CurrentIrql);
              }
            }
            MiIoSpaceGetBounds((__int64)&v53, v22);
            if ( v23 != 17 )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
              }
              __writecr8(v23);
            }
            v13 = v52;
          }
          if ( HIDWORD(v54) == 3 )
          {
            v24 = v13 - v19;
            v25 = 1LL;
            if ( v13 - v19 > 1 )
            {
              v26 = v24 - 1;
              v27 = (unsigned __int64 *)(&v9[1].Size + 4 * v19);
              if ( v24 != 1 )
              {
                do
                {
                  v28 = *v27;
                  if ( *v27 != *(v27 - 1) + 1
                    || (v28 & 0x1FF) == 0
                    || v28 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v28 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
                  {
                    break;
                  }
                  ++v25;
                  ++v27;
                  --v26;
                }
                while ( v26 );
                v9 = a1;
              }
            }
            if ( (int)MiReferenceIoPages(1, v22, v25, a5, 0LL, &v56) < 0 )
            {
              v15 = 0;
              v17 = a5;
              v25 = 1LL;
            }
            else
            {
              v29 = 2
                  * (((unsigned int)v22 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1))
                   - *(_DWORD *)(v56 + 24));
              v17 = (*(_DWORD *)(v56 + 4 * (v29 >> 5) + 44) >> v29) & 3;
            }
            v16 = v25 - 1;
          }
          else
          {
            v17 = v54;
          }
          v21 = 0xFFFFDE0000000020uLL;
        }
        v30 = a4 & 7;
        if ( v17 )
        {
          v20 = 2LL;
          if ( v17 == 2 )
          {
            v30 |= 0x18u;
          }
          goto LABEL_32;
        }
        v30 |= 0x10u;
      }
      v20 = 2LL;
LABEL_32:
      if ( v15 )
      {
        if ( (v19 & 0x1FF) != 0 )
        {
          if ( v22 == *((_QWORD *)&v9->ByteCount + v19) + 1LL && v30 == v50 )
          {
            if ( v17 != v51 )
            {
              v15 = 0;
            }
          }
          else
          {
            v15 = 0;
          }
        }
        else
        {
          v50 = v30;
          v45 = 0;
          v51 = v17;
          if ( (v22 & 0x1FF) == 0 )
          {
            v45 = v15;
          }
          v15 = v45;
        }
      }
      v13 = v52;
      v12 = v56;
      ++v19;
      LODWORD(CurrentIrql) = v57;
      if ( v19 >= v52 )
      {
        v7 = (_KPROCESS *)a3;
        v14 = (unsigned __int64)v60;
        break;
      }
    }
  }
  v31 = 0;
  HIDWORD(v54) = 0;
  if ( v15 )
  {
    MiMapMdlWithLargePages(v9, v14, (__int64)v7, a4, a5, (__int64)&v53);
    goto LABEL_62;
  }
  v32 = 0LL;
  v33 = 0;
  if ( v7 )
  {
    v34 = 1;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v49 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)v7);
    }
    else
    {
      v49 = MiLockWorkingSetShared(v7);
    }
  }
  else
  {
    v34 = 0;
    v49 = 17;
  }
  p_Size = (unsigned __int64 *)v55;
  do
  {
    if ( v34 )
    {
      if ( !v32 )
      {
        goto LABEL_118;
      }
      if ( (v14 & 0xFFF) == 0 )
      {
        if ( v33 )
        {
          MiIncreaseUsedPtes(v20, v32, v33, 2);
          v33 = 0;
        }
        MiUnlockPageTableInternal(a3, v32);
LABEL_118:
        v32 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal(a3, v32, 0);
        p_Size = (unsigned __int64 *)v55;
      }
    }
    v36 = *p_Size;
    v37 = 0;
    if ( *p_Size <= qword_140E2DB60 )
    {
      CurrentIrql = 48 * v36;
      if ( ((*(_QWORD *)(48 * v36 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v40 = MiMakeProtectionPfnCompatible(a4, CurrentIrql - 0x220000000000LL);
        goto LABEL_57;
      }
    }
    if ( !v31 || v36 < (unsigned __int64)v53 || v36 > *((_QWORD *)&v53 + 1) )
    {
      if ( (_BYTE)v57 == 2 )
      {
        v38 = 17;
      }
      else
      {
        v38 = KeGetCurrentIrql();
        if ( v38 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(CurrentIrql) = 2;
          KiRaiseIrqlProcessIrqlFlags(v38, CurrentIrql);
        }
      }
      MiIoSpaceGetBounds((__int64)&v53, v36);
      if ( v38 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v38);
        }
        __writecr8(v38);
      }
      v31 = HIDWORD(v54);
    }
    if ( v31 == 3 )
    {
      v39 = MiLookupIoPageNode(v36, 0);
      if ( v39 != 3 )
      {
        goto LABEL_54;
      }
      v39 = a5;
    }
    else
    {
      v39 = v54;
    }
    v37 = 1;
LABEL_54:
    v40 = a4 & 7;
    if ( v39 )
    {
      if ( v39 == 2 )
      {
        v40 |= 0x18u;
      }
    }
    else
    {
      v40 |= 0x10u;
    }
LABEL_57:
    ValidPte = MiMakeValidPte((unsigned __int64)v60, v36, v40 | 0xA0000000);
    if ( v37 )
    {
      ValidPte |= 0x200uLL;
    }
    v20 = 1LL;
    ++v33;
    *v60 = ValidPte;
    v14 = (unsigned __int64)(v60 + 1);
    p_Size = (unsigned __int64 *)&v55->Size;
    ++v60;
    v42 = v52-- == 1;
    v55 = (PMDL)((char *)v55 + 8);
  }
  while ( !v42 );
  if ( v34 )
  {
    if ( v32 )
    {
      if ( v33 )
      {
        MiIncreaseUsedPtes(1LL, v32, v33, 2);
      }
      v48 = a3;
      MiUnlockPageTableInternal(a3, v32);
    }
    else
    {
      v48 = a3;
    }
    LOBYTE(CurrentIrql) = v49;
    MiUnlockWorkingSetShared(v48, CurrentIrql);
  }
  v9 = a1;
LABEL_62:
  MdlFlags = v9->MdlFlags;
  result = v58;
  v9->MappedSystemVa = (PVOID)v58;
  v9->MdlFlags = MdlFlags | 1;
  if ( (MdlFlags & 0x10) != 0 )
  {
    v9->MdlFlags = MdlFlags | 0x21;
  }
  return result;
}
