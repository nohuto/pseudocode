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

__int64 __fastcall CmQueryValueKey(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        size_t a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  unsigned __int16 *v8; // r12
  __int64 v9; // rsi
  struct _PRIVILEGE_SET *v10; // r15
  int v11; // ebx
  __int16 v12; // r14
  __int64 v13; // rax
  void *v14; // rcx
  __int16 i; // bx
  PVOID v16; // rcx
  char *v17; // rbx
  __int16 v18; // r8
  unsigned int v19; // r15d
  ULONG_PTR *v20; // r13
  int v21; // edx
  int v22; // ecx
  bool v23; // zf
  __int64 v24; // rsi
  __int64 v25; // r14
  ULONG_PTR v26; // rbx
  __int64 v27; // rdx
  __int16 v28; // r8
  unsigned int v29; // edi
  unsigned int v30; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int *v34; // rax
  unsigned int v35; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int8 *v37; // r13
  unsigned __int64 v38; // r15
  WCHAR *v39; // r12
  unsigned __int64 v40; // rdi
  unsigned __int16 j; // di
  int v42; // esi
  unsigned int v43; // eax
  WCHAR v44; // r14
  WCHAR v45; // si
  int v46; // edi
  int v47; // edx
  ULONG_PTR v48; // r14
  __int64 v49; // rax
  __int64 v50; // rbx
  int v51; // edi
  unsigned __int64 v52; // rsi
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  WCHAR *v55; // rdi
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // r10
  __int16 v58; // bx
  char *v59; // rcx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // [rsp+48h] [rbp-C0h]
  int KeyValueData; // [rsp+48h] [rbp-C0h]
  __int16 v65; // [rsp+4Ch] [rbp-BCh]
  __int16 v66; // [rsp+4Eh] [rbp-BAh]
  int v67; // [rsp+50h] [rbp-B8h]
  __int64 v68; // [rsp+50h] [rbp-B8h]
  struct _PRIVILEGE_SET *Privileges; // [rsp+58h] [rbp-B0h]
  __int64 v70; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-90h]
  unsigned int v74; // [rsp+80h] [rbp-88h]
  int v75; // [rsp+84h] [rbp-84h]
  unsigned __int64 v76; // [rsp+88h] [rbp-80h]
  unsigned __int16 *v77; // [rsp+90h] [rbp-78h]
  ULONG_PTR *v78; // [rsp+98h] [rbp-70h]
  char *v79; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-60h]
  PVOID Entry[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v82; // [rsp+C0h] [rbp-48h]
  __int64 v83; // [rsp+D0h] [rbp-38h]
  unsigned int *v84; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-28h]
  size_t Size; // [rsp+E8h] [rbp-20h]
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-18h] BYREF

  v7 = a1;
  v85 = a6;
  v80 = a1;
  v8 = a2;
  *(_OWORD *)Entry = 0LL;
  WORD1(Entry[0]) = -1;
  Size = a4;
  v75 = a3;
  v77 = a2;
  v72 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v79 = 0LL;
  v82 = 0LL;
  HvpGetCellContextInitialize((__int64)&v72);
  HvpGetCellContextInitialize((__int64)&v84);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v9 = *(_QWORD *)(v7 + 8);
  v10 = 0LL;
  Privileges = 0LL;
  v11 = *(__int16 *)(v9 + 66);
  if ( v11 >= 2 )
  {
    Privileges = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v11 - 1), 0x35364D43u);
    v10 = Privileges;
    if ( !Privileges )
    {
      v51 = -1073741670;
      Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v82 + 1);
      goto LABEL_97;
    }
  }
  LOWORD(Entry[0]) = v11;
  *((_QWORD *)&v82 + 1) = v10;
  v12 = *(_WORD *)(v9 + 66);
  v66 = v12;
  WORD1(Entry[0]) = v12;
  if ( v12 )
  {
    v13 = *(_QWORD *)(v9 + 192);
    if ( v13 )
    {
      do
      {
        v14 = *(void **)(v13 + 16);
        if ( v12 >= 2 )
        {
          *((_QWORD *)v10 + v12 - 2) = v14;
        }
        else
        {
          Entry[v12 + 1] = v14;
          v10 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v82 + 1);
        }
        v13 = *(_QWORD *)(v13 + 24);
        --v12;
      }
      while ( v13 );
      v12 = WORD1(Entry[0]);
      v66 = WORD1(Entry[0]);
      Privileges = v10;
    }
  }
  else
  {
    Entry[1] = (PVOID)v9;
  }
  if ( !*(_QWORD *)(v7 + 56) && !*(_QWORD *)(v7 + 64) )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)Entry);
  if ( CmpIsKeyDeletedForKeyBody(v7, 0LL) )
  {
    v23 = (*(_BYTE *)(v7 + 48) & 1) == 0;
    v51 = -1073741444;
    if ( !v23 )
    {
      v51 = -1073740763;
    }
    KeyValueData = v51;
    goto LABEL_92;
  }
  CmpUnlockKcbStack((__int64)Entry);
  v51 = CmpTransSearchAddTransFromKeyBody(v7, &v79);
  if ( v51 >= 0 )
  {
    v7 = v80;
LABEL_11:
    for ( i = 0; i <= v12; ++i )
    {
      if ( i >= 2 )
      {
        v16 = (PVOID)*((_QWORD *)v10 + i - 2);
      }
      else
      {
        v16 = Entry[i + 1];
      }
      CmpLockKcbShared((__int64)v16);
    }
    v17 = v79;
    if ( CmpIsKeyDeletedForKeyBody(v7, (__int64)v79) )
    {
      v23 = (*(_BYTE *)(v7 + 48) & 1) == 0;
      v51 = -1073741444;
      if ( !v23 )
      {
        v51 = -1073740763;
      }
      KeyValueData = v51;
      goto LABEL_92;
    }
    v18 = *(_WORD *)(v9 + 66);
    v19 = -1;
    BugCheckParameter3 = 0LL;
    v20 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v65 = v18;
        if ( v18 < 0
          || (v18 >= 2 ? (v20 = (ULONG_PTR *)*((_QWORD *)Privileges + v18 - 2)) : (v20 = (ULONG_PTR *)Entry[v18 + 1]),
              (v21 = *((__int16 *)v20 + 33), v22 = *(unsigned __int16 *)(v7 + 4), v78 = v20, v21 != v22)
            ? (v23 = (_WORD)v21 == 0)
            : (v23 = *((_BYTE *)v20 + 65) == 0),
              !v23 && *((_BYTE *)v20 + 65) == 1) )
        {
LABEL_64:
          v48 = BugCheckParameter3;
          goto LABEL_65;
        }
        if ( *((_DWORD *)v20 + 10) != -1 )
        {
          break;
        }
        --v18;
      }
      if ( v17 && (char *)v20[36] == v17 )
      {
        v24 = 35LL;
      }
      else
      {
        v24 = 12LL;
      }
      v25 = *(unsigned int *)(v7 + 100);
      v26 = v20[4];
      v71 = 0LL;
      v70 = 0LL;
      v83 = v24 * 8;
      HvpGetCellContextInitialize((__int64)&v71);
      HvpGetCellContextInitialize((__int64)&v70);
      v29 = v20[v24];
      v74 = v29;
      if ( v29 )
      {
        v30 = *(_DWORD *)((char *)v20 + v27);
        if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v26, v30, (unsigned int *)&v71);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v26, v30, &v71);
        }
        v76 = CellFlat;
        v32 = CellFlat;
        v33 = 0;
        if ( (unsigned int)v25 >= v29 )
        {
          v25 = 0LL;
        }
        while ( 1 )
        {
          v67 = v25;
          v63 = v33;
          if ( v33 >= v29 )
          {
            break;
          }
          v23 = (*(_BYTE *)(v26 + 140) & 1) == 0;
          v34 = (unsigned int *)(v32 + 4 * v25);
          v35 = *v34;
          v84 = v34;
          if ( v23 )
          {
            CellPaged = HvpGetCellPaged(v26, v35, &v70);
          }
          else
          {
            CellPaged = HvpGetCellFlat(v26, v35, (unsigned int *)&v70);
          }
          v37 = (unsigned __int8 *)(CellPaged + 20);
          v38 = *(unsigned __int16 *)(CellPaged + 2);
          v39 = (WCHAR *)*((_QWORD *)v8 + 1);
          v40 = *v77;
          if ( (*(_BYTE *)(CellPaged + 16) & 1) != 0 )
          {
            for ( j = (unsigned __int16)v40 >> 1; j && (_WORD)v38; --j )
            {
              v44 = *v39;
              v45 = *v37;
              if ( *v39 != v45 )
              {
                if ( v44 >= 0x61u )
                {
                  if ( v44 > 0x7Au )
                  {
                    v44 = RtlUpcaseUnicodeChar(v44);
                  }
                  else
                  {
                    v44 -= 32;
                  }
                }
                if ( (unsigned __int8)v45 >= 0x61u )
                {
                  if ( (unsigned __int8)v45 > 0x7Au )
                  {
                    v45 = RtlUpcaseUnicodeChar(v45);
                  }
                  else
                  {
                    v45 -= 32;
                  }
                }
                v42 = v44 - v45;
                if ( v42 )
                {
                  goto LABEL_39;
                }
              }
              ++v39;
              ++v37;
              LOWORD(v38) = v38 - 1;
            }
            v42 = j - (unsigned __int16)v38;
LABEL_39:
            LODWORD(v25) = v67;
          }
          else
          {
            v52 = v40 >> 1;
            v53 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
            v54 = v40 >> 1;
            v68 = v53;
            if ( v40 >> 1 > v38 >> 1 )
            {
              v54 = v38 >> 1;
            }
            v55 = &v39[v54];
            while ( v39 < v55 )
            {
              v56 = *v39;
              v57 = *(unsigned __int16 *)v37;
              if ( (_WORD)v56 != (_WORD)v57 )
              {
                if ( (unsigned int)v56 >= 0x61 )
                {
                  if ( (unsigned int)v56 > 0x7A )
                  {
                    if ( v53 && (unsigned __int16)v56 >= 0xC0u )
                    {
                      v61 = *(unsigned __int16 *)(v53 + 2 * (v56 >> 8));
                      v53 = v68;
                      LOWORD(v56) = *(_WORD *)(v68
                                             + 2
                                             * ((v56 & 0xF)
                                              + *(unsigned __int16 *)(v68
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
                if ( (unsigned int)v57 >= 0x61 )
                {
                  if ( (unsigned int)v57 > 0x7A )
                  {
                    if ( v53 && (unsigned __int16)v57 >= 0xC0u )
                    {
                      v62 = *(unsigned __int16 *)(v53 + 2 * (v57 >> 8));
                      v53 = v68;
                      LOWORD(v57) = *(_WORD *)(v68
                                             + 2
                                             * ((v57 & 0xF)
                                              + *(unsigned __int16 *)(v68
                                                                    + 2LL
                                                                    * ((unsigned int)((unsigned __int8)v57 >> 4) + v62))))
                                  + v57;
                    }
                  }
                  else
                  {
                    LOWORD(v57) = v57 - 32;
                  }
                }
                if ( (_WORD)v56 != (_WORD)v57 )
                {
                  v42 = (unsigned __int16)v56 - (unsigned __int16)v57;
                  goto LABEL_40;
                }
              }
              ++v39;
              v37 += 2;
            }
            v42 = v52 - (v38 >> 1);
          }
LABEL_40:
          if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v26, (__int64)&v70);
          }
          else
          {
            HvpReleaseCellPaged(v26, (unsigned int *)&v70);
          }
          v32 = v76;
          v8 = v77;
          if ( !v42 )
          {
            v46 = 0;
            v20 = v78;
            v19 = *v84;
            goto LABEL_58;
          }
          v43 = v25 + 1;
          v29 = v74;
          v25 = 0LL;
          v33 = v63 + 1;
          if ( v43 != v74 )
          {
            v25 = v43;
          }
        }
        v20 = v78;
        v46 = -1073741772;
        v19 = -1;
        LODWORD(v25) = *(_DWORD *)((char *)v78 + v83);
LABEL_58:
        if ( v32 )
        {
          if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v26, (__int64)&v71);
          }
          else
          {
            HvpReleaseCellPaged(v26, (unsigned int *)&v71);
          }
        }
        if ( v46 >= 0 )
        {
          *(_DWORD *)(v80 + 100) = v25;
          v48 = v20[4];
LABEL_65:
          if ( v19 == -1 )
          {
            v51 = -1073741772;
            KeyValueData = -1073741772;
          }
          else
          {
            if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
            {
              v49 = HvpGetCellFlat(v48, v19, (unsigned int *)&v72);
            }
            else
            {
              v49 = HvpGetCellPaged(v48, v19, &v72);
            }
            v50 = v49;
            if ( (*(_DWORD *)(v48 + 160) & 0x80000) != 0 && (*(_BYTE *)(v49 + 16) & 2) != 0 )
            {
              v51 = -1073741772;
LABEL_88:
              KeyValueData = v51;
            }
            else
            {
              KeyValueData = CmpQueryKeyValueData((__int64)v20, v19, v49, v75, (_DWORD *)Size, a5, (int *)v85);
              v51 = KeyValueData;
              if ( KeyValueData >= 0 )
              {
                v51 = 0;
                goto LABEL_88;
              }
            }
            if ( v50 )
            {
              if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v48, (__int64)&v72);
              }
              else
              {
                HvpReleaseCellPaged(v48, (unsigned int *)&v72);
              }
            }
          }
LABEL_92:
          v58 = 0;
          if ( v66 >= 0 )
          {
            do
            {
              if ( v58 >= 2 )
              {
                v59 = (char *)*((_QWORD *)Privileges + v58 - 2);
              }
              else
              {
                v59 = (char *)Entry[v58 + 1];
              }
              CmpUnlockKcb(v59);
              ++v58;
            }
            while ( v58 <= v66 );
            v51 = KeyValueData;
          }
          break;
        }
        v28 = v65;
      }
      else
      {
        v19 = -1;
      }
      v7 = v80;
      v47 = *((__int16 *)v20 + 33);
      if ( v47 == *(unsigned __int16 *)(v80 + 4) || (_WORD)v47 && *((_BYTE *)v20 + 65) )
      {
        goto LABEL_64;
      }
      v17 = v79;
      v18 = v28 - 1;
    }
  }
LABEL_97:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)v51;
}
