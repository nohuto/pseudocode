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

__int64 __fastcall MiMapMdlCommon(_DWORD *a1, unsigned __int64 a2, __int64 a3, char a4, int a5)
{
  __int64 v5; // r9
  _DWORD *v6; // rbx
  __int64 v7; // r10
  int v8; // r8d
  _DWORD *v9; // r14
  __int64 v10; // rcx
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
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // r13
  unsigned __int64 v27; // r9
  unsigned __int64 *v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  int v31; // edx
  int v32; // ebx
  unsigned __int64 v33; // rdi
  unsigned int v34; // r14d
  int v35; // r12d
  unsigned __int64 *v36; // rax
  unsigned __int64 v37; // rsi
  int v38; // r15d
  unsigned __int8 v39; // bl
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // eax
  unsigned __int64 ValidPte; // rax
  bool v44; // zf
  __int16 v45; // dx
  __int64 result; // rax
  BOOL v47; // eax
  __int64 v48; // r14
  int ProtectionPfnCompatible; // eax
  __int64 v50; // rbx
  char v51; // [rsp+38h] [rbp-41h]
  int v52; // [rsp+3Ch] [rbp-3Dh]
  int v53; // [rsp+40h] [rbp-39h]
  unsigned __int64 v54; // [rsp+48h] [rbp-31h]
  __int128 v55; // [rsp+50h] [rbp-29h] BYREF
  __int64 v56; // [rsp+60h] [rbp-19h]
  unsigned __int64 *v57; // [rsp+68h] [rbp-11h]
  __int64 v58; // [rsp+70h] [rbp-9h] BYREF
  __int64 v59; // [rsp+78h] [rbp-1h]
  __int64 v60; // [rsp+80h] [rbp+7h]
  unsigned __int64 *v62; // [rsp+E0h] [rbp+67h]

  v62 = (unsigned __int64 *)a2;
  v5 = (unsigned int)a1[11];
  v6 = a1 + 12;
  v7 = a3;
  v57 = (unsigned __int64 *)(a1 + 12);
  v8 = a1[8];
  v9 = a1;
  v10 = (unsigned int)a1[10];
  v56 = 0LL;
  v11 = (((int)v5 + v8) & 0xFFFLL) + v10 + 4095;
  v12 = 0LL;
  v13 = v11 >> 12;
  v14 = a2;
  v54 = v11 >> 12;
  v55 = 0LL;
  v58 = 0LL;
  v52 = 24;
  v53 = 1;
  v60 = v5 + ((__int64)(a2 << 25) >> 16);
  v15 = 0;
  v16 = 0LL;
  v17 = 1;
  CurrentIrql = KeGetCurrentIrql();
  v59 = CurrentIrql;
  if ( (v14 & 0xFFF) == 0 && !v7 && (v11 & 0x1FF000) == 0 )
  {
    v15 = (*v6 & 0x1FFLL) == 0;
  }
  v19 = 0LL;
  v20 = 2LL;
  if ( v13 )
  {
    v21 = 0xFFFFDE0000000020uLL;
    while ( 1 )
    {
      v22 = *(_QWORD *)&v9[2 * v19 + 12];
      if ( v22 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v22 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v48 = 48 * v22 - 0x220000000000LL;
        if ( !(unsigned __int16)*(_DWORD *)(v21 + 48 * v22) && dword_140E2F068 == 2 )
        {
          MiShowBadMapper(v22, 2uLL, 3);
          v21 = 0xFFFFDE0000000020uLL;
        }
        if ( (*(_DWORD *)(v21 + 48 * v22) & 0xC00000) == 0xC00000 )
        {
          MiAssignInitialPageAttribute(v48, a5);
        }
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(a4, v48);
        v9 = a1;
        v31 = ProtectionPfnCompatible;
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
          if ( !HIDWORD(v56) || v22 < (unsigned __int64)v55 || v22 > *((_QWORD *)&v55 + 1) )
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
            MiIoSpaceGetBounds((__int64)&v55, v22);
            if ( v23 != 17 )
            {
              if ( KiIrqlFlags )
              {
                LOBYTE(v24) = v23;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
              }
              __writecr8(v23);
            }
            v13 = v54;
          }
          if ( HIDWORD(v56) == 3 )
          {
            v25 = v13 - v19;
            v26 = 1LL;
            if ( v13 - v19 > 1 )
            {
              v27 = v25 - 1;
              v28 = (unsigned __int64 *)&v9[2 * v19 + 14];
              if ( v25 != 1 )
              {
                do
                {
                  v29 = *v28;
                  if ( *v28 != *(v28 - 1) + 1
                    || (v29 & 0x1FF) == 0
                    || v29 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v29 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
                  {
                    break;
                  }
                  ++v26;
                  ++v28;
                  --v27;
                }
                while ( v27 );
                v9 = a1;
              }
            }
            if ( (int)MiReferenceIoPages(1, v22, v26, a5, 0LL, &v58) < 0 )
            {
              v15 = 0;
              v17 = a5;
              v26 = 1LL;
            }
            else
            {
              v30 = 2
                  * (((unsigned int)v22 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1))
                   - *(_DWORD *)(v58 + 24));
              v17 = (*(_DWORD *)(v58 + 4 * (v30 >> 5) + 44) >> v30) & 3;
            }
            v16 = v26 - 1;
          }
          else
          {
            v17 = v56;
          }
          v21 = 0xFFFFDE0000000020uLL;
        }
        v31 = a4 & 7;
        if ( v17 )
        {
          v20 = 2LL;
          if ( v17 == 2 )
          {
            v31 |= 0x18u;
          }
          goto LABEL_32;
        }
        v31 |= 0x10u;
      }
      v20 = 2LL;
LABEL_32:
      if ( v15 )
      {
        if ( (v19 & 0x1FF) != 0 )
        {
          if ( v22 == *(_QWORD *)&v9[2 * v19 + 10] + 1LL && v31 == v52 )
          {
            if ( v17 != v53 )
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
          v52 = v31;
          v47 = 0;
          v53 = v17;
          if ( (v22 & 0x1FF) == 0 )
          {
            v47 = v15;
          }
          v15 = v47;
        }
      }
      v13 = v54;
      v12 = v58;
      ++v19;
      LODWORD(CurrentIrql) = v59;
      if ( v19 >= v54 )
      {
        v7 = a3;
        v14 = (unsigned __int64)v62;
        break;
      }
    }
  }
  v32 = 0;
  HIDWORD(v56) = 0;
  if ( v15 )
  {
    MiMapMdlWithLargePages(v9, v14, v7, a4, a5, (__int64)&v55);
    goto LABEL_62;
  }
  v33 = 0LL;
  v34 = 0;
  if ( v7 )
  {
    v35 = 1;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v51 = 17;
      MiLockWorkingSetSharedAtDpc(v7);
    }
    else
    {
      v51 = MiLockWorkingSetShared(v7);
    }
  }
  else
  {
    v35 = 0;
    v51 = 17;
  }
  v36 = v57;
  do
  {
    if ( v35 )
    {
      if ( !v33 )
      {
        goto LABEL_118;
      }
      if ( (v14 & 0xFFF) == 0 )
      {
        if ( v34 )
        {
          MiIncreaseUsedPtes(v20, v33, v34, 2);
          v34 = 0;
        }
        MiUnlockPageTableInternal(a3, v33);
LABEL_118:
        v33 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal(a3, v33, 0);
        v36 = v57;
      }
    }
    v37 = *v36;
    v38 = 0;
    if ( *v36 <= qword_140E2DB60 )
    {
      CurrentIrql = 48 * v37;
      if ( ((*(_QWORD *)(48 * v37 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v42 = MiMakeProtectionPfnCompatible(a4, CurrentIrql - 0x220000000000LL);
        goto LABEL_57;
      }
    }
    if ( !v32 || v37 < (unsigned __int64)v55 || v37 > *((_QWORD *)&v55 + 1) )
    {
      if ( (_BYTE)v59 == 2 )
      {
        v39 = 17;
      }
      else
      {
        v39 = KeGetCurrentIrql();
        if ( v39 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(CurrentIrql) = 2;
          KiRaiseIrqlProcessIrqlFlags(v39, CurrentIrql);
        }
      }
      MiIoSpaceGetBounds((__int64)&v55, v37);
      if ( v39 != 17 )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v40) = v39;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
        }
        __writecr8(v39);
      }
      v32 = HIDWORD(v56);
    }
    if ( v32 == 3 )
    {
      v41 = MiLookupIoPageNode(v37, 0);
      if ( v41 != 3 )
      {
        goto LABEL_54;
      }
      v41 = a5;
    }
    else
    {
      v41 = v56;
    }
    v38 = 1;
LABEL_54:
    v42 = a4 & 7;
    if ( v41 )
    {
      if ( v41 == 2 )
      {
        v42 |= 0x18u;
      }
    }
    else
    {
      v42 |= 0x10u;
    }
LABEL_57:
    ValidPte = MiMakeValidPte((unsigned __int64)v62, v37, v42 | 0xA0000000);
    if ( v38 )
    {
      ValidPte |= 0x200uLL;
    }
    v20 = 1LL;
    ++v34;
    *v62 = ValidPte;
    v14 = (unsigned __int64)(v62 + 1);
    v36 = v57 + 1;
    ++v62;
    v44 = v54-- == 1;
    ++v57;
  }
  while ( !v44 );
  if ( v35 )
  {
    if ( v33 )
    {
      if ( v34 )
      {
        MiIncreaseUsedPtes(1LL, v33, v34, 2);
      }
      v50 = a3;
      MiUnlockPageTableInternal(a3, v33);
    }
    else
    {
      v50 = a3;
    }
    LOBYTE(CurrentIrql) = v51;
    MiUnlockWorkingSetShared(v50, CurrentIrql);
  }
  v9 = a1;
LABEL_62:
  v45 = *((_WORD *)v9 + 5);
  result = v60;
  *((_QWORD *)v9 + 3) = v60;
  *((_WORD *)v9 + 5) = v45 | 1;
  if ( (v45 & 0x10) != 0 )
  {
    *((_WORD *)v9 + 5) = v45 | 0x21;
  }
  return result;
}
