/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C01A16D4
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C003D87C (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C019F50C (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C019F73C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01A0200 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01A04DC (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01A06F8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01A0844 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C01A1DF8 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C01A2B6C (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01A2D08 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01A2FB4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01A3398 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01A41C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01A6A0C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01A28E8 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  char v3; // r13
  __int64 v5; // rax
  int v6; // ebx
  unsigned __int16 v7; // bx
  char *PoolWithTag; // rax
  char *v9; // rdi
  unsigned __int16 v10; // si
  bool v11; // zf
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  unsigned __int16 v14; // r15
  __int16 v15; // bx
  char v16; // al
  _WORD *v17; // r15
  int v18; // eax
  va_list v19; // r13
  char *v20; // rbx
  char *i; // rbx
  unsigned __int16 v22; // dx
  __int16 v23; // cx
  _QWORD *v24; // rdi
  __int16 v25; // ax
  _WORD *v26; // rdi
  _BYTE *v27; // rdi
  __int16 v28; // ax
  unsigned __int16 *v29; // r12
  unsigned __int16 v30; // r15
  unsigned __int16 v31; // bx
  char *v32; // rdi
  const void *v33; // rdx
  char *v34; // rdi
  unsigned __int16 *v35; // r12
  unsigned __int16 v36; // r15
  unsigned __int16 v37; // bx
  char *v38; // rdi
  const void *v39; // rdx
  char *v40; // rdi
  __int16 v41; // ax
  __int64 v42; // rbx
  _WORD *v43; // r12
  unsigned __int16 v44; // bx
  __int64 v45; // rbx
  char v46; // al
  char *v47; // rdi
  _DWORD *v48; // rdi
  char result; // al
  _WORD *v50; // rax
  _WORD v51[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v52[4]; // [rsp+34h] [rbp-34h] BYREF
  char *v53; // [rsp+38h] [rbp-30h] BYREF
  __int16 v54; // [rsp+40h] [rbp-28h]
  char v55; // [rsp+42h] [rbp-26h]
  unsigned int v56; // [rsp+44h] [rbp-24h]
  unsigned __int16 v57; // [rsp+48h] [rbp-20h]
  _WORD *v58; // [rsp+50h] [rbp-18h]
  char *v59; // [rsp+58h] [rbp-10h]
  _WORD *Src; // [rsp+C0h] [rbp+58h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v3 = 0;
  v58 = 0LL;
  v54 = 0;
  v52[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v9 = (char *)(v5 + *(unsigned __int16 *)(a1 + 54));
    v53 = v9;
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v53 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, v7);
    a3 = Src;
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 48) = v7;
    *(_WORD *)(a1 + 54) = 0;
  }
  v10 = *(_WORD *)(a1 + 48) - *(_WORD *)(a1 + 54);
  v11 = *a3 == 33;
  v51[0] = v10;
  if ( !v11 )
  {
    v12 = *(_WORD *)(a1 + 50);
    if ( v12 )
    {
      if ( v10 <= v12 )
      {
        v10 = 0;
        v51[0] = 0;
      }
      else
      {
        v10 -= v12;
        v51[0] = v10;
      }
    }
  }
  v57 = v10;
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  v14 = 4;
  if ( (_WORD)v13 )
  {
    v15 = 2 * v13;
    v3 = 1;
    v14 = v15 + 6;
    LOWORD(v13) = v15 + 2;
  }
  v55 = v3;
  if ( v10 >= v14
    || (v16 = NtfsRepairLogGrowBuffer(a1, v14, (unsigned int)&v53, (unsigned int)v51, (__int64)v52),
        v9 = v53,
        v10 = v51[0],
        v16) )
  {
    v10 -= v14;
    *(_WORD *)v9 = a2;
    v17 = v9 + 2;
    v51[0] = v10;
    v58 = v9 + 2;
    memmove(v9 + 2, Src, (unsigned __int16)v13);
    v9 += (unsigned __int16)v13 + 2;
    v53 = v9;
    if ( v3 )
    {
      v18 = (_DWORD)v9 - *(_DWORD *)(a1 + 56);
      v9 += 2;
      v53 = v9;
      goto LABEL_23;
    }
  }
  else
  {
    v17 = 0LL;
  }
  v18 = v56;
LABEL_23:
  va_copy(v19, va);
  v20 = (char *)Src;
  v56 = v18;
  if ( v52[0] )
    goto LABEL_106;
  do
  {
    if ( !*(_WORD *)v20 )
      break;
    if ( *(_WORD *)v20 != 37 )
      goto LABEL_100;
    for ( i = v20 + 2; ; i += 2 )
    {
      v59 = i;
      if ( v52[0] )
        break;
      v22 = *(_WORD *)i;
      if ( !*(_WORD *)i || v22 == 37 )
        break;
      if ( v22 > 0x69u )
      {
        switch ( v22 )
        {
          case 'o':
            goto LABEL_39;
          case 's':
            goto LABEL_75;
          case 'u':
          case 'x':
            goto LABEL_39;
        }
        if ( v22 != 122 )
          goto LABEL_97;
      }
      else
      {
        switch ( v22 )
        {
          case 'i':
            goto LABEL_39;
          case 'C':
            goto LABEL_45;
          case 'S':
LABEL_75:
            if ( ((v22 - 83) & 0xFFDF) == 0 && ((v41 = *((_WORD *)i - 1), v41 == 119) || v41 == 108) )
            {
              v19 += 8;
              v42 = -1LL;
              v43 = (_WORD *)*((_QWORD *)v19 - 1);
              do
                ++v42;
              while ( v43[v42] );
              v44 = 2 * (v42 + 1);
            }
            else
            {
              v19 += 8;
              v45 = -1LL;
              v43 = (_WORD *)*((_QWORD *)v19 - 1);
              do
                ++v45;
              while ( *((_BYTE *)v43 + v45) );
              v44 = v45 + 1;
            }
            if ( v10 < (unsigned __int16)(v44 + 2) )
            {
              v46 = NtfsRepairLogGrowBuffer(
                      a1,
                      (unsigned __int16)(v44 + 2),
                      (unsigned int)&v53,
                      (unsigned int)v51,
                      (__int64)v52);
              v9 = v53;
              v10 = v51[0];
              if ( !v46 )
                goto LABEL_73;
            }
            *(_WORD *)v9 = v44;
            v10 -= v44 + 2;
            v47 = v9 + 2;
            v51[0] = v10;
            memmove(v47, v43, v44);
            v9 = &v47[v44];
            goto LABEL_72;
          case 'X':
            goto LABEL_39;
        }
        if ( v22 != 90 )
        {
          if ( v22 == 99 )
          {
LABEL_45:
            if ( ((v22 - 67) & 0xFFDF) != 0 || (v25 = *((_WORD *)i - 1), v25 != 119) && v25 != 108 )
            {
              if ( v10 < 3u )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         3,
                                         (unsigned int)&v53,
                                         (unsigned int)v51,
                                         (__int64)v52) )
                  goto LABEL_105;
                v9 = v53;
                v10 = v51[0];
              }
              *(_WORD *)v9 = 1;
              v19 += 8;
              v27 = v9 + 2;
              v10 -= 3;
              *v27 = *(v19 - 8);
              v9 = v27 + 1;
              goto LABEL_95;
            }
          }
          else
          {
            if ( v22 != 100 )
              goto LABEL_97;
LABEL_39:
            v23 = *((_WORD *)i - 1);
            if ( v23 != 104 )
            {
              if ( v23 == 73
                || (__int64)((i - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                && v23 == 52
                && *((_WORD *)i - 2) == 54
                && *((_WORD *)i - 3) == 73 )
              {
                if ( v10 < 0xAu )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           10,
                                           (unsigned int)&v53,
                                           (unsigned int)v51,
                                           (__int64)v52) )
                    goto LABEL_105;
                  v9 = v53;
                  v10 = v51[0];
                }
                *(_WORD *)v9 = 8;
                v19 += 8;
                v24 = v9 + 2;
                v10 -= 10;
                *v24 = *((_QWORD *)v19 - 1);
                v9 = (char *)(v24 + 1);
              }
              else
              {
                if ( v10 < 6u )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           6,
                                           (unsigned int)&v53,
                                           (unsigned int)v51,
                                           (__int64)v52) )
                  {
LABEL_105:
                    v9 = v53;
                    v10 = v51[0];
                    goto LABEL_96;
                  }
                  v9 = v53;
                  v10 = v51[0];
                }
                v19 += 8;
                *(_WORD *)v9 = 4;
                v48 = v9 + 2;
                v10 -= 6;
                *v48 = *((_DWORD *)v19 - 2);
                v9 = (char *)(v48 + 1);
              }
              goto LABEL_95;
            }
          }
          if ( v10 < 4u )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 4, (unsigned int)&v53, (unsigned int)v51, (__int64)v52) )
              goto LABEL_105;
            v9 = v53;
            v10 = v51[0];
          }
          *(_WORD *)v9 = 2;
          v19 += 8;
          v26 = v9 + 2;
          v10 -= 4;
          *v26 = *((_WORD *)v19 - 4);
          v9 = (char *)(v26 + 1);
LABEL_95:
          v53 = v9;
          v51[0] = v10;
          goto LABEL_96;
        }
      }
      if ( ((v22 - 90) & 0xFFDF) == 0 && ((v28 = *((_WORD *)i - 1), v28 == 119) || v28 == 108) )
      {
        v19 += 8;
        *((_BYTE *)v17 + (unsigned int)((_DWORD)i - (_DWORD)Src)) = 115;
        v29 = (unsigned __int16 *)*((_QWORD *)v19 - 1);
        v30 = *v29;
        v31 = *v29 + 4;
        if ( v10 < v31 )
        {
          if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                   a1,
                                   (unsigned __int16)(v30 + 4),
                                   (unsigned int)&v53,
                                   (unsigned int)v51,
                                   (__int64)v52) )
            goto LABEL_74;
          v9 = v53;
          v10 = v51[0];
        }
        v10 -= v31;
        *(_WORD *)v9 = v30 + 2;
        v32 = v9 + 2;
        v33 = (const void *)*((_QWORD *)v29 + 1);
        v51[0] = v10;
        memmove(v32, v33, v30);
        v34 = &v32[v30];
        *(_WORD *)v34 = 0;
        v9 = v34 + 2;
      }
      else
      {
        v19 += 8;
        v35 = (unsigned __int16 *)*((_QWORD *)v19 - 1);
        v36 = *v35;
        v37 = *v35 + 3;
        if ( v10 < v37 )
        {
          if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                   a1,
                                   (unsigned __int16)(v36 + 3),
                                   (unsigned int)&v53,
                                   (unsigned int)v51,
                                   (__int64)v52) )
          {
LABEL_74:
            v9 = v53;
            v10 = v51[0];
            goto LABEL_73;
          }
          v9 = v53;
          v10 = v51[0];
        }
        v10 -= v37;
        *(_WORD *)v9 = v36 + 1;
        v38 = v9 + 2;
        v39 = (const void *)*((_QWORD *)v35 + 1);
        v51[0] = v10;
        memmove(v38, v39, v36);
        v40 = &v38[v36];
        *(_QWORD *)v40 = 0LL;
        v9 = v40 + 8;
      }
LABEL_72:
      v53 = v9;
LABEL_73:
      i = v59;
LABEL_96:
      ++v54;
LABEL_97:
      v17 = v58;
    }
    v20 = i - 2;
LABEL_100:
    v17 = v58;
    v20 += 2;
  }
  while ( !v52[0] );
  if ( v52[0] )
  {
LABEL_106:
    if ( v57 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v50 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v50++ = a2;
      *v50 = 0;
      LOWORD(v50) = (_WORD)v50 + 2 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v50;
    }
    return 0;
  }
  if ( v55 )
    *(_WORD *)(v56 + *(_QWORD *)(a1 + 56)) = v54;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v9 - *(_WORD *)(a1 + 56);
  return result;
}
