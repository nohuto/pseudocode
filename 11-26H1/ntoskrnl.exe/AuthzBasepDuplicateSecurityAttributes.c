/*
 * XREFs of AuthzBasepDuplicateSecurityAttributes
 * Callers:
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 * Callees:
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepRollbackSecurityAttributeChanges
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall AuthzBasepDuplicateSecurityAttributes(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  _QWORD *v4; // r12
  char v5; // bp
  __int64 *v6; // rax
  _WORD *v8; // rdi
  POOL_FLAGS v9; // rcx
  _WORD *Pool2; // rax
  _WORD *v11; // rbx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  const void *v14; // rdx
  unsigned __int64 v15; // rdi
  int v16; // ecx
  _QWORD *v17; // rcx
  int v18; // eax
  __int64 *v19; // rdi
  char *v20; // rbp
  POOL_FLAGS v21; // rcx
  _OWORD *v22; // rax
  char **v23; // rdx
  int v24; // eax
  bool v25; // si
  __int64 v26; // rdx
  _QWORD *v27; // rbx
  _QWORD *v28; // r14
  __int64 v29; // rax
  _QWORD *v30; // rcx
  int v31; // ecx
  _QWORD *v32; // rax
  bool v33; // r15
  _QWORD *v34; // rbp
  _QWORD *v35; // rdi
  _QWORD *v36; // rax
  int v37; // edx
  _QWORD *v38; // r8
  int v39; // ecx
  _QWORD *v40; // rdx
  void **v41; // rcx
  unsigned int v43; // eax
  __int64 v44; // rax
  _QWORD *v45; // rcx
  void **v46; // rdi
  _QWORD *v47; // rcx
  _QWORD *v48; // rdx
  void **v49; // rax
  _QWORD *v50; // rax
  _QWORD **v51; // r8
  void **v52; // rdx
  __int64 v53; // r8
  _QWORD *v54; // rcx
  _QWORD *v55; // rcx
  int v56; // ecx
  _QWORD *v57; // rbp
  _QWORD *v58; // rcx
  unsigned int v59; // [rsp+70h] [rbp+8h]
  __int64 *i; // [rsp+88h] [rbp+20h]

  v3 = *(__int64 **)(a1 + 8);
  v4 = (_QWORD *)(a2 + 32);
  v59 = 0;
  v5 = a3;
  v6 = (__int64 *)(a1 + 8);
  for ( i = (__int64 *)(a1 + 8); ; v6 = i )
  {
    if ( v3 == v6 )
    {
      v24 = 0;
      goto LABEL_28;
    }
    if ( !v5 || (*((_DWORD *)v3 + 13) & 1) == 0 )
    {
      break;
    }
LABEL_26:
    v3 = (__int64 *)*v3;
  }
  v8 = v3 + 4;
  v9 = POOL_FLAG_PAGED;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v9 = POOL_FLAG_NON_PAGED;
  }
  Pool2 = ExAllocatePool2(v9, *((unsigned __int16 *)v3 + 16) + 112LL, 'tAeS');
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_27:
    v24 = -1073741670;
    v59 = -1073741670;
    goto LABEL_28;
  }
  memset_0(Pool2, 0, 0x70uLL);
  v12 = (unsigned __int16)*v8;
  v11[17] = v12;
  *((_QWORD *)v11 + 5) = v11 + 56;
  if ( v3 != (__int64 *)-32LL )
  {
    v13 = v12;
    v14 = (const void *)v3[5];
    if ( *v8 <= (unsigned __int16)v12 )
    {
      v13 = (unsigned __int16)*v8;
    }
    v15 = v13;
    v11[16] = v13;
    memmove(v11 + 56, v14, v13);
    if ( (unsigned __int64)(unsigned __int16)v11[16] + 2 <= (unsigned __int16)v11[17] )
    {
      v11[(v15 >> 1) + 56] = 0;
    }
  }
  *((_QWORD *)v11 + 10) = v11 + 36;
  *((_QWORD *)v11 + 9) = v11 + 36;
  *((_QWORD *)v11 + 13) = v11 + 48;
  *((_QWORD *)v11 + 12) = v11 + 48;
  v16 = *((_DWORD *)v3 + 13);
  *((_DWORD *)v11 + 13) = v16;
  if ( v5 && (*((_DWORD *)v3 + 13) & 0x80u) != 0 )
  {
    *((_DWORD *)v11 + 13) = v16 & 0xFFFFFF7E | 1;
  }
  v11[24] = *((_WORD *)v3 + 24);
  if ( (*((_DWORD *)v11 + 14) & 2) == 0 )
  {
    v17 = *(_QWORD **)(a2 + 40);
    if ( (_QWORD *)*v17 != v4 )
    {
LABEL_24:
      __fastfail(3u);
    }
    *((_QWORD *)v11 + 2) = v4;
    *((_QWORD *)v11 + 3) = v17;
    *v17 = v11 + 8;
    *(_QWORD *)(a2 + 40) = v11 + 8;
    *((_DWORD *)v11 + 14) |= 2u;
    ++*(_DWORD *)(a2 + 24);
  }
  v18 = *((unsigned __int16 *)v3 + 24);
  if ( v18 == 6 )
  {
    v19 = (__int64 *)v3[9];
    v20 = (char *)(v11 + 48);
    while ( v19 != v3 + 9 )
    {
      v21 = POOL_FLAG_PAGED;
      if ( KeGetCurrentIrql() >= 2u )
      {
        v21 = POOL_FLAG_NON_PAGED;
      }
      v22 = ExAllocatePool2(v21, 0x40uLL, 'tAeS');
      if ( !v22 )
      {
        goto LABEL_27;
      }
      *v22 = 0LL;
      v22[1] = 0LL;
      v22[2] = 0LL;
      v22[3] = 0LL;
      *((_QWORD *)v22 + 5) = v19[5];
      if ( (v22[2] & 2) == 0 )
      {
        v23 = (char **)*((_QWORD *)v11 + 13);
        if ( *v23 != v20 )
        {
          goto LABEL_24;
        }
        *((_QWORD *)v22 + 2) = v20;
        *((_QWORD *)v22 + 3) = v23;
        *v23 = (char *)(v22 + 1);
        *((_QWORD *)v11 + 13) = v22 + 1;
        *((_DWORD *)v22 + 8) |= 2u;
        ++*((_DWORD *)v11 + 22);
      }
      v19 = (__int64 *)*v19;
    }
    v5 = a3;
    goto LABEL_26;
  }
  v43 = v18 - 1;
  if ( v43 <= 0xF )
  {
    __asm { jmp     rcx }
  }
  v24 = -1073741811;
  v59 = -1073741811;
LABEL_28:
  v25 = v24 >= 0;
LABEL_29:
  v26 = a2 + 8;
  while ( 1 )
  {
    v27 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
    {
      return v59;
    }
    v28 = v27 - 2;
    if ( v25 )
    {
      if ( (v27[5] & 2) != 0 )
      {
        v29 = *v27;
        if ( *(_QWORD **)(*v27 + 8LL) != v27 )
        {
          goto LABEL_24;
        }
        v30 = (_QWORD *)v27[1];
        if ( (_QWORD *)*v30 != v27 )
        {
          goto LABEL_24;
        }
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *((_DWORD *)v27 + 10) &= ~2u;
        if ( a2 )
        {
          --*(_DWORD *)(a2 + 24);
        }
      }
      v31 = v27[5] & 1;
      if ( (v27[5] & 4) != 0 )
      {
        if ( v31 )
        {
          v44 = *v28;
          if ( *(_QWORD **)(*v28 + 8LL) != v28 )
          {
            goto LABEL_24;
          }
          v45 = (_QWORD *)*(v27 - 1);
          if ( (_QWORD *)*v45 != v28 )
          {
            goto LABEL_24;
          }
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          *((_DWORD *)v27 + 10) &= ~1u;
          if ( a2 )
          {
            --*(_DWORD *)a2;
          }
        }
        v46 = (void **)(v27 + 7);
        while ( 1 )
        {
          v47 = *v46;
          if ( *v46 == v46 )
          {
            break;
          }
          if ( (v47[4] & 2) != 0 )
          {
            v51 = (_QWORD **)v47[2];
            if ( v51[1] != v47 + 2 )
            {
              goto LABEL_24;
            }
            v52 = (void **)v47[3];
            if ( *v52 != v47 + 2 )
            {
              goto LABEL_24;
            }
            *v52 = v51;
            v51[1] = v52;
            *((_DWORD *)v47 + 8) &= ~2u;
            if ( v27 != (_QWORD *)16 )
            {
              --*((_DWORD *)v27 + 18);
            }
          }
          if ( (v47[4] & 1) != 0 )
          {
            v48 = (_QWORD *)*v47;
            if ( *(_QWORD **)(*v47 + 8LL) != v47 )
            {
              goto LABEL_24;
            }
            v49 = (void **)v47[1];
            if ( *v49 != v47 )
            {
              goto LABEL_24;
            }
            *v49 = v48;
            v48[1] = v49;
            *((_DWORD *)v47 + 8) &= ~1u;
            if ( v27 != (_QWORD *)16 )
            {
              --*((_DWORD *)v27 + 11);
              if ( (v47[4] & 4) != 0 )
              {
                --*((_DWORD *)v27 + 12);
              }
            }
          }
          ExFreePoolWithTag(v47, 0);
        }
        v50 = (_QWORD *)v27[10];
        if ( v50 != v27 + 10 )
        {
          do
          {
            v56 = *((_DWORD *)v50 + 4);
            v57 = (_QWORD *)*v50;
            if ( (v56 & 1) == 0 )
            {
              if ( (v56 & 2) != 0 )
              {
                if ( (_QWORD *)v57[1] != v50 )
                {
                  goto LABEL_24;
                }
                v58 = (_QWORD *)v50[1];
                if ( (_QWORD *)*v58 != v50 )
                {
                  goto LABEL_24;
                }
                *v58 = v57;
                v57[1] = v58;
                *((_DWORD *)v50 + 4) &= ~2u;
                if ( v27 != (_QWORD *)16 )
                {
                  --*((_DWORD *)v27 + 18);
                }
              }
              ExFreePoolWithTag(v50 - 2, 0);
            }
            v50 = v57;
          }
          while ( v57 != v27 + 10 );
        }
        v33 = 1;
      }
      else
      {
        if ( !v31 )
        {
          v32 = *(_QWORD **)(a2 + 16);
          if ( *v32 != v26 )
          {
            goto LABEL_24;
          }
          *v28 = v26;
          *(v27 - 1) = v32;
          *v32 = v28;
          *(_QWORD *)(a2 + 16) = v28;
          *((_DWORD *)v27 + 10) |= 1u;
          ++*(_DWORD *)a2;
        }
        v33 = 0;
        v34 = v27 + 7;
        v35 = v27 + 10;
        while ( 1 )
        {
          v36 = (_QWORD *)*v35;
          if ( (_QWORD *)*v35 == v35 )
          {
            break;
          }
          v37 = *((_DWORD *)v36 + 4);
          if ( (v37 & 2) != 0 )
          {
            v53 = *v36;
            if ( *(_QWORD **)(*v36 + 8LL) != v36 )
            {
              goto LABEL_24;
            }
            v54 = (_QWORD *)v36[1];
            if ( (_QWORD *)*v54 != v36 )
            {
              goto LABEL_24;
            }
            *v54 = v53;
            *(_QWORD *)(v53 + 8) = v54;
            *((_DWORD *)v36 + 4) &= ~2u;
            if ( v27 != (_QWORD *)16 )
            {
              --*((_DWORD *)v27 + 18);
            }
          }
          v38 = v36 - 2;
          v39 = v36[2] & 1;
          if ( (v37 & 4) != 0 )
          {
            if ( v39 )
            {
              v40 = (_QWORD *)*v38;
              if ( *(_QWORD **)(*v38 + 8LL) != v38 )
              {
                goto LABEL_24;
              }
              v41 = (void **)*(v36 - 1);
              if ( *v41 != v38 )
              {
                goto LABEL_24;
              }
              *v41 = v40;
              v40[1] = v41;
              *((_DWORD *)v36 + 4) &= ~1u;
              if ( v27 != (_QWORD *)16 )
              {
                --*((_DWORD *)v27 + 11);
                if ( (v36[2] & 4) != 0 )
                {
                  --*((_DWORD *)v27 + 12);
                }
              }
            }
            ExFreePoolWithTag(v38, 0);
          }
          else if ( !v39 )
          {
            v55 = (_QWORD *)v27[8];
            if ( (_QWORD *)*v55 != v34 )
            {
              goto LABEL_24;
            }
            *v38 = v34;
            *(v36 - 1) = v55;
            *v55 = v38;
            v27[8] = v38;
            *((_DWORD *)v36 + 4) |= 1u;
            ++*((_DWORD *)v27 + 11);
          }
        }
      }
    }
    else
    {
      v33 = AuthzBasepRollbackSecurityAttributeChanges((_DWORD *)a2, (__int64)(v27 - 2));
    }
    v26 = a2 + 8;
    if ( v33 )
    {
      ExFreePoolWithTag(v27 - 2, 0);
      goto LABEL_29;
    }
  }
}
