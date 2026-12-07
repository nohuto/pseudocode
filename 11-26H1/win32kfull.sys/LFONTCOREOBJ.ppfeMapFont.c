/*
 * XREFs of ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 * Callees:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     memmove
 */

struct PFE *__fastcall LFONTCOREOBJ::ppfeMapFont(
        LFONTCOREOBJ *this,
        struct MAPPER::PARAMETERS *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5)
{
  unsigned int *v6; // rsi
  int v8; // ebp
  __int64 v9; // r15
  struct Gre::Base::SESSION_GLOBALS *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r13
  __int64 v16; // r8
  char v17; // cl
  int v18; // eax
  int v19; // r12d
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // r12d
  __int64 i; // rbp
  struct PFE *v24; // rsi
  unsigned int *v25; // rbx
  struct PFE *result; // rax
  unsigned int v27; // edx
  char v28; // cl
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edx
  char v35; // al
  int v36; // edx
  int v37; // [rsp+40h] [rbp-68h]
  __int64 v38; // [rsp+48h] [rbp-60h]
  __int64 v39[11]; // [rsp+50h] [rbp-58h] BYREF
  int v40; // [rsp+B0h] [rbp+8h]
  int v41; // [rsp+B8h] [rbp+10h]

  v38 = *(_QWORD *)a2;
  v6 = a3;
  v37 = 0;
  v40 = 0;
  v8 = 0;
  v9 = *(_QWORD *)this + 16LL;
  v10 = Gre::Base::Globals(0LL);
  v15 = *(_QWORD *)(W32GetSessionState(v12, v11) + 96);
  if ( *((_BYTE *)a2 + 87) )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v16 = *(_QWORD *)this;
  v17 = *(_BYTE *)(*(_QWORD *)this + 278LL);
  if ( !*((_BYTE *)a2 + 88) && !*((_BYTE *)a2 + 89) )
  {
    goto LABEL_56;
  }
  v13 = *(unsigned int *)(v15 + 20348);
  if ( (v13 & 2) == 0 )
  {
    if ( (unsigned __int8)(v17 - 4) <= 2u )
    {
      goto LABEL_5;
    }
LABEL_56:
    v19 = 0;
    goto LABEL_12;
  }
  if ( v17 == 3 )
  {
    goto LABEL_56;
  }
LABEL_5:
  if ( !*((_BYTE *)a2 + 90) )
  {
    goto LABEL_56;
  }
  v18 = *((_DWORD *)a2 + 16);
  v37 = v18;
  if ( v18 != 6 && (unsigned int)(v18 - 4) > 1 )
  {
    goto LABEL_56;
  }
  v40 = 0x10000;
  if ( v17 == 6 )
  {
    v19 = 1342242816;
    v40 = 1342242816;
  }
  else
  {
    if ( v17 == 5 || (v13 & 0x10) != 0 )
    {
      v40 = 268500992;
    }
    v19 = v40;
  }
LABEL_12:
  if ( !*((_BYTE *)a2 + 86) )
  {
    v20 = *(unsigned int *)(*((_QWORD *)v10 + 232) + 1573016LL);
    if ( *(_DWORD *)(v16 + 12) != (_DWORD)v20 )
    {
      *(_DWORD *)(v16 + 8) = 0;
      v20 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 12LL) = *(_DWORD *)(*((_QWORD *)v10 + 232) + 1573016LL);
    }
    v21 = 0;
    v22 = 1;
    for ( i = v9; ; i += 56LL )
    {
      v41 = v21;
      if ( v21 >= *(_DWORD *)(*(_QWORD *)this + 8LL) )
      {
        v8 = v21;
        v19 = v40;
        v6 = a3;
        break;
      }
      if ( v38 == *(_QWORD *)i
        && *(float *)(i + 8) == *((float *)a2 + 2)
        && *(float *)(i + 12) == *((float *)a2 + 3)
        && *(float *)(i + 16) == *((float *)a2 + 4)
        && *(float *)(i + 20) == *((float *)a2 + 5) )
      {
        v24 = *(struct PFE **)(i + 24);
        if ( v24 )
        {
          v39[0] = *(_QWORD *)v24;
          v31 = v39[0];
          if ( *(_QWORD *)(v31 + 136) != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v20, v13) + 96) + 20384LL)
            || PFFOBJ::pPvtDataMatch((PFFOBJ *)v39, 0LL) )
          {
            v32 = *(_DWORD *)(i + 32);
            if ( v40 )
            {
              if ( (v32 & 0x10010000) == v40 && v37 == *(_DWORD *)(i + 48) )
              {
LABEL_49:
                v25 = a5;
                v33 = 56LL * v41;
                *a3 = *(_DWORD *)(v33 + v9 + 32);
                a4->x = *(_DWORD *)(v33 + v9 + 36);
                a4->y = *(_DWORD *)(v33 + v9 + 40);
                *a5 = *(_DWORD *)(v33 + v9 + 44);
                goto LABEL_50;
              }
            }
            else if ( (v32 & 0x10000) == 0 )
            {
              goto LABEL_49;
            }
          }
          v21 = v41;
        }
        v20 = *(unsigned int *)(*(_QWORD *)this + 8LL);
        if ( v22 < (int)v20 )
        {
          memmove((void *)(v9 + 56LL * v21), (const void *)(v9 + 56LL * v22), (unsigned int)(56 * (v20 - v21) - 56));
        }
        --v21;
        --v22;
        --*(_DWORD *)(*(_QWORD *)this + 8LL);
        i -= 56LL;
      }
      ++v21;
      ++v22;
    }
  }
LABEL_28:
  v25 = a5;
  result = ppfeGetAMatch(
             a2,
             (struct tagENUMLOGFONTEXDVW *)(*(_QWORD *)this + 252LL),
             (unsigned __int16 *)(*(_QWORD *)this + 184LL),
             v14,
             v6,
             a4,
             a5);
  v24 = result;
  if ( !result )
  {
    return result;
  }
  if ( !*((_BYTE *)a2 + 87) )
  {
    if ( !v19
      || (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 0x40) == 0
      || (v27 = *a3, *a3 |= 0x10000u, !*((_BYTE *)a2 + 88)) && !*((_BYTE *)a2 + 89)
      || !*((_BYTE *)a2 + 90)
      || (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 1) == 0 )
    {
LABEL_41:
      if ( !*((_BYTE *)a2 + 86) )
      {
        if ( v8 >= 3 )
        {
          v8 = 0;
          *(_DWORD *)(*(_QWORD *)this + 8LL) = 0;
        }
        v30 = 56LL * v8;
        *(_QWORD *)(v30 + v9) = v38;
        *(_QWORD *)(v30 + v9 + 24) = result;
        *(_DWORD *)(v30 + v9 + 32) = *a3;
        *(_DWORD *)(v30 + v9 + 36) = a4->x;
        *(_DWORD *)(v30 + v9 + 40) = a4->y;
        *(_DWORD *)(v30 + v9 + 8) = *((_DWORD *)a2 + 2);
        *(_DWORD *)(v30 + v9 + 12) = *((_DWORD *)a2 + 3);
        *(_DWORD *)(v30 + v9 + 16) = *((_DWORD *)a2 + 4);
        *(_DWORD *)(v30 + v9 + 20) = *((_DWORD *)a2 + 5);
        *(_DWORD *)(v30 + v9 + 44) = *a5;
        *(_DWORD *)(v30 + v9 + 48) = v37;
        ++*(_DWORD *)(*(_QWORD *)this + 8LL);
      }
      goto LABEL_50;
    }
    v28 = *(_BYTE *)(*(_QWORD *)this + 278LL);
    if ( v28 != 5 )
    {
      if ( v28 == 4 )
      {
        goto LABEL_41;
      }
      if ( v28 == 6 )
      {
        v29 = v27 | 0x50010000;
        goto LABEL_40;
      }
      if ( (*(_BYTE *)(v15 + 20348) & 0x12) != 0x12 )
      {
        goto LABEL_41;
      }
    }
    v29 = v27 | 0x10010000;
LABEL_40:
    *a3 = v29;
    goto LABEL_41;
  }
LABEL_50:
  v34 = *(_DWORD *)(v15 + 18936);
  if ( !v34 || (*(_BYTE *)(*(_QWORD *)this + 277LL) & 0x40) != 0 )
  {
    return v24;
  }
  v35 = *((_BYTE *)v25 + 3);
  v36 = *(_DWORD *)(v15 + 18940) | v34;
  if ( v35 )
  {
    if ( v35 != -1 || (v36 & 1) == 0 )
    {
      return v24;
    }
    goto LABEL_69;
  }
  if ( (v36 & 2) != 0 )
  {
LABEL_69:
    *v25 = *v25 & 0xFF0000FF | (*(unsigned __int16 *)(v15 + 18944) << 8);
  }
  return v24;
}
