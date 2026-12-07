/*
 * XREFs of CmQueryValueKey
 * Callers:
 *     CmQueryValueKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     PsGetCurrentServerSiloGlobals
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmQueryValueKey(__int64 a1, unsigned __int16 *a2, int a3, size_t a4, unsigned int a5, __int64 a6)
{
  __int64 v6; // rdi
  unsigned __int16 *v7; // r12
  __int64 v8; // rsi
  struct _PRIVILEGE_SET *v9; // r15
  int v10; // ebx
  __int16 v11; // r14
  __int64 v12; // rax
  void *v13; // rcx
  __int16 i; // bx
  PVOID v15; // rcx
  char *v16; // rbx
  __int16 v17; // r8
  unsigned int v18; // r15d
  ULONG_PTR *v19; // r13
  int v20; // edx
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // rsi
  __int64 v24; // r14
  ULONG_PTR v25; // rbx
  __int64 v26; // rdx
  __int16 v27; // r8
  unsigned int v28; // edi
  unsigned int v29; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v31; // rdx
  unsigned int v32; // ecx
  unsigned int *v33; // rax
  unsigned int v34; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v36; // r13
  unsigned __int64 v37; // r15
  WCHAR *v38; // r12
  unsigned __int64 v39; // rdi
  unsigned __int16 j; // di
  int v41; // esi
  unsigned int v42; // eax
  WCHAR v43; // r14
  WCHAR v44; // si
  int v45; // edi
  int v46; // edx
  ULONG_PTR v47; // r14
  __int64 v48; // rax
  __int64 v49; // rbx
  int v50; // edi
  unsigned __int64 v51; // rsi
  __int64 v52; // rcx
  unsigned __int64 v53; // rax
  WCHAR *v54; // rdi
  unsigned __int64 v55; // r9
  unsigned __int64 v56; // r10
  __int16 v57; // bx
  char *v58; // rcx
  int v60; // eax
  int v61; // eax
  unsigned int v62; // [rsp+48h] [rbp-C0h]
  int KeyValueData; // [rsp+48h] [rbp-C0h]
  __int16 v64; // [rsp+4Ch] [rbp-BCh]
  __int16 v65; // [rsp+4Eh] [rbp-BAh]
  int v66; // [rsp+50h] [rbp-B8h]
  __int64 v67; // [rsp+50h] [rbp-B8h]
  struct _PRIVILEGE_SET *Privileges; // [rsp+58h] [rbp-B0h]
  __int64 v69; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-90h]
  unsigned int v73; // [rsp+80h] [rbp-88h]
  int v74; // [rsp+84h] [rbp-84h]
  unsigned __int64 v75; // [rsp+88h] [rbp-80h]
  unsigned __int16 *v76; // [rsp+90h] [rbp-78h]
  ULONG_PTR *v77; // [rsp+98h] [rbp-70h]
  char *v78; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-60h]
  PVOID Entry[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v81; // [rsp+C0h] [rbp-48h]
  __int64 v82; // [rsp+D0h] [rbp-38h]
  unsigned int *v83; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-28h]
  size_t Size; // [rsp+E8h] [rbp-20h]
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-18h] BYREF

  v6 = a1;
  v84 = a6;
  v79 = a1;
  v7 = a2;
  *(_OWORD *)Entry = 0LL;
  WORD1(Entry[0]) = -1;
  Size = a4;
  v74 = a3;
  v76 = a2;
  v71 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v78 = 0LL;
  v81 = 0LL;
  HvpGetCellContextInitialize((__int64)&v71);
  HvpGetCellContextInitialize((__int64)&v83);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v8 = *(_QWORD *)(v6 + 8);
  v9 = 0LL;
  Privileges = 0LL;
  v10 = *(__int16 *)(v8 + 66);
  if ( v10 >= 2 )
  {
    Privileges = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v10 - 1), 0x35364D43u);
    v9 = Privileges;
    if ( !Privileges )
    {
      v50 = -1073741670;
      Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v81 + 1);
      goto LABEL_97;
    }
  }
  LOWORD(Entry[0]) = v10;
  *((_QWORD *)&v81 + 1) = v9;
  v11 = *(_WORD *)(v8 + 66);
  v65 = v11;
  WORD1(Entry[0]) = v11;
  if ( v11 )
  {
    v12 = *(_QWORD *)(v8 + 192);
    if ( v12 )
    {
      do
      {
        v13 = *(void **)(v12 + 16);
        if ( v11 >= 2 )
        {
          *((_QWORD *)v9 + v11 - 2) = v13;
        }
        else
        {
          Entry[v11 + 1] = v13;
          v9 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v81 + 1);
        }
        v12 = *(_QWORD *)(v12 + 24);
        --v11;
      }
      while ( v12 );
      v11 = WORD1(Entry[0]);
      v65 = WORD1(Entry[0]);
      Privileges = v9;
    }
  }
  else
  {
    Entry[1] = (PVOID)v8;
  }
  if ( !*(_QWORD *)(v6 + 56) && !*(_QWORD *)(v6 + 64) )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)Entry);
  if ( CmpIsKeyDeletedForKeyBody(v6, 0LL) )
  {
    v22 = (*(_BYTE *)(v6 + 48) & 1) == 0;
    v50 = -1073741444;
    if ( !v22 )
    {
      v50 = -1073740763;
    }
    KeyValueData = v50;
    goto LABEL_92;
  }
  CmpUnlockKcbStack((__int64)Entry);
  v50 = CmpTransSearchAddTransFromKeyBody(v6, &v78);
  if ( v50 >= 0 )
  {
    v6 = v79;
LABEL_11:
    for ( i = 0; i <= v11; ++i )
    {
      if ( i >= 2 )
      {
        v15 = (PVOID)*((_QWORD *)v9 + i - 2);
      }
      else
      {
        v15 = Entry[i + 1];
      }
      CmpLockKcbShared((__int64)v15);
    }
    v16 = v78;
    if ( CmpIsKeyDeletedForKeyBody(v6, (__int64)v78) )
    {
      v22 = (*(_BYTE *)(v6 + 48) & 1) == 0;
      v50 = -1073741444;
      if ( !v22 )
      {
        v50 = -1073740763;
      }
      KeyValueData = v50;
      goto LABEL_92;
    }
    v17 = *(_WORD *)(v8 + 66);
    v18 = -1;
    BugCheckParameter3 = 0LL;
    v19 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v64 = v17;
        if ( v17 < 0
          || (v17 >= 2 ? (v19 = (ULONG_PTR *)*((_QWORD *)Privileges + v17 - 2)) : (v19 = (ULONG_PTR *)Entry[v17 + 1]),
              (v20 = *((__int16 *)v19 + 33), v21 = *(unsigned __int16 *)(v6 + 4), v77 = v19, v20 != v21)
            ? (v22 = (_WORD)v20 == 0)
            : (v22 = *((_BYTE *)v19 + 65) == 0),
              !v22 && *((_BYTE *)v19 + 65) == 1) )
        {
LABEL_64:
          v47 = BugCheckParameter3;
          goto LABEL_65;
        }
        if ( *((_DWORD *)v19 + 10) != -1 )
        {
          break;
        }
        --v17;
      }
      if ( v16 && (char *)v19[36] == v16 )
      {
        v23 = 35LL;
      }
      else
      {
        v23 = 12LL;
      }
      v24 = *(unsigned int *)(v6 + 100);
      v25 = v19[4];
      v70 = 0LL;
      v69 = 0LL;
      v82 = v23 * 8;
      HvpGetCellContextInitialize((__int64)&v70);
      HvpGetCellContextInitialize((__int64)&v69);
      v28 = v19[v23];
      v73 = v28;
      if ( v28 )
      {
        v29 = *(_DWORD *)((char *)v19 + v26);
        if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v25, v29, (unsigned int *)&v70);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v25, v29, &v70);
        }
        v75 = CellFlat;
        v31 = CellFlat;
        v32 = 0;
        if ( (unsigned int)v24 >= v28 )
        {
          v24 = 0LL;
        }
        while ( 1 )
        {
          v66 = v24;
          v62 = v32;
          if ( v32 >= v28 )
          {
            break;
          }
          v22 = (*(_BYTE *)(v25 + 140) & 1) == 0;
          v33 = (unsigned int *)(v31 + 4 * v24);
          v34 = *v33;
          v83 = v33;
          if ( v22 )
          {
            CellPaged = HvpGetCellPaged(v25, v34, &v69);
          }
          else
          {
            CellPaged = HvpGetCellFlat(v25, v34, (unsigned int *)&v69);
          }
          v36 = (unsigned __int8 *)(CellPaged + 20);
          v37 = *(unsigned __int16 *)(CellPaged + 2);
          v38 = (WCHAR *)*((_QWORD *)v7 + 1);
          v39 = *v76;
          if ( (*(_BYTE *)(CellPaged + 16) & 1) != 0 )
          {
            for ( j = (unsigned __int16)v39 >> 1; j && (_WORD)v37; --j )
            {
              v43 = *v38;
              v44 = *v36;
              if ( *v38 != v44 )
              {
                if ( v43 >= 0x61u )
                {
                  if ( v43 > 0x7Au )
                  {
                    v43 = RtlUpcaseUnicodeChar(v43);
                  }
                  else
                  {
                    v43 -= 32;
                  }
                }
                if ( (unsigned __int8)v44 >= 0x61u )
                {
                  if ( (unsigned __int8)v44 > 0x7Au )
                  {
                    v44 = RtlUpcaseUnicodeChar(v44);
                  }
                  else
                  {
                    v44 -= 32;
                  }
                }
                v41 = v43 - v44;
                if ( v41 )
                {
                  goto LABEL_39;
                }
              }
              ++v38;
              ++v36;
              LOWORD(v37) = v37 - 1;
            }
            v41 = j - (unsigned __int16)v37;
LABEL_39:
            LODWORD(v24) = v66;
          }
          else
          {
            v51 = v39 >> 1;
            v52 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
            v53 = v39 >> 1;
            v67 = v52;
            if ( v39 >> 1 > v37 >> 1 )
            {
              v53 = v37 >> 1;
            }
            v54 = &v38[v53];
            while ( v38 < v54 )
            {
              v55 = *v38;
              v56 = *(unsigned __int16 *)v36;
              if ( (_WORD)v55 != (_WORD)v56 )
              {
                if ( (unsigned int)v55 >= 0x61 )
                {
                  if ( (unsigned int)v55 > 0x7A )
                  {
                    if ( v52 && (unsigned __int16)v55 >= 0xC0u )
                    {
                      v60 = *(unsigned __int16 *)(v52 + 2 * (v55 >> 8));
                      v52 = v67;
                      LOWORD(v55) = *(_WORD *)(v67
                                             + 2
                                             * ((v55 & 0xF)
                                              + *(unsigned __int16 *)(v67
                                                                    + 2LL
                                                                    * ((unsigned int)((unsigned __int8)v55 >> 4) + v60))))
                                  + v55;
                    }
                  }
                  else
                  {
                    LOWORD(v55) = v55 - 32;
                  }
                }
                if ( (unsigned int)v56 >= 0x61 )
                {
                  if ( (unsigned int)v56 > 0x7A )
                  {
                    if ( v52 && (unsigned __int16)v56 >= 0xC0u )
                    {
                      v61 = *(unsigned __int16 *)(v52 + 2 * (v56 >> 8));
                      v52 = v67;
                      LOWORD(v56) = *(_WORD *)(v67
                                             + 2
                                             * ((v56 & 0xF)
                                              + *(unsigned __int16 *)(v67
                                                                    + 2LL
                                                                    * ((unsigned int)((unsigned __int8)v56 >> 4) + v61))))
                                  + v56;
                    }
                  }
                  else
                  {
                    LOWORD(v56) = v56 - 32;
                  }
                }
                if ( (_WORD)v55 != (_WORD)v56 )
                {
                  v41 = (unsigned __int16)v55 - (unsigned __int16)v56;
                  goto LABEL_40;
                }
              }
              ++v38;
              v36 += 2;
            }
            v41 = v51 - (v37 >> 1);
          }
LABEL_40:
          if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v25, (__int64)&v69);
          }
          else
          {
            HvpReleaseCellPaged(v25, (unsigned int *)&v69);
          }
          v31 = v75;
          v7 = v76;
          if ( !v41 )
          {
            v45 = 0;
            v19 = v77;
            v18 = *v83;
            goto LABEL_58;
          }
          v42 = v24 + 1;
          v28 = v73;
          v24 = 0LL;
          v32 = v62 + 1;
          if ( v42 != v73 )
          {
            v24 = v42;
          }
        }
        v19 = v77;
        v45 = -1073741772;
        v18 = -1;
        LODWORD(v24) = *(_DWORD *)((char *)v77 + v82);
LABEL_58:
        if ( v31 )
        {
          if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v25, (__int64)&v70);
          }
          else
          {
            HvpReleaseCellPaged(v25, (unsigned int *)&v70);
          }
        }
        if ( v45 >= 0 )
        {
          *(_DWORD *)(v79 + 100) = v24;
          v47 = v19[4];
LABEL_65:
          if ( v18 == -1 )
          {
            v50 = -1073741772;
            KeyValueData = -1073741772;
          }
          else
          {
            if ( (*(_BYTE *)(v47 + 140) & 1) != 0 )
            {
              v48 = HvpGetCellFlat(v47, v18, (unsigned int *)&v71);
            }
            else
            {
              v48 = HvpGetCellPaged(v47, v18, &v71);
            }
            v49 = v48;
            if ( (*(_DWORD *)(v47 + 160) & 0x80000) != 0 && (*(_BYTE *)(v48 + 16) & 2) != 0 )
            {
              v50 = -1073741772;
LABEL_88:
              KeyValueData = v50;
            }
            else
            {
              KeyValueData = CmpQueryKeyValueData((__int64)v19, v18, v48, v74, (_DWORD *)Size, a5, (int *)v84);
              v50 = KeyValueData;
              if ( KeyValueData >= 0 )
              {
                v50 = 0;
                goto LABEL_88;
              }
            }
            if ( v49 )
            {
              if ( (*(_BYTE *)(v47 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v47, (__int64)&v71);
              }
              else
              {
                HvpReleaseCellPaged(v47, (unsigned int *)&v71);
              }
            }
          }
LABEL_92:
          v57 = 0;
          if ( v65 >= 0 )
          {
            do
            {
              if ( v57 >= 2 )
              {
                v58 = (char *)*((_QWORD *)Privileges + v57 - 2);
              }
              else
              {
                v58 = (char *)Entry[v57 + 1];
              }
              CmpUnlockKcb(v58);
              ++v57;
            }
            while ( v57 <= v65 );
            v50 = KeyValueData;
          }
          break;
        }
        v27 = v64;
      }
      else
      {
        v18 = -1;
      }
      v6 = v79;
      v46 = *((__int16 *)v19 + 33);
      if ( v46 == *(unsigned __int16 *)(v79 + 4) || (_WORD)v46 && *((_BYTE *)v19 + 65) )
      {
        goto LABEL_64;
      }
      v16 = v78;
      v17 = v27 - 1;
    }
  }
LABEL_97:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)v50;
}
