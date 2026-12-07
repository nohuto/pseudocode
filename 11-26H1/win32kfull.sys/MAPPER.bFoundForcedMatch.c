/*
 * XREFs of ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ??0PffIterator@@QEAA@PEAVPFF@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 */

__int64 __fastcall MAPPER::bFoundForcedMatch(MAPPER *this, __int64 a2)
{
  int v2; // edi
  __int64 *v4; // rax
  struct _UNIVERSAL_FONT_ID *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *i; // rdx
  bool v13; // al
  struct PFE *PFEFromUFIInternal; // rdi
  char *v15; // r14
  char v16; // r11
  __int64 v17; // r9
  int v18; // edx
  __int64 v19; // r10
  int v20; // r8d
  int v21; // eax
  int v22; // esi
  int v23; // r8d
  int v24; // r10d
  unsigned int v25; // ecx
  unsigned int v26; // r9d
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  __int64 result; // rax
  int v32; // r8d
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // eax
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax
  __int64 v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  _QWORD *v43; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v43) = 0;
  v4 = *(__int64 **)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 68LL) )
  {
    return 0LL;
  }
  v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v4 + 44);
  v6 = *((_DWORD *)v4 + 11);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6 == 1 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, a2) + 96) + 20400LL);
    v8 = **(_QWORD **)this;
    v9 = (v8 >> 4) % *(unsigned int *)(v7 + 24);
    if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 24) )
    {
      PffIterator::PffIterator((PffIterator *)&v43, 0LL);
      goto LABEL_76;
    }
    v10 = *(_QWORD **)(v7 + 8LL * (unsigned int)v9 + 40);
    v43 = v10;
    v11 = (__int64)v10;
    for ( i = v10; ; i = (_QWORD *)v11 )
    {
      v13 = 0;
      if ( v11 )
      {
        v2 |= 1u;
        if ( (*((_DWORD *)i + 13) & 0x10000) != 0 )
        {
          v13 = 1;
        }
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
      }
      if ( !v13 )
      {
        break;
      }
      v11 = v10[1];
      v10 = (_QWORD *)v11;
      v43 = (_QWORD *)v11;
    }
    while ( 1 )
    {
      if ( !v10 )
      {
        return 0LL;
      }
      if ( v8 == v10[12] )
      {
        break;
      }
      PffIterator::operator++((__int64 *)&v43);
LABEL_76:
      v10 = v43;
    }
    if ( v10 != (_QWORD *)-120LL )
    {
      v39 = v10[15];
      v40 = 0LL;
      PFEFromUFIInternal = 0LL;
      v41 = *(_QWORD *)(v39 + 24);
      if ( v41 )
      {
        v40 = *(_QWORD **)(v41 + 8);
        if ( v40 )
        {
          PFEFromUFIInternal = (struct PFE *)v40[1];
        }
      }
      if ( PFEFromUFIInternal )
      {
        while ( 1 )
        {
          if ( *((_DWORD *)PFEFromUFIInternal + 21) == *(_DWORD *)(*(_QWORD *)this + 44LL)
            && *((_DWORD *)PFEFromUFIInternal + 22) == *(_DWORD *)(*(_QWORD *)this + 48LL)
            && (*((_DWORD *)PFEFromUFIInternal + 3) & 2) == 0 )
          {
            goto LABEL_10;
          }
          PFEFromUFIInternal = 0LL;
          v40 = (_QWORD *)*v40;
          if ( v40 )
          {
            goto LABEL_69;
          }
          v42 = *(_QWORD *)(v41 + 48);
          v41 = v42;
          if ( v42 )
          {
            break;
          }
LABEL_71:
          if ( !PFEFromUFIInternal )
          {
            return 0LL;
          }
        }
        v40 = *(_QWORD **)(v42 + 8);
LABEL_69:
        if ( v40 )
        {
          PFEFromUFIInternal = (struct PFE *)v40[1];
        }
        goto LABEL_71;
      }
    }
    return 0LL;
  }
  PFEFromUFIInternal = ppfeGetPFEFromUFIInternal(v5, 0LL, 1);
LABEL_10:
  if ( !PFEFromUFIInternal )
  {
    return 0LL;
  }
  *((_DWORD *)this + 48) = 1;
  v15 = (char *)this + 248;
  *((_DWORD *)this + 49) = 1;
  v16 = 4;
  *((_DWORD *)this + 47) = 0;
  v17 = *((_QWORD *)PFEFromUFIInternal + 4);
  *((_QWORD *)this + 31) = v17;
  v18 = *(_DWORD *)(v17 + 48);
  if ( (v18 & 0x3000010) == 0 )
  {
    v32 = (*((_DWORD *)this + 61) & 2) != 0 ? *(__int16 *)(v17 + 56) : *(__int16 *)(v17 + 60) + *(__int16 *)(v17 + 62);
    v33 = *((_DWORD *)this + 41);
    if ( v32 < v33 && (*((_DWORD *)this + 61) & 0x8000) == 0 && (v18 & 0x100000) != 0 && v33 > 7 * v32 / 4 )
    {
      v34 = v33 + v32 / 4;
      if ( !v32 || v34 == 0x80000000 && v32 == -1 )
      {
        return 0LL;
      }
      v17 = *(_QWORD *)v15;
      v35 = v34 / v32;
      if ( v35 > 8 )
      {
        v35 = 8;
      }
      *((_DWORD *)this + 49) = v35;
    }
  }
  v19 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v19 + 20)
    && (*(_BYTE *)(v17 + 52) & 1) == 0
    && (unsigned int)IFIOBJ::bSimItalic((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x4000u;
  }
  v20 = *((_DWORD *)this + 61);
  if ( (v20 & 0x200000) == 0
    && *(unsigned __int16 *)(v17 + 46) - *((_DWORD *)this + 43) < 0
    && *((_DWORD *)this + 43) - *(unsigned __int16 *)(v17 + 46) > 150
    && IFIOBJ::pvSimBold((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x2000u;
  }
  v21 = *(_DWORD *)(v17 + 48);
  if ( (v21 & 0x2000010) != 0 )
  {
    goto LABEL_56;
  }
  v22 = *(__int16 *)(v17 + 76);
  if ( *(_DWORD *)(v19 + 4) )
  {
    if ( ((unsigned __int8)v20 & (unsigned __int8)v16) == 0 )
    {
      MAPPER::bCalculateWishCell(this);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v15 + 48LL) & 0x100000) == 0 || (*((_DWORD *)this + 61) & 0x8000) != 0 )
    {
      goto LABEL_56;
    }
    v36 = *((_DWORD *)this + 42);
    if ( v36 <= v22 )
    {
      goto LABEL_56;
    }
    v37 = v36 - (v22 + 1) / 2;
    if ( v22 && (v37 != 0x80000000 || v22 != -1) )
    {
      v38 = v37 / v22 + 1;
LABEL_53:
      if ( v38 > 5 )
      {
        v38 = 5;
      }
      *((_DWORD *)this + 48) = v38;
      goto LABEL_56;
    }
    return 0LL;
  }
  if ( (v20 & 0x8000) != 0 || (v21 & 0x100000) == 0 )
  {
    goto LABEL_56;
  }
  v23 = *(_DWORD *)(v17 + 132);
  v24 = *(_DWORD *)(v17 + 128);
  if ( v24 != v23 || *(_DWORD *)(*(_QWORD *)this + 52LL) != *(_DWORD *)(*(_QWORD *)this + 56LL) )
  {
    v25 = *(_DWORD *)(*(_QWORD *)this + 52LL);
    if ( v25 )
    {
      v26 = 100 * *(_DWORD *)(*(_QWORD *)this + 56LL) / v25;
      v27 = 100 * v24;
      if ( v23 )
      {
        if ( v27 != 0x80000000 || v23 != -1 )
        {
          v28 = *((_DWORD *)this + 49);
          v29 = v27 / v23;
          if ( v28 )
          {
            if ( v29 != 0x80000000 || v28 != -1 )
            {
              v30 = v29 / v28;
              if ( v26 <= (3 * v30) >> 1 )
              {
                goto LABEL_56;
              }
              if ( v30 )
              {
                v38 = v26 / v30;
                goto LABEL_53;
              }
            }
          }
        }
      }
    }
    return 0LL;
  }
  v38 = *((_DWORD *)this + 49);
  if ( v38 != 1 )
  {
    goto LABEL_53;
  }
LABEL_56:
  result = 1LL;
  **((_DWORD **)this + 27) = *((_DWORD *)this + 47);
  **((_QWORD **)this + 28) = *((_QWORD *)this + 24);
  *(_BYTE *)(*((_QWORD *)this + 29) + 3LL) = 1;
  *((_DWORD *)this + 61) |= 0x1000000u;
  *((_QWORD *)this + 25) = PFEFromUFIInternal;
  return result;
}
