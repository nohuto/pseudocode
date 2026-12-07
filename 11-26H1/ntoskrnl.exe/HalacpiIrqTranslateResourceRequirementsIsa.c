/*
 * XREFs of HalacpiIrqTranslateResourceRequirementsIsa
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpIsInterruptTypeSecondary
 *     memmove
 */

__int64 __fastcall HalacpiIrqTranslateResourceRequirementsIsa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  unsigned int v5; // r14d
  PVOID Pool2; // rax
  _OWORD *v9; // rax
  unsigned int v11; // esi
  unsigned int v12; // ebx
  _OWORD *v13; // rbp
  unsigned int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  char v19; // r13
  unsigned int i; // r15d
  __int64 v21; // r10
  char *v22; // r9
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // r8d
  __int64 v26; // rcx
  __int64 v27; // rdx
  _BYTE *v28; // r8
  unsigned int v29; // r9d
  unsigned int j; // r10d
  __int64 v31; // rax
  unsigned int v32; // edx
  unsigned int v33; // r11d
  __int64 v34; // r12
  __int64 v35; // r15
  __int64 v36; // rcx
  __int64 v37; // rax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  __int16 v39; // [rsp+78h] [rbp+10h]

  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 + 0x100000 <= 0xFFFFE )
  {
    goto LABEL_2;
  }
  v11 = *(_DWORD *)(a2 + 12);
  if ( v11 + 0x100000 <= 0xFFFFE )
  {
    return 3221225473LL;
  }
  v12 = 0;
  if ( HalpIsInterruptTypeSecondary(0, v5) && HalpIsInterruptTypeSecondary(0, v11) )
  {
LABEL_2:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ilaH');
    *a5 = Pool2;
    if ( Pool2 )
    {
      *a4 = 1;
      v9 = (_OWORD *)*a5;
      *v9 = *(_OWORD *)a2;
      v9[1] = *(_OWORD *)(a2 + 16);
      return 0LL;
    }
    return 3221225626LL;
  }
  NumberOfBytes = 32 * (v11 - v5 + 3);
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'ilaH');
  if ( !v13 )
  {
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(a2 + 8);
  if ( v14 > 2 || *(_DWORD *)(a2 + 12) < 2u )
  {
    v15 = 1;
    *v13 = *(_OWORD *)a2;
    v13[1] = *(_OWORD *)(a2 + 16);
  }
  else
  {
    v15 = 0;
    if ( v14 < 2 )
    {
      v15 = 1;
      *v13 = *(_OWORD *)a2;
      v13[1] = *(_OWORD *)(a2 + 16);
      *((_DWORD *)v13 + 2) = *(_DWORD *)(a2 + 8);
      *((_DWORD *)v13 + 3) = 1;
    }
    if ( *(_DWORD *)(a2 + 12) > 2u )
    {
      v16 = 2LL * v15++;
      v13[v16] = *(_OWORD *)a2;
      v13[v16 + 1] = *(_OWORD *)(a2 + 16);
      HIDWORD(v13[v16]) = *(_DWORD *)(a2 + 12);
      DWORD2(v13[v16]) = 3;
    }
    if ( *(_DWORD *)(a2 + 8) > 9u || *(_DWORD *)(a2 + 12) < 9u )
    {
      v17 = 2LL * v15++;
      v13[v17] = *(_OWORD *)a2;
      v13[v17 + 1] = *(_OWORD *)(a2 + 16);
      DWORD2(v13[v17]) = 9;
      HIDWORD(v13[v17]) = 9;
    }
  }
  v18 = word_140FBC0EE;
  v19 = 0;
  v39 = word_140FBC0EE;
  for ( i = 0; i < v15; ++i )
  {
    v21 = 2LL * i;
    v22 = (char *)&v13[v21];
    v23 = HIDWORD(v13[v21]);
    if ( v23 >= 0x10 || (v24 = *((_DWORD *)v22 + 2), v24 >= 0x10) )
    {
      v12 = -1073741823;
      goto LABEL_49;
    }
    v25 = v18;
    if ( v24 <= v18 && v23 >= v18 )
    {
      if ( v19 )
      {
        v12 = -1073741595;
        goto LABEL_49;
      }
      v19 = 1;
      if ( v24 < v18 )
      {
        v26 = 2LL * v15++;
        DWORD2(v13[v26]) = v24;
        HIDWORD(v13[v26]) = v18 - 1;
      }
      if ( *((_DWORD *)v22 + 3) > (unsigned int)v18 )
      {
        v27 = 2LL * v15++;
        DWORD2(v13[v27]) = v25 + 1;
        HIDWORD(v13[v27]) = *((_DWORD *)v22 + 3);
      }
      memmove(&v13[v21], &v13[v21 + 2], 32LL * (v15 - i));
      v18 = v39;
      --v15;
    }
  }
  v28 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'ilaH');
  if ( v28 )
  {
    v29 = 0;
    for ( j = 0; j < v15; ++j )
    {
      v31 = 2LL * j;
      v32 = DWORD2(v13[v31]);
      v33 = HIDWORD(v13[v31]);
      do
      {
        v34 = v32;
        if ( v32 < v33 )
        {
          do
          {
            v35 = v32 + 1;
            if ( *((_DWORD *)HalpPicVectorRedirect + v32) + 1 != *((_DWORD *)HalpPicVectorRedirect + v35) )
            {
              break;
            }
            ++v32;
          }
          while ( (unsigned int)v35 < v33 );
        }
        v36 = 32LL * v29;
        *(_OWORD *)&v28[v36] = *(_OWORD *)a2;
        *(_OWORD *)&v28[v36 + 16] = *(_OWORD *)(a2 + 16);
        if ( v29 )
        {
          v28[32 * v29] = 8;
        }
        ++v29;
        *(_DWORD *)&v28[v36 + 8] = *((_DWORD *)HalpPicVectorRedirect + v34);
        v37 = v32++;
        *(_DWORD *)&v28[v36 + 12] = *((_DWORD *)HalpPicVectorRedirect + v37);
      }
      while ( v32 <= v33 );
    }
    *a4 = v29;
    if ( v29 )
    {
      *a5 = v28;
    }
    else
    {
      ExFreePoolWithTag(v28, 0);
    }
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_49:
  ExFreePoolWithTag(v13, 0);
  return v12;
}
