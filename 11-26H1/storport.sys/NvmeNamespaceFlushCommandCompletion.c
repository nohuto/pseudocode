/*
 * XREFs of NvmeNamespaceFlushCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

void __fastcall NvmeNamespaceFlushCommandCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  int v6; // ebx
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  char *v10; // r15
  char *v11; // rsi
  _QWORD *v12; // rax
  KIRQL v13; // r8
  char **v14; // rdx
  char *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rcx
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  unsigned __int64 v26; // rdx
  char v27; // r12
  unsigned int v28; // eax
  char v29; // r13
  char v30; // r14
  char v31; // si
  char v32; // al
  unsigned __int64 v33; // rdx
  char v34; // si
  unsigned int v35; // eax
  char v36; // al
  char v37; // r15
  char v38; // r10
  int v39; // ecx
  int v40; // ecx
  _BYTE *v41; // r9
  unsigned __int8 v42; // r10
  char *v43; // rsi
  __int64 v44; // r15
  _BYTE *v45; // r9
  unsigned __int8 v46; // r11
  char v47; // r12
  char *v48; // rsi
  unsigned int v49; // r13d
  __int64 v50; // r14
  char *v51; // rax
  char **v52; // rax
  unsigned int v53; // edx
  unsigned int v54; // edx
  bool v55; // zf
  int v56; // ecx
  int v57; // ecx
  bool v58; // zf
  bool v59; // zf
  int v60; // ecx
  unsigned __int64 v61; // r11
  __int64 v62; // r8
  int v63; // ecx
  char v64; // r11
  char v65; // cl
  char v66; // r8
  unsigned __int64 v67; // r10
  __int64 v68; // r8
  int v69; // ecx
  char v70; // r14
  char v71; // cl
  char v72; // r8
  __int64 v73; // [rsp+28h] [rbp-39h]
  __int64 v74; // [rsp+30h] [rbp-31h]
  __int64 v75; // [rsp+38h] [rbp-29h]
  __int64 v76; // [rsp+40h] [rbp-21h]
  __int64 v77; // [rsp+48h] [rbp-19h]
  __int64 v78; // [rsp+50h] [rbp-11h]
  char v79; // [rsp+68h] [rbp+7h]
  char v80; // [rsp+68h] [rbp+7h]
  char v81; // [rsp+69h] [rbp+8h]
  char v82; // [rsp+69h] [rbp+8h]
  unsigned int v83; // [rsp+70h] [rbp+Fh]
  char *Context; // [rsp+78h] [rbp+17h]
  GUID Guid; // [rsp+80h] [rbp+1Fh] BYREF

  if ( !a3 )
  {
    v6 = -1073740757;
    goto LABEL_11;
  }
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(a3 + 14);
  v4 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v4 >> 9) & 7) != 0 )
  {
    if ( ((v4 >> 9) & 7) != 1 )
    {
      if ( ((v4 >> 9) & 7) != 2 )
      {
        goto LABEL_138;
      }
      v53 = v4 >> 1;
      switch ( (unsigned __int8)v53 )
      {
        case 0x80u:
          goto LABEL_138;
        case 0x81u:
          goto LABEL_138;
        case 0x82u:
          goto LABEL_138;
        case 0x83u:
          goto LABEL_138;
        case 0x84u:
          goto LABEL_138;
      }
      v40 = (unsigned __int8)v53 - 133;
      if ( (unsigned __int8)v53 == 133 )
      {
        goto LABEL_138;
      }
LABEL_183:
      if ( v40 != 1 )
      {
        goto LABEL_138;
      }
LABEL_184:
      v6 = -1073741790;
      goto LABEL_11;
    }
    v54 = v4 >> 1;
    if ( (unsigned __int8)v54 > 0x80u )
    {
      if ( (unsigned __int8)v54 == 129 )
      {
        goto LABEL_106;
      }
      v39 = (unsigned __int8)v54 - 130;
      if ( (unsigned __int8)v54 == 130 )
      {
        goto LABEL_184;
      }
LABEL_153:
      v58 = v39 == 1;
      goto LABEL_191;
    }
    if ( (unsigned __int8)v54 == 128 )
    {
      goto LABEL_106;
    }
    if ( (unsigned __int8)v54 <= 0x11u )
    {
      if ( (unsigned __int8)v54 != 17 )
      {
        if ( (unsigned __int8)v54 <= 9u )
        {
          if ( (unsigned __int8)v54 == 9
            || !(_BYTE)v54
            || (unsigned __int8)v54 == 1
            || (unsigned __int8)v54 == 2
            || (unsigned __int8)v54 == 3 )
          {
            goto LABEL_106;
          }
          v56 = (unsigned __int8)v54 - 5;
          v55 = (unsigned __int8)v54 == 5;
LABEL_150:
          if ( v55 )
          {
            goto LABEL_106;
          }
          v57 = v56 - 1;
          if ( !v57 )
          {
            goto LABEL_106;
          }
          v39 = v57 - 1;
          if ( !v39 )
          {
            goto LABEL_106;
          }
          goto LABEL_153;
        }
        if ( (unsigned __int8)v54 == 10 )
        {
          goto LABEL_106;
        }
        if ( (unsigned __int8)v54 != 11 )
        {
          if ( (unsigned __int8)v54 == 12
            || (unsigned __int8)v54 == 13
            || (unsigned __int8)v54 == 14
            || (unsigned __int8)v54 == 15 )
          {
            goto LABEL_106;
          }
          if ( (unsigned __int8)v54 != 16 )
          {
            goto LABEL_138;
          }
        }
      }
      v6 = -2147483210;
      goto LABEL_11;
    }
    if ( (unsigned __int8)v54 <= 0x1Au )
    {
      if ( (unsigned __int8)v54 == 26 || (unsigned __int8)v54 == 18 || (unsigned __int8)v54 == 19 )
      {
        goto LABEL_173;
      }
      if ( (unsigned __int8)v54 != 20 )
      {
        if ( (unsigned __int8)v54 == 21 )
        {
          goto LABEL_138;
        }
        if ( (unsigned __int8)v54 != 22 )
        {
          v60 = (unsigned __int8)v54 - 24;
          v59 = (unsigned __int8)v54 == 24;
          goto LABEL_171;
        }
        goto LABEL_173;
      }
      v6 = -1073741800;
      goto LABEL_11;
    }
    switch ( (unsigned __int8)v54 )
    {
      case 0x1Bu:
        v6 = -1073741637;
        goto LABEL_11;
      case 0x1Cu:
        goto LABEL_106;
      case 0x1Eu:
        goto LABEL_184;
    }
    v56 = (unsigned __int8)v54 - 31;
    v55 = (unsigned __int8)v54 == 31;
    goto LABEL_150;
  }
  v5 = v4 >> 1;
  if ( (unsigned __int8)v5 > 0x80u )
  {
    if ( (unsigned __int8)v5 == 129 )
    {
      goto LABEL_106;
    }
    v39 = (unsigned __int8)v5 - 130;
    if ( (unsigned __int8)v5 == 130 )
    {
      v6 = -1073741661;
      goto LABEL_11;
    }
    goto LABEL_153;
  }
  if ( (unsigned __int8)v5 == 128 )
  {
    goto LABEL_106;
  }
  if ( (unsigned __int8)v5 <= 0xEu )
  {
    if ( (unsigned __int8)v5 == 14 )
    {
      goto LABEL_106;
    }
    if ( (unsigned __int8)v5 <= 7u )
    {
      if ( (unsigned __int8)v5 != 7 )
      {
        if ( !(_BYTE)v5 )
        {
          v6 = 0;
          goto LABEL_11;
        }
        if ( (unsigned __int8)v5 != 1 && (unsigned __int8)v5 != 2 )
        {
          if ( (unsigned __int8)v5 == 3 || (unsigned __int8)v5 == 4 )
          {
            goto LABEL_138;
          }
          v60 = (unsigned __int8)v5 - 5;
          v59 = (unsigned __int8)v5 == 5;
LABEL_171:
          if ( v59 || v60 == 1 )
          {
            goto LABEL_173;
          }
LABEL_138:
          v6 = -1073741435;
          goto LABEL_11;
        }
LABEL_106:
        v6 = -1073741808;
        goto LABEL_11;
      }
LABEL_93:
      v6 = -1073741248;
      goto LABEL_11;
    }
    if ( (unsigned __int8)v5 == 8 || (unsigned __int8)v5 == 9 || (unsigned __int8)v5 == 10 )
    {
      goto LABEL_93;
    }
    if ( (unsigned __int8)v5 == 11 )
    {
      goto LABEL_106;
    }
    v39 = (unsigned __int8)v5 - 12;
    if ( (unsigned __int8)v5 == 12 )
    {
      v6 = -1073740758;
      goto LABEL_11;
    }
    goto LABEL_153;
  }
  if ( (unsigned __int8)v5 <= 0x16u )
  {
    if ( (unsigned __int8)v5 == 22
      || (unsigned __int8)v5 == 15
      || (unsigned __int8)v5 == 16
      || (unsigned __int8)v5 == 17
      || (unsigned __int8)v5 == 18
      || (unsigned __int8)v5 == 19 )
    {
      goto LABEL_106;
    }
    v40 = (unsigned __int8)v5 - 20;
    if ( (unsigned __int8)v5 == 20 )
    {
LABEL_173:
      v6 = -1073741436;
      goto LABEL_11;
    }
    goto LABEL_183;
  }
  if ( (unsigned __int8)v5 == 24 )
  {
    goto LABEL_106;
  }
  if ( (unsigned __int8)v5 != 25 && (unsigned __int8)v5 != 26 )
  {
    if ( (unsigned __int8)v5 == 27 )
    {
      goto LABEL_93;
    }
    if ( (unsigned __int8)v5 == 28 )
    {
      goto LABEL_138;
    }
    v58 = (unsigned __int8)v5 == 30;
LABEL_191:
    if ( !v58 )
    {
      goto LABEL_138;
    }
    goto LABEL_106;
  }
  v6 = -1073741643;
LABEL_11:
  v7 = *(_QWORD *)(*(_QWORD *)a2 + 4184LL);
  Context = *(char **)(*(_QWORD *)a2 + 4216LL);
  *(_DWORD *)(v7 + 48) = v6;
  *(_QWORD *)(v7 + 56) = 0LL;
  memset_0(*(void **)a2, 0, 0x10B0uLL);
  *(_DWORD *)(a2 + 48) &= ~1u;
  v55 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v7 + 141) = -84;
  *(_DWORD *)(v7 + 48) = v6;
  if ( v55 )
  {
    goto LABEL_15;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v7, &Guid);
  v9 = *(_QWORD *)(v7 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_15;
    }
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_31;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v22 = *(_QWORD *)(v7 + 56);
        if ( v22 )
        {
          v22 = *(unsigned int *)v22;
        }
        McTemplateK0pqd_EtwWriteTransfer(v22, v9, &Guid, v7, v22, *(_DWORD *)(v7 + 48));
      }
      goto LABEL_15;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_15;
    }
    v21 = &EventPnpRequestComplete;
LABEL_31:
    McTemplateK0pd_EtwWriteTransfer(v8, v21, &Guid, v7, *(_DWORD *)(v7 + 48));
    goto LABEL_15;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_15;
  }
  v26 = *(_QWORD *)(v9 + 8);
  v80 = 0;
  v41 = 0LL;
  v42 = 0;
  v27 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(v26 + 2) == 40 )
  {
    v43 = 0LL;
    v81 = 0;
    if ( *(_DWORD *)(v26 + 20) )
    {
      goto LABEL_15;
    }
    v44 = 0LL;
    v83 = *(_DWORD *)(v26 + 56);
    if ( !v83 )
    {
      goto LABEL_15;
    }
    while ( 1 )
    {
      v8 = *(unsigned int *)(v26 + 4 * v44 + 120);
      if ( (unsigned int)v8 >= 0x80 )
      {
        v61 = *(unsigned int *)(v26 + 16);
        if ( (unsigned int)v8 < (unsigned int)v61 )
        {
          v62 = (unsigned int)v8;
          v63 = *(_DWORD *)(v8 + v26) - 64;
          if ( v63 )
          {
            v8 = (unsigned int)(v63 - 1);
            if ( (_DWORD)v8 )
            {
              if ( (_DWORD)v8 == 1 )
              {
                v8 = v62 + 40;
                if ( v62 + 40 <= v61 )
                {
                  if ( *(_DWORD *)(v62 + v26 + 12) )
                  {
                    v43 = (char *)(v62 + v26 + 32);
                  }
                  v41 = *(_BYTE **)(v62 + v26 + 24);
                  goto LABEL_217;
                }
              }
            }
            else
            {
              v8 = v62 + 56;
              if ( v62 + 56 <= v61 )
              {
                v81 = 1;
                if ( *(_BYTE *)(v62 + v26 + 10) )
                {
                  v43 = (char *)(v62 + v26 + 24);
                }
                v41 = *(_BYTE **)(v62 + v26 + 16);
                v42 = *(_BYTE *)(v62 + v26 + 9);
                v80 = *(_BYTE *)(v62 + v26 + 8);
              }
            }
          }
          else
          {
            v8 = v62 + 40;
            if ( v62 + 40 <= v61 )
            {
              if ( *(_BYTE *)(v62 + v26 + 10) )
              {
                v43 = (char *)(v62 + v26 + 24);
              }
              v41 = *(_BYTE **)(v62 + v26 + 16);
LABEL_217:
              v64 = *(_BYTE *)(v62 + v26 + 8);
              v42 = *(_BYTE *)(v62 + v26 + 9);
LABEL_211:
              if ( v43 )
              {
                v65 = *v43;
                v31 = 0;
                goto LABEL_219;
              }
              goto LABEL_15;
            }
          }
          if ( v81 )
          {
            goto LABEL_210;
          }
        }
      }
      v44 = (unsigned int)(v44 + 1);
      if ( (unsigned int)v44 >= v83 )
      {
LABEL_210:
        v64 = v80;
        goto LABEL_211;
      }
    }
  }
  v65 = *(_BYTE *)(v26 + 72);
  v41 = *(_BYTE **)(v26 + 32);
  v42 = *(_BYTE *)(v26 + 11);
  v64 = *(_BYTE *)(v26 + 4);
  if ( *(_BYTE *)(v26 + 2) )
  {
    goto LABEL_15;
  }
LABEL_219:
  LOBYTE(v8) = v65 - 8;
  if ( (v8 & 0x5D) == 0 )
  {
    v66 = *(_BYTE *)(v26 + 3);
    if ( v66 == 1 || !v41 || !v42 )
    {
LABEL_66:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v31 )
        {
          v30 = 0;
          v29 = 0;
          v27 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v8, v26, &Guid, v7, *(_DWORD *)(v7 + 48), v66, v64, v27, v29, v30, v7);
      }
      goto LABEL_15;
    }
    v25 = *v41 & 0x7F;
    if ( v25 == 114 || v25 == 115 )
    {
      v8 = (unsigned __int64)&v41[v42];
      LOBYTE(v26) = 0;
      if ( (unsigned __int64)(v41 + 8) > v8 )
      {
LABEL_64:
        if ( (_BYTE)v26 )
        {
          v31 = 1;
        }
        goto LABEL_66;
      }
      v29 = v41[2];
      v27 = v41[1] & 0xF;
      v30 = v41[3];
    }
    else
    {
      v8 = (unsigned __int64)&v41[v42];
      LOBYTE(v26) = 0;
      if ( (unsigned __int64)(v41 + 8) > v8 )
      {
        goto LABEL_64;
      }
      v26 = (unsigned __int64)(v41 + 13);
      v27 = v41[2] & 0xF;
      v28 = v42;
      if ( (unsigned int)(unsigned __int8)v41[7] + 8 <= v42 )
      {
        v28 = (unsigned __int8)v41[7] + 8;
      }
      v8 = (unsigned __int64)&v41[v28];
      if ( v26 <= v8 )
      {
        v29 = v41[12];
      }
      if ( (unsigned __int64)(v41 + 14) <= v8 )
      {
        v30 = *(_BYTE *)v26;
      }
    }
    LOBYTE(v26) = 1;
    goto LABEL_64;
  }
LABEL_15:
  IofCompleteRequest((PIRP)v7, 1);
  v10 = Context;
  v11 = Context + 560;
LABEL_16:
  v12 = *(_QWORD **)v11;
  if ( *(char **)v11 != v11 )
  {
    if ( (char *)v12[1] != v11 || (v17 = *v12, *(_QWORD **)(*v12 + 8LL) != v12) )
    {
LABEL_51:
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v17;
    v18 = v12 - 21;
    *(_QWORD *)(v17 + 8) = v11;
    v12[1] = v12;
    *v12 = v12;
    *((_DWORD *)v18 + 12) = v6;
    v18[7] = 0LL;
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v10 + 15));
    v55 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)v18 + 141) = -84;
    *((_DWORD *)v18 + 12) = v6;
    if ( v55 )
    {
      goto LABEL_27;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)v18, &Guid);
    v20 = v18[23];
    if ( *(_BYTE *)v20 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_27;
      }
      v23 = &EventNonReadWriteRequestComplete;
      goto LABEL_47;
    }
    if ( *(_BYTE *)v20 != 15 )
    {
      if ( *(_BYTE *)v20 != 27 )
      {
        goto LABEL_27;
      }
      if ( *(_BYTE *)(v20 + 1) == 7 && !*(_DWORD *)(v20 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v24 = v18[7];
          if ( v24 )
          {
            v24 = *(unsigned int *)v24;
          }
          LODWORD(v74) = *((_DWORD *)v18 + 12);
          LODWORD(v73) = v24;
          McTemplateK0pqd_EtwWriteTransfer(v24, v20, &Guid, v18, v73, v74);
        }
        goto LABEL_27;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_27;
      }
      v23 = &EventPnpRequestComplete;
LABEL_47:
      LODWORD(v73) = *((_DWORD *)v18 + 12);
      McTemplateK0pd_EtwWriteTransfer(v19, v23, &Guid, v18, v73);
      goto LABEL_27;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_27;
    }
    v33 = *(_QWORD *)(v20 + 8);
    v38 = 0;
    v82 = 0;
    v45 = 0LL;
    v79 = 0;
    v46 = 0;
    v34 = 0;
    v37 = 0;
    v47 = 0;
    if ( *(_BYTE *)(v33 + 2) != 40 )
    {
      v71 = *(_BYTE *)(v33 + 72);
      v45 = *(_BYTE **)(v33 + 32);
      v46 = *(_BYTE *)(v33 + 11);
      v70 = *(_BYTE *)(v33 + 4);
      if ( !*(_BYTE *)(v33 + 2) )
      {
        goto LABEL_248;
      }
      goto LABEL_252;
    }
    v48 = 0LL;
    if ( *(_DWORD *)(v33 + 20) )
    {
      goto LABEL_252;
    }
    v49 = *(_DWORD *)(v33 + 56);
    v50 = 0LL;
    if ( !v49 )
    {
      goto LABEL_252;
    }
    while ( 1 )
    {
      v19 = *(unsigned int *)(v33 + 4 * v50 + 120);
      if ( (unsigned int)v19 >= 0x80 )
      {
        v67 = *(unsigned int *)(v33 + 16);
        if ( (unsigned int)v19 < (unsigned int)v67 )
        {
          v68 = (unsigned int)v19;
          v69 = *(_DWORD *)(v19 + v33) - 64;
          if ( v69 )
          {
            v19 = (unsigned int)(v69 - 1);
            if ( (_DWORD)v19 )
            {
              if ( (_DWORD)v19 == 1 )
              {
                v19 = v68 + 40;
                if ( v68 + 40 <= v67 )
                {
                  if ( *(_DWORD *)(v68 + v33 + 12) )
                  {
                    v48 = (char *)(v68 + v33 + 32);
                  }
                  v45 = *(_BYTE **)(v68 + v33 + 24);
                  goto LABEL_246;
                }
              }
            }
            else
            {
              v19 = v68 + 56;
              if ( v68 + 56 <= v67 )
              {
                v47 = 1;
                if ( *(_BYTE *)(v68 + v33 + 10) )
                {
                  v48 = (char *)(v68 + v33 + 24);
                }
                v45 = *(_BYTE **)(v68 + v33 + 16);
                v46 = *(_BYTE *)(v68 + v33 + 9);
                v82 = *(_BYTE *)(v68 + v33 + 8);
              }
            }
          }
          else
          {
            v19 = v68 + 40;
            if ( v68 + 40 <= v67 )
            {
              if ( *(_BYTE *)(v68 + v33 + 10) )
              {
                v48 = (char *)(v68 + v33 + 24);
              }
              v45 = *(_BYTE **)(v68 + v33 + 16);
LABEL_246:
              v70 = *(_BYTE *)(v68 + v33 + 8);
              v46 = *(_BYTE *)(v68 + v33 + 9);
LABEL_240:
              if ( v48 )
              {
                v71 = *v48;
                v38 = 0;
                v34 = 0;
                v47 = 0;
LABEL_248:
                LOBYTE(v19) = v71 - 8;
                if ( (v19 & 0x5D) == 0 )
                {
                  v72 = *(_BYTE *)(v33 + 3);
                  if ( v72 != 1 && v45 && v46 )
                  {
                    v32 = *v45 & 0x7F;
                    if ( v32 == 114 || v32 == 115 )
                    {
                      v19 = (unsigned __int64)&v45[v46];
                      LOBYTE(v33) = 0;
                      if ( (unsigned __int64)(v45 + 8) <= v19 )
                      {
                        LOBYTE(v33) = 1;
                        v38 = v45[2];
                        v34 = v45[1] & 0xF;
                        v37 = v45[3];
                      }
                    }
                    else
                    {
                      v19 = (unsigned __int64)&v45[v46];
                      LOBYTE(v33) = 0;
                      if ( (unsigned __int64)(v45 + 8) <= v19 )
                      {
                        v33 = (unsigned __int64)(v45 + 13);
                        v34 = v45[2] & 0xF;
                        v35 = v46;
                        if ( (unsigned int)(unsigned __int8)v45[7] + 8 <= v46 )
                        {
                          v35 = (unsigned __int8)v45[7] + 8;
                        }
                        v19 = (unsigned __int64)&v45[v35];
                        if ( v33 > v19 )
                        {
                          v36 = 0;
                        }
                        else
                        {
                          v36 = v45[12];
                        }
                        v79 = v36;
                        if ( (unsigned __int64)(v45 + 14) <= v19 )
                        {
                          v37 = *(_BYTE *)v33;
                        }
                        LOBYTE(v33) = 1;
                      }
                      v38 = v79;
                    }
                    if ( (_BYTE)v33 )
                    {
                      v47 = 1;
                    }
                  }
                  if ( byte_1401784B1 < 0 )
                  {
                    if ( !v47 )
                    {
                      v37 = 0;
                      v38 = 0;
                      v34 = 0;
                    }
                    LOBYTE(v78) = v37;
                    LOBYTE(v77) = v38;
                    LOBYTE(v76) = v34;
                    LOBYTE(v75) = v70;
                    LOBYTE(v74) = v72;
                    LODWORD(v73) = *((_DWORD *)v18 + 12);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v19, v33, &Guid, v18, v73, v74, v75, v76, v77, v78, v18);
                  }
                }
              }
LABEL_252:
              v11 = Context + 560;
              v10 = Context;
LABEL_27:
              IofCompleteRequest((PIRP)v18, 1);
              goto LABEL_16;
            }
          }
          if ( v47 )
          {
            goto LABEL_239;
          }
        }
      }
      v50 = (unsigned int)(v50 + 1);
      if ( (unsigned int)v50 >= v49 )
      {
LABEL_239:
        v70 = v82;
        goto LABEL_240;
      }
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 68);
  v14 = (char **)(v10 + 584);
  while ( 1 )
  {
    v15 = *v14;
    if ( *v14 == (char *)v14 )
    {
      break;
    }
    if ( *((char ***)v15 + 1) != v14 )
    {
      goto LABEL_51;
    }
    v51 = *(char **)v15;
    if ( *(char **)(*(_QWORD *)v15 + 8LL) != v15 )
    {
      goto LABEL_51;
    }
    *v14 = v51;
    *((_QWORD *)v51 + 1) = v14;
    v52 = (char **)*((_QWORD *)v10 + 71);
    if ( *v52 != v11 )
    {
      goto LABEL_51;
    }
    *(_QWORD *)v15 = v11;
    *((_QWORD *)v15 + 1) = v52;
    *v52 = v15;
    *((_QWORD *)v11 + 1) = v15;
  }
  v16 = *((_QWORD *)v10 + 72);
  *((_QWORD *)v10 + 69) = v16;
  *((_QWORD *)v10 + 72) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)v10 + 68, v13);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v10 + 15));
  if ( v16 )
  {
    IoQueueWorkItemEx(
      *((PIO_WORKITEM *)v10 + 67),
      (PIO_WORKITEM_ROUTINE_EX)NvmeNamespaceFlushWorker,
      DelayedWorkQueue,
      v10);
  }
}
