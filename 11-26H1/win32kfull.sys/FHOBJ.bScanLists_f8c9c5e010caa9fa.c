/*
 * XREFs of ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 * Callers:
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanTheList@@YAHPEAVFHOBJ@@KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 */

__int64 __fastcall FHOBJ::bScanLists(unsigned __int64 this, struct EFSOBJ *a2, int a3, struct _EFFILTER_INFO *a4)
{
  EFSOBJ *v5; // r14
  int v6; // eax
  __int64 i; // r12
  _QWORD *v8; // r15
  int v9; // eax
  int v10; // esi
  __int64 v11; // rbx
  int v12; // r8d
  _DWORD *v13; // rdx
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rdx
  struct tagPvtData *v18; // rax
  __int64 v19; // rsi
  char v20; // di
  char v21; // r14
  char *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdi
  int v25; // esi
  __int64 v26; // rax
  unsigned __int64 v27; // r12
  __int64 v28; // r14
  int v29; // r15d
  __int64 v30; // rdx
  unsigned __int8 *v31; // rbx
  unsigned __int8 v32; // al
  _QWORD *j; // rsi
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // r9
  char *v38; // rax
  int v39; // r8d
  unsigned int v40; // esi
  __int64 v41; // rdi
  __int64 v42; // [rsp+30h] [rbp-50h] BYREF
  EFSOBJ *v43; // [rsp+38h] [rbp-48h]
  __int64 v44; // [rsp+40h] [rbp-40h]
  int v45; // [rsp+48h] [rbp-38h]
  int v46; // [rsp+4Ch] [rbp-34h]
  __int64 v47; // [rsp+50h] [rbp-30h] BYREF
  __int128 v48; // [rsp+58h] [rbp-28h] BYREF
  __int64 v49; // [rsp+70h] [rbp-10h] BYREF

  v45 = a3;
  v43 = a2;
  v5 = a2;
  v6 = a3 == 2;
  if ( a3 == 3 )
  {
    v6 = 2;
  }
  v46 = v6;
  for ( i = *(_QWORD *)(*(_QWORD *)(this + 8) + 24LL); ; i = *(_QWORD *)(i + 48) )
  {
    v44 = i;
    if ( !i )
    {
      break;
    }
    v8 = *(_QWORD **)(i + 8);
    if ( !v8 || (*(_DWORD *)(i + 32) & 2) != 0 )
    {
      continue;
    }
    *((_DWORD *)a4 + 7) = 1;
    v9 = *(_DWORD *)(i + 24);
    v10 = 0;
    v48 = 0LL;
    *((_DWORD *)a4 + 8) = v9;
    LODWORD(v42) = 0;
    while ( 1 )
    {
      v11 = v8[1];
      v12 = *(_DWORD *)(v11 + 12);
      v13 = *(_DWORD **)(v11 + 32);
      if ( (v12 & 2) != 0 )
      {
        goto LABEL_14;
      }
      v14 = v13[12];
      if ( (v14 & 0x800000) != 0 || (v12 & 8) != 0 || *((_DWORD *)a4 + 6) && (v14 & 2) != 0 )
      {
        goto LABEL_14;
      }
      if ( *((_DWORD *)a4 + 3) && (v14 & 1) != 0 )
      {
        goto LABEL_14;
      }
      if ( *((_DWORD *)a4 + 4) && (v14 & 1) == 0 )
      {
        goto LABEL_14;
      }
      if ( *(_DWORD *)a4 )
      {
        LOBYTE(this) = (v14 & 2) != 0;
        if ( ((unsigned __int8)this & ((v12 & 1) == 0)) != 0
          && (*((_DWORD *)a4 + 1) != v13[32] || *((_DWORD *)a4 + 2) != v13[33]) )
        {
          goto LABEL_14;
        }
      }
      if ( *((_DWORD *)a4 + 7) && *((_DWORD *)a4 + 8) && (v13[12] & 2) != 0 )
      {
        goto LABEL_14;
      }
      v49 = *(_QWORD *)v11;
      v15 = v49;
      this = *(_QWORD *)(W32GetSessionState(this, v13) + 96);
      if ( *(_QWORD *)(v15 + 136) == *(_QWORD *)(this + 20384) )
      {
        v18 = PFFOBJ::pPvtDataMatch((PFFOBJ *)&v49, 0LL);
        if ( !v18 || *((_DWORD *)v18 + 1) )
        {
          goto LABEL_14;
        }
      }
      else if ( !*(_DWORD *)(v15 + 56) )
      {
        goto LABEL_14;
      }
      if ( *((_DWORD *)a4 + 5) && (*(_DWORD *)(v11 + 12) & 1) == 0 || (*(_DWORD *)(v11 + 12) & 0x44) != 0 )
      {
        goto LABEL_14;
      }
      if ( *((_DWORD *)a4 + 9) != 1 )
      {
        v19 = *(_QWORD *)(v11 + 32);
        v20 = *((_BYTE *)a4 + 36);
        if ( *(_DWORD *)(v19 + 40) )
        {
          if ( v20 == 1 )
          {
            this = *(_QWORD *)(W32GetSessionState(this, v16) + 96);
            v20 = *(_BYTE *)(this + 19712);
          }
          if ( v20 == -2 )
          {
            v20 = -2;
          }
          else
          {
            this = v19 + *(int *)(v19 + 40);
            v21 = *(_BYTE *)this;
            v22 = (char *)(this + 16);
            while ( this < (unsigned __int64)v22 )
            {
              if ( *(_BYTE *)this == v20 )
              {
                goto LABEL_48;
              }
              if ( *(_BYTE *)this == 1 )
              {
                break;
              }
              ++this;
            }
            v23 = *(_QWORD *)(v11 + 120);
            if ( v23 )
            {
              for ( j = *(_QWORD **)(v23 + 16); ; j = (_QWORD *)*j )
              {
                v34 = *(_QWORD *)(v11 + 120);
                v35 = v34 ? v34 + 16 : *(_QWORD *)(W32GetSessionState(this, v22) + 96) + 14128LL;
                if ( j == (_QWORD *)v35 )
                {
                  break;
                }
                this = *(_QWORD *)(j[4] + 32LL);
                v36 = *(int *)(this + 40);
                if ( (_DWORD)v36 )
                {
                  this += v36;
                  v22 = (char *)(this + 16);
                  while ( this < (unsigned __int64)v22 )
                  {
                    if ( *(_BYTE *)this == v20 )
                    {
                      goto LABEL_48;
                    }
                    if ( *(_BYTE *)this == 1 )
                    {
                      break;
                    }
                    ++this;
                  }
                }
                else if ( *(_BYTE *)(this + 44) == v20 )
                {
                  goto LABEL_48;
                }
              }
            }
            v20 = v21;
LABEL_48:
            v5 = v43;
          }
        }
        else
        {
          v20 = *(_BYTE *)(v19 + 44);
        }
        v10 = v42;
        if ( v20 != *((_BYTE *)a4 + 36) )
        {
          goto LABEL_14;
        }
      }
      if ( v45 != 1 )
      {
        break;
      }
      v37 = *(_QWORD *)(v11 + 32);
      switch ( *(_WORD *)(v37 + 52) & 0x21 )
      {
        case 1:
          this = DWORD2(v48);
          v38 = (char *)&v48 + 8;
          v39 = 2;
          break;
        case 32:
          this = DWORD1(v48);
          v38 = (char *)&v48 + 4;
          v39 = 1;
          break;
        case 33:
          this = HIDWORD(v48);
          v38 = (char *)&v48 + 12;
          v39 = 3;
          break;
        default:
          this = (unsigned int)v48;
          v38 = (char *)&v48;
          v39 = 0;
          break;
      }
      if ( (_DWORD)this )
      {
        v39 = (_wcsicmp((const wchar_t *)(v37 + *(int *)(v37 + 8)), (const wchar_t *)(v37 + *(int *)(v37 + 16))) != 0)
            + 4;
      }
      else
      {
        *(_DWORD *)v38 = 1;
      }
      if ( !v10 || v39 == 5 )
      {
        if ( !(unsigned int)EFSOBJ::bAdd((const wchar_t ***)v5, v11, v39, 0, 1) )
        {
          return 0LL;
        }
        v10 = 1;
        LODWORD(v42) = 1;
      }
LABEL_14:
      v8 = (_QWORD *)*v8;
      if ( !v8 )
      {
        goto LABEL_15;
      }
    }
    v24 = *(_QWORD *)(v11 + 32);
    v25 = *((_DWORD *)a4 + 9);
    v42 = 0LL;
    v26 = *(int *)(v24 + 40);
    v27 = v26 + v24 + 16;
    v47 = v11;
    BYTE5(v42) = v25;
    v28 = v26;
    v29 = v46 & 2;
    if ( (v46 & 2) != 0 )
    {
      BYTE4(v42) = 2;
      if ( v25 == 1 )
      {
        if ( (_DWORD)v26 )
        {
          LOBYTE(v26) = *(_BYTE *)(v26 + v24);
        }
        else
        {
          LODWORD(v26) = *(unsigned __int8 *)(v24 + 44);
        }
        BYTE5(v42) = v26;
      }
    }
    EFSOBJ::WriteEFE((const wchar_t ***)v43, (const struct _EFENTRY *)&v42, (struct PFEOBJ *)&v47);
    if ( v29 )
    {
      if ( v25 == 1 && *(_DWORD *)(*(_QWORD *)(v11 + 32) + 40LL) )
      {
        v31 = (unsigned __int8 *)(v28 + v24 + 1);
        v5 = v43;
        while ( 1 )
        {
          v32 = *v31;
          if ( *v31 == 1 || v32 > 0xFDu || (unsigned __int64)v31 >= v27 )
          {
            break;
          }
          LODWORD(v42) = 0;
          BYTE4(v42) = 2;
          HIWORD(v42) = 0;
          BYTE5(v42) = v32;
          EFSOBJ::WriteEFE((const wchar_t ***)v5, (const struct _EFENTRY *)&v42, (struct PFEOBJ *)&v47);
          ++v31;
        }
      }
      else
      {
        v5 = v43;
      }
    }
    else
    {
      v5 = v43;
      if ( *(_DWORD *)(v11 + 132) )
      {
        v40 = 0;
        BYTE4(v42) = 3;
        do
        {
          v41 = *(unsigned __int8 *)(v40 + v11 + 140);
          HIWORD(v42) = *(unsigned __int8 *)(v40 + v11 + 140);
          BYTE5(v42) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, v30) + 96) + 19656LL)
                                + 196 * v41
                                + 128);
          EFSOBJ::WriteEFE((const wchar_t ***)v5, (const struct _EFENTRY *)&v42, (struct PFEOBJ *)&v47);
          ++v40;
        }
        while ( v40 < *(_DWORD *)(v11 + 132) );
      }
    }
    i = v44;
LABEL_15:
    ;
  }
  return 1LL;
}
