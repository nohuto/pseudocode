/*
 * XREFs of IvtFlushTbInternal
 * Callers:
 *     IvtAttachDeviceDomainInternal
 *     IvtFlushDomainTb
 *     IvtFlushTb
 *     IvtInitializeIommu
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 */

void __fastcall IvtFlushTbInternal(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        _EX_RUNDOWN_REF *a6,
        _QWORD *a7,
        unsigned int a8,
        __int64 a9)
{
  __int64 v9; // r11
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rcx
  char v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rbx
  bool v17; // zf
  char v18; // r14
  char v19; // al
  __int64 v20; // r10
  _EX_RUNDOWN_REF *v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned int v24; // edx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  char *v27; // rsi
  bool v28; // di
  _EX_RUNDOWN_REF *v29; // r8
  unsigned int v30; // r15d
  __int64 v31; // r14
  int v32; // r10d
  __int64 v33; // rbx
  __int64 v34; // r13
  __int64 v35; // r9
  _QWORD *v36; // rbx
  _EX_RUNDOWN_REF *v37; // rcx
  _BYTE *v38; // rax
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  char v41; // al
  __int16 v42; // dx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  __int64 v46; // rdx
  unsigned __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  char v51; // al
  __int64 v52; // rbx
  int v53; // edi
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  int v57; // ecx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rax
  char v62; // [rsp+20h] [rbp-81h]
  char v63; // [rsp+21h] [rbp-80h]
  char v64; // [rsp+22h] [rbp-7Fh]
  char v65; // [rsp+23h] [rbp-7Eh] BYREF
  int v66; // [rsp+24h] [rbp-7Dh]
  int v67; // [rsp+28h] [rbp-79h]
  __int64 v68; // [rsp+30h] [rbp-71h]
  __int64 v69; // [rsp+38h] [rbp-69h]
  _QWORD *v70; // [rsp+40h] [rbp-61h]
  int v71; // [rsp+48h] [rbp-59h]
  unsigned __int64 v72; // [rsp+50h] [rbp-51h]
  __int64 v73; // [rsp+58h] [rbp-49h]
  _EX_RUNDOWN_REF *v74; // [rsp+60h] [rbp-41h]
  __int64 v75; // [rsp+68h] [rbp-39h]
  __int64 v76; // [rsp+70h] [rbp-31h]
  __int128 v77; // [rsp+78h] [rbp-29h] BYREF
  __int128 v78; // [rsp+88h] [rbp-19h] BYREF

  v9 = (__int64)a6;
  v11 = a9;
  v69 = a1;
  v12 = a1;
  v76 = a9;
  v13 = 0x10000LL;
  v71 = a3;
  v75 = (__int64)a6;
  v78 = 0LL;
  if ( a4 )
  {
    v13 = *(unsigned int *)(a4 + 48);
  }
  v77 = 0LL;
  if ( a5 )
  {
    if ( v13 == 0x10000 )
    {
      v14 = 0;
      v16 = 18LL;
    }
    else
    {
      if ( a8 && (*(_QWORD *)(v12 + 216) & 0x8000000000LL) != 0 )
      {
        v14 = 1;
        v15 = 50LL;
      }
      else
      {
        v14 = 0;
        v15 = 34LL;
      }
      v16 = ((unsigned __int64)(unsigned __int16)v13 << 16) | 0xC0 | v15;
    }
LABEL_9:
    v62 = v14;
    goto LABEL_10;
  }
  if ( a3 != -1 )
  {
    v58 = (unsigned __int64)(a3 & 0xFFFFF) << 32;
    v59 = v58 | 6;
    if ( v13 != 0x10000 )
    {
      v59 = v58 | ((unsigned __int64)(unsigned __int16)v13 << 16) | 6;
    }
    if ( a8 )
    {
      v14 = 1;
      v16 = v59 | 0x30;
    }
    else
    {
      v14 = 0;
      v16 = v59 & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
    }
    goto LABEL_9;
  }
  v14 = 0;
  v62 = 0;
  if ( (*(_QWORD *)(v12 + 216) & 0x8000000000LL) != 0 )
  {
    v52 = 50LL;
    *((_QWORD *)&v77 + 1) = 64LL;
  }
  else
  {
    v52 = 34LL;
  }
  if ( v13 != 0x10000 )
  {
    v52 |= (unsigned __int64)(unsigned __int16)v13 << 16;
  }
  v16 = v52 | 0xC0;
LABEL_10:
  v17 = (*(_BYTE *)(v12 + 224) & 4) == 0;
  v68 = v16;
  *(_QWORD *)&v77 = v16;
  if ( !v17 && a6 && a6[11].Count || a7 )
  {
    v18 = 1;
    v63 = 1;
    if ( a8 )
    {
      v19 = 1;
      goto LABEL_16;
    }
  }
  else
  {
    v18 = 0;
    v63 = 0;
  }
  v19 = 0;
LABEL_16:
  v20 = 0LL;
  v64 = v19;
  v21 = a6 + 8;
  v67 = 0;
  v74 = a6 + 8;
  v65 = 0;
  v72 = 0LL;
  v66 = 0;
  do
  {
    if ( v14 || v19 )
    {
      v22 = *(_QWORD *)(v11 + 8 * v20);
      v23 = v22 >> 12;
      v72 = v22 >> 12;
      LODWORD(v11) = 9 * ((v22 >> 10) & 3);
      v66 = v11;
      v24 = v22 & 0x3FF;
      if ( v24 )
      {
        _BitScanReverse64((unsigned __int64 *)&v11, v23 ^ (v23 + v24 * (1LL << v11)));
        LODWORD(v11) = v11 + 1;
        v66 = v11;
        v23 &= ~((1LL << v11) - 1);
        v72 = v23;
      }
      if ( v14 )
      {
        if ( a5 && (unsigned int)v11 > (HIWORD(*(_QWORD *)(v12 + 216)) & 0x3FuLL) )
        {
          v14 = 0;
          v62 = 0;
          *(_QWORD *)&v77 = v16 & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
        }
        else
        {
          *((_QWORD *)&v77 + 1) = (v23 << 12) | WORD4(v77) & 0xFC0 | (unsigned __int64)(v11 & 0x3F);
        }
LABEL_24:
        IvtIommuSendCommand(v12, &v77, 0);
        v16 = v77;
        LODWORD(v20) = v67;
        v9 = v75;
        v68 = v77;
        goto LABEL_25;
      }
    }
    if ( !(_DWORD)v20 )
    {
      goto LABEL_24;
    }
LABEL_25:
    if ( !v18 )
    {
      goto LABEL_37;
    }
    v70 = a7;
    if ( v9 )
    {
      v30 = *(_DWORD *)(v9 + 60);
      v31 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL);
      v53 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 48LL);
      v51 = v53 & 1;
      if ( a5 )
      {
        v28 = 0;
      }
      else
      {
        v28 = (v53 & 0x800) != 0;
      }
      v29 = v21;
      v27 = &v65;
LABEL_89:
      if ( v51 )
      {
        goto LABEL_30;
      }
LABEL_36:
      v18 = v63;
      v21 = v74;
      v12 = v69;
      goto LABEL_37;
    }
    v25 = (_QWORD *)*a7;
    if ( !a5 )
    {
      while ( 1 )
      {
        if ( v25 == a7 )
        {
          v31 = 0LL;
          v30 = 0;
          v28 = 0;
          v29 = 0LL;
          v27 = 0LL;
          v51 = 0;
          goto LABEL_89;
        }
        v54 = v25[5];
        v55 = *(_DWORD *)(v54 + 48);
        if ( (v55 & 1) != 0 )
        {
          break;
        }
        v25 = (_QWORD *)*v25;
      }
      v31 = *(_QWORD *)(v54 + 40);
      v27 = (char *)(v25 + 4);
      v60 = *(_QWORD *)(v54 + 72);
      v70 = v25;
      v28 = (v55 & 0x800) != 0;
      v30 = *(_DWORD *)(v60 + 60);
      v29 = (_EX_RUNDOWN_REF *)(v60 + 64);
      v51 = 1;
      goto LABEL_89;
    }
    if ( v25 != a7 )
    {
      v26 = *(v25 - 7);
      v27 = (char *)v25 + 44;
      v70 = (_QWORD *)*a7;
      v28 = 0;
      v29 = (_EX_RUNDOWN_REF *)(v26 + 64);
      v30 = *(_DWORD *)(v26 + 60);
      v31 = *(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL);
LABEL_30:
      v32 = v66;
      v33 = v72 << 12;
      v34 = (v72 | ((1LL << ((unsigned __int8)v66 - 1)) - 1)) << 12;
      v35 = v34 | 1;
      v73 = v34 | 1;
      while ( 1 )
      {
        if ( !*v27 )
        {
          if ( !ExAcquireRundownProtection_0(v29) )
          {
            goto LABEL_33;
          }
          v35 = v73;
          v32 = v66;
          *v27 = 1;
        }
        v78 = 0LL;
        if ( a5 )
        {
          v47 = ((unsigned __int64)(unsigned __int16)v31 << 32) | 3;
          if ( (*(_QWORD *)(v69 + 224) & 0x20000000000LL) != 0 )
          {
            v47 = ((unsigned __int64)(unsigned __int16)v31 << 32) | ((v31 & 0xF | ((v31 & 0xFFFFFFFFFFFFFFF0uLL) << 36)) << 12) | 3;
          }
          *(_QWORD *)&v78 = ((unsigned __int64)v30 << 16) ^ (v47 ^ ((unsigned __int64)v30 << 16)) & 0xFFFFFFFFFFE0FFFFuLL;
          if ( a8 )
          {
            v48 = v35;
            if ( !v32 )
            {
              v48 = v33;
            }
          }
          else
          {
            v48 = 0x7FFFFFFFFFFFF001LL;
          }
          *((_QWORD *)&v78 + 1) = v48;
          goto LABEL_68;
        }
        if ( v71 != -1 )
        {
          break;
        }
        if ( v28 )
        {
          v42 = 1;
          v43 = 0LL;
          goto LABEL_62;
        }
        LODWORD(v20) = v67;
        if ( !v67 )
        {
          v50 = ((unsigned __int64)(unsigned __int16)v31 << 32) | 3;
          if ( (*(_QWORD *)(v69 + 224) & 0x20000000000LL) != 0 )
          {
            v50 = ((unsigned __int64)(unsigned __int16)v31 << 32) | ((v31 & 0xF | ((v31 & 0xFFFFFFFFFFFFFFF0uLL) << 36)) << 12) | 3;
          }
          *(_QWORD *)&v78 = ((unsigned __int64)v30 << 16) ^ (v50 ^ ((unsigned __int64)v30 << 16)) & 0xFFFFFFFFFFE0FFFFuLL;
          goto LABEL_68;
        }
LABEL_34:
        if ( !a7 )
        {
          goto LABEL_35;
        }
        v39 = (_QWORD *)*v70;
        if ( a5 )
        {
          if ( v39 == a7 )
          {
            goto LABEL_35;
          }
          v40 = *(v39 - 7);
          v27 = (char *)v39 + 44;
          v70 = (_QWORD *)*v70;
          v28 = 0;
          v29 = (_EX_RUNDOWN_REF *)(v40 + 64);
          v30 = *(_DWORD *)(v40 + 60);
          v31 = *(_QWORD *)(*(_QWORD *)(v40 + 48) + 8LL);
        }
        else
        {
          while ( 1 )
          {
            if ( v39 == a7 )
            {
              v31 = 0LL;
              v30 = 0;
              v28 = 0;
              v29 = 0LL;
              v27 = 0LL;
              v41 = 0;
              goto LABEL_53;
            }
            v56 = v39[5];
            v57 = *(_DWORD *)(v56 + 48);
            if ( (v57 & 1) != 0 )
            {
              break;
            }
            v39 = (_QWORD *)*v39;
          }
          v31 = *(_QWORD *)(v56 + 40);
          v27 = (char *)(v39 + 4);
          v61 = *(_QWORD *)(v56 + 72);
          v70 = v39;
          v28 = (v57 & 0x800) != 0;
          v30 = *(_DWORD *)(v61 + 60);
          v29 = (_EX_RUNDOWN_REF *)(v61 + 64);
          v41 = 1;
LABEL_53:
          if ( !v41 )
          {
LABEL_35:
            v16 = v68;
            v14 = v62;
            goto LABEL_36;
          }
        }
        v35 = v73;
        v32 = v66;
      }
      v42 = WORD4(v78);
      v43 = (unsigned __int64)(v71 & 0xFFFFF) << 32;
LABEL_62:
      v44 = v43 | ((unsigned __int64)(unsigned __int16)v31 << 16);
      v45 = v44 | 8;
      if ( (*(_QWORD *)(v69 + 224) & 0x20000000000LL) != 0 )
      {
        v45 = v44 | ((v31 & 0xF | ((v31 & 0xFFFFFFFFFFFFFFF0uLL) << 36)) << 12) | 8;
      }
      *(_QWORD *)&v78 = (16LL * v30) ^ (v45 ^ (16LL * v30)) & 0xFFFFFFFFFFFFFE0FuLL;
      if ( a8 )
      {
        if ( v32 )
        {
          v46 = v34 | v42 & 0xFFE | 1;
        }
        else
        {
          v46 = v33 | v42 & 0xFFF;
        }
      }
      else
      {
        v46 = v42 & 0x7FF | 0x7FFFFFFFFFFFF800LL;
      }
      *((_QWORD *)&v78 + 1) = v46;
LABEL_68:
      IvtIommuSendCommand(v69, &v78, 0);
LABEL_33:
      LODWORD(v20) = v67;
      goto LABEL_34;
    }
LABEL_37:
    v9 = v75;
    v20 = (unsigned int)(v20 + 1);
    v19 = v64;
    v11 = v76;
    v67 = v20;
  }
  while ( (unsigned int)v20 < a8 );
  IvtIommuWaitCommand(v12, 0, 0);
  if ( v65 )
  {
    ExReleaseRundownProtection_0(v21);
  }
  if ( a7 )
  {
    v36 = a7;
    while ( 1 )
    {
      v36 = (_QWORD *)*v36;
      if ( !a5 )
      {
        break;
      }
      if ( v36 == a7 )
      {
        return;
      }
      v37 = (_EX_RUNDOWN_REF *)*(v36 - 7);
      v38 = (char *)v36 + 44;
LABEL_46:
      if ( *v38 )
      {
        *v38 = 0;
        ExReleaseRundownProtection_0(v37 + 8);
      }
    }
    while ( v36 != a7 )
    {
      v49 = v36[5];
      if ( (*(_DWORD *)(v49 + 48) & 1) != 0 )
      {
        v37 = *(_EX_RUNDOWN_REF **)(v49 + 72);
        v38 = v36 + 4;
        goto LABEL_46;
      }
      v36 = (_QWORD *)*v36;
    }
  }
}
