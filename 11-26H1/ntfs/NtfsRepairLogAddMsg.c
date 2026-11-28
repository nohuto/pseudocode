/*
 * XREFs of NtfsRepairLogAddMsg @ 0x14021B6A0
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x140041288 (NtfsRepairDeleteChildFRS.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsRepairAddAttribute @ 0x1400EEC10 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400EF5F0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1400EF7AC (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400EF914 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1400F10D0 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F1288 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F13E8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1400F16D0 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140223388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsRepairSetFileNameFlags @ 0x14028A188 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairLogExpandMsgs @ 0x14028FC7C (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1400BB0B4 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, unsigned __int16 a2, _WORD *a3, ...)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned __int16 *PoolWithTag; // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rax
  int v9; // r13d
  bool v10; // zf
  unsigned __int16 v11; // si
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  unsigned __int16 v14; // r15
  __int16 v15; // bx
  char v16; // al
  _WORD *v17; // r15
  int v18; // eax
  char *v19; // rbx
  va_list v20; // r13
  unsigned int v21; // ecx
  __int16 v22; // ax
  __int64 v23; // rbx
  _WORD *v24; // r12
  unsigned __int16 v25; // bx
  __int16 v26; // ax
  __int16 v27; // ax
  unsigned __int16 *v28; // r12
  size_t v29; // r15
  const void *v30; // rdx
  _WORD *v31; // rdi
  unsigned __int16 *v32; // r12
  const void *v33; // rdx
  __int64 v34; // rbx
  char v35; // al
  __int16 v36; // cx
  char result; // al
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int16 v40[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v41[4]; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 *v42; // [rsp+38h] [rbp-30h] BYREF
  __int16 v43; // [rsp+40h] [rbp-28h]
  char v44; // [rsp+42h] [rbp-26h]
  int v45; // [rsp+44h] [rbp-24h]
  unsigned int v46; // [rsp+48h] [rbp-20h]
  _WORD *v47; // [rsp+50h] [rbp-18h]
  char *v48; // [rsp+58h] [rbp-10h]
  _WORD *Src; // [rsp+C0h] [rbp+58h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v48 = 0LL;
  v43 = 0;
  v46 = 0;
  v47 = 0LL;
  v41[0] = 0;
  if ( !a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v8 = *(unsigned __int16 *)(a1 + 54);
    v7 = (unsigned __int16 *)(v4 + v8);
    v42 = (unsigned __int16 *)(v4 + v8);
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 50) + 4096;
    if ( v5 >= 0xFFFF )
      LOWORD(v5) = -1;
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)v5, 0x4846744Eu);
    v42 = PoolWithTag;
    v7 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, (unsigned __int16)v5);
    a3 = Src;
    *(_WORD *)(a1 + 54) = 0;
    LOWORD(v8) = 0;
    *(_QWORD *)(a1 + 56) = v7;
    *(_WORD *)(a1 + 48) = v5;
  }
  v9 = (unsigned __int16)(*(_WORD *)(a1 + 48) - v8);
  v10 = *a3 == 33;
  v11 = v9;
  v45 = v9;
  v40[0] = v9;
  if ( !v10 )
  {
    v12 = *(_WORD *)(a1 + 50);
    v45 = v9;
    if ( v12 )
    {
      if ( (unsigned __int16)v9 <= v12 )
      {
        v11 = 0;
        v40[0] = 0;
        LOWORD(v9) = 0;
        v45 = 0;
      }
      else
      {
        LOWORD(v9) = v9 - v12;
        v45 = v9;
        v11 = v9;
        v40[0] = v9;
      }
    }
  }
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  v14 = 4;
  if ( (_WORD)v13 )
  {
    v15 = 2 * v13;
    v44 = 1;
    v14 = v15 + 6;
    LOWORD(v13) = v15 + 2;
  }
  else
  {
    v44 = 0;
  }
  if ( (unsigned __int16)v9 >= v14
    || (v16 = NtfsRepairLogGrowBuffer(a1, v14, &v42, v40, v41), v7 = v42, v11 = v40[0], v16) )
  {
    v11 -= v14;
    v17 = v7 + 1;
    *v7 = a2;
    v40[0] = v11;
    v47 = v7 + 1;
    memmove(v7 + 1, Src, (unsigned __int16)v13);
    v7 = (unsigned __int16 *)((char *)v7 + (unsigned __int16)v13 + 2);
    v42 = v7;
    if ( v44 )
    {
      v47 = v17;
      v18 = (_DWORD)v7++ - *(_DWORD *)(a1 + 56);
      v46 = v18;
      v42 = v7;
    }
  }
  else
  {
    v17 = 0LL;
  }
  v19 = (char *)Src;
  if ( v41[0] )
  {
LABEL_107:
    if ( (unsigned __int16)v9 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v38 = *(unsigned __int16 *)(a1 + 54);
      v39 = *(_QWORD *)(a1 + 56);
      *(_WORD *)(v38 + v39) = a2;
      *(_WORD *)(v38 + v39 + 2) = 0;
      LOWORD(v39) = v38 + v39 + 4 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = v39;
    }
    return 0;
  }
  va_copy(v20, va);
  do
  {
    if ( !*(_WORD *)v19 )
      break;
    if ( *(_WORD *)v19 == 37 )
    {
      while ( 1 )
      {
        v19 += 2;
        v48 = v19;
        if ( v41[0] || (v21 = *(unsigned __int16 *)v19, !(_WORD)v21) || v21 == 37 )
        {
          v19 -= 2;
          break;
        }
        if ( v21 > 0x69 )
        {
          if ( v21 == 111 )
            goto LABEL_82;
          if ( v21 != 115 )
          {
            if ( v21 == 117 || v21 == 120 )
              goto LABEL_82;
            if ( v21 != 122 )
              goto LABEL_98;
            goto LABEL_62;
          }
        }
        else
        {
          if ( v21 == 105 )
            goto LABEL_82;
          if ( v21 == 67 )
            goto LABEL_46;
          if ( v21 != 83 )
          {
            if ( v21 == 88 )
              goto LABEL_82;
            if ( v21 != 90 )
            {
              if ( v21 == 99 )
              {
LABEL_46:
                if ( (((_WORD)v21 - 67) & 0xFFDF) != 0 || (v26 = *((_WORD *)v19 - 1), v26 != 119) && v26 != 108 )
                {
                  if ( v11 < 3u )
                  {
                    if ( !NtfsRepairLogGrowBuffer(a1, 3u, &v42, v40, v41) )
                      goto LABEL_106;
                    v7 = v42;
                    v11 = v40[0];
                  }
                  *v7 = 1;
                  v20 += 8;
                  v11 -= 3;
                  *((_BYTE *)v7 + 2) = *(v20 - 8);
                  v7 = (unsigned __int16 *)((char *)v7 + 3);
                  goto LABEL_96;
                }
              }
              else
              {
                if ( v21 != 100 )
                  goto LABEL_98;
LABEL_82:
                v36 = *((_WORD *)v19 - 1);
                if ( v36 != 104 )
                {
                  if ( v36 == 73
                    || (__int64)((v19 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                    && v36 == 52
                    && *((_WORD *)v19 - 2) == 54
                    && *((_WORD *)v19 - 3) == 73 )
                  {
                    if ( v11 < 0xAu )
                    {
                      if ( !NtfsRepairLogGrowBuffer(a1, 0xAu, &v42, v40, v41) )
                        goto LABEL_106;
                      v7 = v42;
                      v11 = v40[0];
                    }
                    *v7 = 8;
                    v20 += 8;
                    v11 -= 10;
                    *(_QWORD *)(v7 + 1) = *((_QWORD *)v20 - 1);
                    v7 += 5;
                    goto LABEL_96;
                  }
                  if ( v11 >= 6u )
                    goto LABEL_95;
                  if ( NtfsRepairLogGrowBuffer(a1, 6u, &v42, v40, v41) )
                  {
                    v7 = v42;
                    v11 = v40[0];
LABEL_95:
                    *v7 = 4;
                    v20 += 8;
                    v11 -= 6;
                    *(_DWORD *)(v7 + 1) = *((_DWORD *)v20 - 2);
                    v7 += 3;
LABEL_96:
                    v42 = v7;
                    v40[0] = v11;
LABEL_97:
                    ++v43;
                    goto LABEL_98;
                  }
LABEL_106:
                  v7 = v42;
                  v11 = v40[0];
                  goto LABEL_97;
                }
              }
              if ( v11 < 4u )
              {
                if ( !NtfsRepairLogGrowBuffer(a1, 4u, &v42, v40, v41) )
                  goto LABEL_106;
                v7 = v42;
                v11 = v40[0];
              }
              *v7 = 2;
              v20 += 8;
              v11 -= 4;
              v7[1] = *((_WORD *)v20 - 4);
              v7 += 2;
              goto LABEL_96;
            }
LABEL_62:
            v27 = *((_WORD *)v19 - 1);
            if ( v27 != 119 && v27 != 108 )
            {
              v20 += 8;
              v28 = (unsigned __int16 *)*((_QWORD *)v20 - 1);
              v29 = *v28;
              if ( v11 >= (unsigned __int16)(v29 + 3) )
                goto LABEL_67;
              if ( NtfsRepairLogGrowBuffer(a1, v29 + 3, &v42, v40, v41) )
              {
                v7 = v42;
                v11 = v40[0];
LABEL_67:
                v11 -= v29 + 3;
                *v7 = v29 + 1;
                v30 = (const void *)*((_QWORD *)v28 + 1);
                v40[0] = v11;
                memmove(v7 + 1, v30, v29);
                *(_QWORD *)((char *)v7 + v29 + 2) = 0LL;
                v31 = v7 + 5;
LABEL_72:
                v7 = (_WORD *)((char *)v31 + v29);
                v42 = v7;
LABEL_73:
                v19 = v48;
                goto LABEL_97;
              }
LABEL_74:
              v7 = v42;
              v11 = v40[0];
              goto LABEL_73;
            }
            v20 += 8;
            *((_BYTE *)v17 + (unsigned int)((_DWORD)v19 - (_DWORD)Src)) = 115;
            v32 = (unsigned __int16 *)*((_QWORD *)v20 - 1);
            v29 = *v32;
            if ( v11 < (unsigned __int16)(v29 + 4) )
            {
              if ( !NtfsRepairLogGrowBuffer(a1, v29 + 4, &v42, v40, v41) )
                goto LABEL_74;
              v7 = v42;
              v11 = v40[0];
            }
            v11 -= v29 + 4;
            *v7 = v29 + 2;
            v33 = (const void *)*((_QWORD *)v32 + 1);
            v40[0] = v11;
            memmove(v7 + 1, v33, v29);
            *(unsigned __int16 *)((char *)v7 + v29 + 2) = 0;
            v31 = v7 + 2;
            goto LABEL_72;
          }
        }
        v22 = *((_WORD *)v19 - 1);
        if ( v22 == 119 || v22 == 108 )
        {
          v20 += 8;
          v34 = -1LL;
          v24 = (_WORD *)*((_QWORD *)v20 - 1);
          do
            ++v34;
          while ( v24[v34] );
          v25 = 2 * (v34 + 1);
        }
        else
        {
          v20 += 8;
          v23 = -1LL;
          v24 = (_WORD *)*((_QWORD *)v20 - 1);
          do
            ++v23;
          while ( *((_BYTE *)v24 + v23) );
          v25 = v23 + 1;
        }
        if ( v11 >= (unsigned __int16)(v25 + 2)
          || (v35 = NtfsRepairLogGrowBuffer(a1, v25 + 2, &v42, v40, v41), v7 = v42, v11 = v40[0], v35) )
        {
          *v7 = v25;
          v11 -= v25 + 2;
          v40[0] = v11;
          memmove(v7 + 1, v24, v25);
          v7 = (unsigned __int16 *)((char *)v7 + v25 + 2);
          v42 = v7;
        }
        v19 = v48;
        ++v43;
LABEL_98:
        v17 = v47;
      }
    }
    v17 = v47;
    v19 += 2;
  }
  while ( !v41[0] );
  LOWORD(v9) = v45;
  if ( v41[0] )
    goto LABEL_107;
  if ( v44 )
    *(_WORD *)(v46 + *(_QWORD *)(a1 + 56)) = v43;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v7 - *(_WORD *)(a1 + 56);
  return result;
}
