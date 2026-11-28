/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C0078320
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  __int16 v1; // r12
  char *v2; // rcx
  int v3; // esi
  char v4; // r15
  _QWORD *v5; // rax
  unsigned int v6; // r14d
  __int64 v7; // rdi
  char *v8; // rbx
  int v9; // edx
  _DWORD *v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v11; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // r9
  char v14; // r10
  int v15; // edx
  _LIST_ENTRY ***v16; // rax
  _LIST_ENTRY **p_Blink; // r9
  char v18; // r10
  int v19; // edx
  unsigned __int16 v20; // r12
  int v21; // r15d
  int v22; // r14d
  char v23; // si
  int v24; // eax
  bool v25; // sf
  char v26; // r9
  signed __int32 v27; // edx
  signed __int32 v28; // ecx
  _QWORD *v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // r13
  __int64 v33; // rdi
  unsigned __int16 *v34; // r13
  unsigned int **v35; // rax
  __int64 v36; // rax
  char v37; // si
  __int64 v38; // rcx
  __int64 v39; // r14
  int v40; // r15d
  int v41; // r12d
  _QWORD *v43; // rax
  unsigned int **v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // [rsp+A0h] [rbp-80h] BYREF
  _BYTE v48[15]; // [rsp+A1h] [rbp-7Fh] BYREF
  __int16 v49; // [rsp+B0h] [rbp-70h]
  __int16 v50; // [rsp+B2h] [rbp-6Eh]
  _QWORD *v51; // [rsp+B8h] [rbp-68h] BYREF
  _LIST_ENTRY *v52; // [rsp+C0h] [rbp-60h]
  int v53; // [rsp+C8h] [rbp-58h]
  int v54; // [rsp+CCh] [rbp-54h]
  __int128 v55; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-40h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+0h] BYREF
  _DWORD v60[10]; // [rsp+138h] [rbp+18h] BYREF
  __int64 v61[5]; // [rsp+160h] [rbp+40h] BYREF

  v50 = a1;
  v1 = a1;
  v2 = (char *)endpointHandleTable;
  v3 = 0;
  v52 = (_LIST_ENTRY *)&v51;
  v4 = 0;
  v5 = &v51;
  v6 = 0;
  v51 = &v51;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_44;
  do
  {
    v7 = 384LL * v6;
    v8 = &v2[v7];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v2[v7 + 64], &LockHandle);
    v9 = 0;
    if ( *((int *)v8 + 18) >= 0 )
    {
      v10 = v8 + 128;
      do
      {
        while ( *v10 )
          ;
        ++v9;
        v10 += 16;
      }
      while ( v9 <= *((_DWORD *)v8 + 18) );
    }
    v11 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v7 + 384);
    RtlInitEnumerationHashTable(v11, &Enumerator);
    HashTable = v11;
LABEL_7:
    while ( 1 )
    {
      v12 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
      v13 = v12;
      if ( !v12 )
        break;
      if ( ((v1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((v1 - 36) & 0xFFFD) == 0 && LODWORD(v12[-19].Linkage.Blink) == 17 )
        {
          if ( (v12[-19].Signature & 0x4000000000LL) != 0 )
          {
            *(_QWORD *)&v48[7] = (char *)v12 - 368;
            v14 = BYTE5(v12[-16].Signature);
            while ( 1 )
            {
              v15 = **(_DWORD **)&v48[7];
              if ( (**(_DWORD **)&v48[7] & 2) != 0 || (v15 & 1) == 0 && (v14 || (v15 & 0xFFFFFFFC) == 0) )
                break;
              if ( v15 == _InterlockedCompareExchange(
                            *(volatile signed __int32 **)&v48[7],
                            **(_DWORD **)&v48[7] & 3 ^ ((**(_DWORD **)&v48[7] & 0xFFFFFFFC) + 4),
                            **(_DWORD **)&v48[7]) )
              {
                v16 = (_LIST_ENTRY ***)v52;
                p_Blink = &v13[2].Linkage.Blink;
                p_Blink[1] = v52;
                *p_Blink = (_LIST_ENTRY *)&v51;
                if ( *v16 != (_LIST_ENTRY **)&v51 )
                  __fastfail(3u);
                goto LABEL_26;
              }
            }
          }
          else
          {
LABEL_19:
            if ( (v12[-19].Signature & 0x8000) != 0 )
              v4 = 1;
          }
        }
      }
      else
      {
        if ( (v12[-19].Signature & 0x2000000000LL) == 0 )
          goto LABEL_19;
        *(_QWORD *)&v48[7] = (char *)v12 - 368;
        v18 = BYTE5(v12[-16].Signature);
        while ( 1 )
        {
          v19 = **(_DWORD **)&v48[7];
          if ( (**(_DWORD **)&v48[7] & 2) != 0 || (v19 & 1) == 0 && (v18 || (v19 & 0xFFFFFFFC) == 0) )
            break;
          if ( v19 == _InterlockedCompareExchange(
                        *(volatile signed __int32 **)&v48[7],
                        **(_DWORD **)&v48[7] & 3 ^ ((**(_DWORD **)&v48[7] & 0xFFFFFFFC) + 4),
                        **(_DWORD **)&v48[7]) )
          {
            v16 = (_LIST_ENTRY ***)v52;
            p_Blink = &v13[2].Linkage.Blink;
            p_Blink[1] = v52;
            *p_Blink = (_LIST_ENTRY *)&v51;
            if ( *v16 != (_LIST_ENTRY **)&v51 )
              __fastfail(3u);
LABEL_26:
            *v16 = p_Blink;
            v52 = (_LIST_ENTRY *)p_Blink;
            goto LABEL_7;
          }
        }
      }
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (char *)endpointHandleTable;
    ++v6;
  }
  while ( v6 < *(_DWORD *)endpointHandleTable );
  if ( !v4 )
  {
    while ( 2 )
    {
      v5 = v51;
LABEL_44:
      if ( v5 == &v51 )
        return (unsigned int)v3;
      v29 = (_QWORD *)*v5;
      if ( (_QWORD **)v5[1] != &v51 || (_QWORD *)v29[1] != v5 )
        __fastfail(3u);
      v30 = (__int64)(v5 - 66);
      v51 = (_QWORD *)*v5;
      v29[1] = &v51;
      if ( ((v1 - 40) & 0xFFFD) == 0 )
      {
        if ( (*(_DWORD *)(v30 + 36) & 0x10) != 0 )
          v31 = *(_QWORD *)(v30 + 432);
        else
          v31 = 0LL;
        LOBYTE(v32) = 0;
        v49 = *(_WORD *)(v30 + 42);
        v48[0] = 0;
        if ( *(_WORD *)(v30 + 40) == 2 )
        {
          LOWORD(v53) = 36;
          *(_QWORD *)&v48[7] = &unk_1C0190358;
          v20 = 40;
          if ( !v31 )
          {
            DWORD2(v56) = 0;
LABEL_32:
            v21 = 0;
            LODWORD(v56) = 0;
            v22 = 0;
            v23 = 0;
LABEL_33:
            if ( (unsigned int)KfdIsLayerEmpty(v20)
              && (*(_WORD *)(v30 + 42) || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v53))
              && (*(_DWORD *)(v30 + 32) & 0x4000) == 0 )
            {
              v3 = 0;
              goto LABEL_38;
            }
            v24 = WfpAlepAuthorizeOrClassifyListen(
                    v30,
                    v20,
                    *(unsigned __int16 **)&v48[7],
                    v31,
                    &v56,
                    v49,
                    v23,
                    v32,
                    v22,
                    v21,
                    0LL,
                    0,
                    1,
                    v48,
                    v61);
            if ( v48[0] )
              v24 = 259;
            v3 = v24;
            v25 = v24 < 0;
LABEL_37:
            if ( v25 )
              return (unsigned int)v3;
LABEL_38:
            v1 = v50;
LABEL_39:
            *(_QWORD *)&v48[7] = v30 + 104;
            v26 = *(_BYTE *)(v30 + 108);
            do
            {
              v28 = **(_DWORD **)&v48[7] & 3 | (4 * (**(_DWORD **)&v48[7] >> 2) - 4);
              if ( v26 && ((4 * (**(_DWORD **)&v48[7] >> 2) - 4) & 0xFFFFFFFC) == 0 )
                v28 |= 2u;
              v27 = **(_DWORD **)&v48[7];
            }
            while ( v27 != _InterlockedCompareExchange(*(volatile signed __int32 **)&v48[7], v28, v27) );
            if ( (v28 & 0xFFFFFFFC) == 0 && (v28 & 3) != 1 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)&v48[7] + 16LL))(*(_QWORD *)(*(_QWORD *)&v48[7] + 8LL));
            continue;
          }
          v44 = *(unsigned int ***)(v31 + 16);
          LODWORD(v56) = 3;
          DWORD2(v56) = _byteswap_ulong(**v44);
        }
        else
        {
          v53 = 38;
          *(_QWORD *)&v48[7] = &unk_1C0190374;
          v20 = 42;
          LODWORD(v56) = 11;
          if ( !v31 )
          {
            *((_QWORD *)&v56 + 1) = 0LL;
            goto LABEL_32;
          }
          *((_QWORD *)&v56 + 1) = **(_QWORD **)(v31 + 16);
        }
        v45 = *(_QWORD *)(v31 + 8);
        v23 = *(_BYTE *)(v31 + 24);
        v46 = *(_QWORD *)(v45 + 40);
        v32 = *(_QWORD *)(v45 + 16);
        v22 = *(_DWORD *)(v46 + 20);
        v21 = *(_DWORD *)(v46 + 24);
        goto LABEL_33;
      }
      break;
    }
    if ( ((v1 - 36) & 0xFFFD) != 0 )
      goto LABEL_39;
    if ( (*(_DWORD *)(v30 + 36) & 0x10) != 0 )
      v33 = *(_QWORD *)(v30 + 432);
    else
      v33 = 0LL;
    v49 = *(_WORD *)(v30 + 42);
    v47 = 0;
    if ( *(_WORD *)(v30 + 40) == 2 )
    {
      LOWORD(v54) = 36;
      if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
      {
        v34 = (unsigned __int16 *)&unk_1C0190390;
        if ( v33 )
        {
          v35 = *(unsigned int ***)(v33 + 16);
          LODWORD(v55) = 3;
          DWORD2(v55) = _byteswap_ulong(**v35);
          goto LABEL_60;
        }
        DWORD2(v55) = 0;
LABEL_64:
        v41 = 0;
        LODWORD(v55) = 0;
        v40 = 0;
        LOBYTE(v39) = 0;
        v37 = 0;
        goto LABEL_65;
      }
    }
    else
    {
      v54 = 38;
      if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
      {
        v34 = (unsigned __int16 *)&unk_1C01903B0;
        if ( !v33 )
        {
          *((_QWORD *)&v55 + 1) = 0LL;
          goto LABEL_64;
        }
        v43 = *(_QWORD **)(v33 + 16);
        LODWORD(v55) = 11;
        *((_QWORD *)&v55 + 1) = *v43;
LABEL_60:
        v36 = *(_QWORD *)(v33 + 8);
        v37 = *(_BYTE *)(v33 + 24);
        v38 = *(_QWORD *)(v36 + 40);
        v39 = *(_QWORD *)(v36 + 16);
        v40 = *(_DWORD *)(v38 + 20);
        v41 = *(_DWORD *)(v38 + 24);
LABEL_65:
        memset(v60, 0, sizeof(v60));
        v60[0] = 4097;
        v3 = WfpAlepAuthorizeOrClassifyPort(
               v30,
               v54,
               *(_WORD *)(v30 + 40),
               v34,
               v33,
               &v55,
               v49,
               v37,
               v39,
               v40,
               v41,
               0LL,
               0,
               1,
               0,
               0,
               0LL,
               &v47,
               (__int64)v60);
        if ( v47 )
          v3 = 259;
        v25 = v3 < 0;
        goto LABEL_37;
      }
    }
    v3 = 0;
    goto LABEL_39;
  }
  return (unsigned int)-1073741267;
}
