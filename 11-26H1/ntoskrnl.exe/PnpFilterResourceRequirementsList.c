/*
 * XREFs of PnpFilterResourceRequirementsList
 * Callers:
 *     IopQueryDeviceResources
 *     PnpGetResourceRequirementsForAssignTable
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PnpCmResourcesToIoResources
 *     RtlCmDecodeMemIoResource
 *     RtlIoDecodeMemIoResource
 */

__int64 __fastcall PnpFilterResourceRequirementsList(_DWORD *Src, unsigned int *a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v4; // r12
  unsigned int *v5; // r15
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v8; // r14
  unsigned int v9; // r8d
  int v10; // ebx
  unsigned __int64 v11; // rcx
  int v12; // r10d
  unsigned int v13; // r11d
  __int16 *v14; // rsi
  int v15; // r8d
  int v16; // r9d
  int v17; // r10d
  _DWORD *i; // rdx
  int v19; // r13d
  int v20; // r11d
  __int16 *v21; // r12
  int v22; // r13d
  unsigned int v23; // edx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v24; // rax
  _IO_RESOURCE_DESCRIPTOR *v25; // r8
  int v26; // r10d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v27; // r13
  ULONGLONG v28; // r14
  unsigned int v29; // eax
  _IO_RESOURCE_DESCRIPTOR *v30; // rdx
  _IO_RESOURCE_DESCRIPTOR *j; // rbx
  int Type; // edx
  int ShareDisposition; // r10d
  ULONGLONG Vector; // r12
  int v35; // ecx
  ULONGLONG Length; // r8
  ULONGLONG v37; // r9
  int v38; // r11d
  ULONGLONG v39; // r10
  int v40; // r15d
  ULONGLONG v41; // rax
  ULONGLONG v42; // r13
  ULONGLONG v43; // rax
  ULONGLONG v44; // rdx
  unsigned __int64 v45; // rcx
  bool v46; // zf
  UCHAR v47; // cl
  _IO_RESOURCE_DESCRIPTOR *m; // rbx
  __int64 LowPart; // rax
  int v50; // eax
  int v51; // eax
  unsigned int v52; // ebx
  _DWORD *v53; // rax
  _DWORD *v54; // rdx
  unsigned int v55; // ebx
  int v57; // eax
  int v58; // r15d
  int v59; // r15d
  int v60; // r15d
  int v61; // r15d
  int v62; // r15d
  _IO_RESOURCE_DESCRIPTOR *n; // rcx
  _IO_RESOURCE_DESCRIPTOR *k; // rcx
  unsigned int v65; // eax
  _DWORD *ii; // rcx
  __int16 *v67; // r10
  unsigned __int16 *v68; // r9
  __int64 v69; // rax
  char *v70; // r8
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v71; // [rsp+30h] [rbp-71h]
  unsigned int v72; // [rsp+38h] [rbp-69h]
  unsigned __int64 v73; // [rsp+40h] [rbp-61h]
  int v74; // [rsp+48h] [rbp-59h]
  int v75; // [rsp+4Ch] [rbp-55h]
  char v76; // [rsp+50h] [rbp-51h]
  int v77; // [rsp+54h] [rbp-4Dh]
  unsigned int v78; // [rsp+58h] [rbp-49h]
  int v79; // [rsp+5Ch] [rbp-45h]
  int v80; // [rsp+60h] [rbp-41h]
  int v81; // [rsp+64h] [rbp-3Dh]
  __int64 v82; // [rsp+68h] [rbp-39h]
  ULONGLONG Alignment; // [rsp+70h] [rbp-31h] BYREF
  int v84; // [rsp+78h] [rbp-29h]
  unsigned int v85; // [rsp+7Ch] [rbp-25h]
  int v86; // [rsp+80h] [rbp-21h]
  int v87; // [rsp+84h] [rbp-1Dh]
  __int64 v88; // [rsp+88h] [rbp-19h]
  ULONGLONG Start; // [rsp+90h] [rbp-11h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp-9h] BYREF
  ULONGLONG MaximumAddress; // [rsp+A0h] [rbp-1h] BYREF
  __int16 *v92; // [rsp+A8h] [rbp+7h]
  unsigned __int16 *v93; // [rsp+B0h] [rbp+Fh]
  __int16 v94; // [rsp+108h] [rbp+67h]

  v4 = a3;
  *a3 = 0LL;
  v5 = a2;
  *a4 = 0;
  if ( !Src || !Src[7] )
  {
    if ( a2 && *a2 )
    {
      *a3 = PnpCmResourcesToIoResources((__int64)Src, a2, 1);
    }
    return 0LL;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)*Src, '6pnP');
  v93 = Pool2;
  v8 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, (unsigned int)*Src);
    if ( !v5 )
    {
      goto LABEL_133;
    }
    v9 = *v5;
    if ( !*v5 )
    {
      goto LABEL_133;
    }
    v10 = 0;
    v11 = (unsigned __int64)(v5 + 1);
    do
    {
      v12 = *(_DWORD *)(v11 + 12);
      v10 += v12;
      for ( v11 += 16LL; v12; --v12 )
      {
        v13 = 0;
        if ( *(_BYTE *)v11 == 5 )
        {
          v13 = *(_DWORD *)(v11 + 4);
        }
        else if ( (unsigned int)*(unsigned __int8 *)v11 - 128 >= 2 && (unsigned __int8)(*(_BYTE *)v11 - 1) <= 6u )
        {
          goto LABEL_11;
        }
        --v10;
LABEL_11:
        v11 += v13 + 20LL;
      }
      --v9;
    }
    while ( v9 );
    v75 = v10;
    if ( v10 )
    {
      v14 = (__int16 *)(v8 + 16);
      v15 = *((_DWORD *)v8 + 7) - 1;
      v77 = 0;
      v16 = 0;
      v81 = 0;
      v17 = 0;
      i = v8 + 16;
      if ( v15 >= 0 )
      {
        do
        {
          v11 = (unsigned __int64)(i + 2);
          for ( i = (_DWORD *)((char *)i + ((32LL * (unsigned int)i[1]) | 8)); v11 < (unsigned __int64)i; v17 = v57 )
          {
            v46 = *(_BYTE *)(v11 + 1) == 0;
            v57 = v17 + 1;
            *(_BYTE *)(v11 + 3) = 0;
            if ( !v46 )
            {
              v57 = v17;
            }
            v11 += 32LL;
          }
          --v15;
        }
        while ( v15 >= 0 );
        v81 = v17;
      }
      v19 = *((_DWORD *)v8 + 7) - 1;
      v87 = v19;
      v20 = v19;
      v80 = v19;
      if ( v19 >= 0 )
      {
        v21 = 0LL;
        v22 = v10 + 1;
        v92 = 0LL;
        v86 = v10 + 1;
        while ( 1 )
        {
          v11 = (unsigned __int16)*v14;
          v94 = v11;
          if ( (_WORD)v11 == 0xFFFF )
          {
            v94 = 1;
          }
          *v14 = 0;
          v23 = *((_DWORD *)v14 + 1);
          v85 = v23;
          if ( !v23 )
          {
            *v14 = -1;
            --*((_DWORD *)v8 + 7);
            goto LABEL_70;
          }
          v11 = 0LL;
          v74 = 1;
          v79 = 0;
          v24 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v5 + 1);
          Alignment = (ULONGLONG)(v5 + 1);
          v25 = (_IO_RESOURCE_DESCRIPTOR *)((char *)v14 + ((32LL * v23) | 8));
          v26 = 1;
          v73 = (unsigned __int64)v25;
          if ( !*v5 )
          {
            goto LABEL_64;
          }
          do
          {
            v27 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v24->u.Memory48 + 1);
            v71 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v24->u.Memory48 + 1);
            v78 = 0;
            if ( !v24->u.Generic.Length )
            {
              goto LABEL_62;
            }
            v28 = Alignment;
            do
            {
              if ( v27->Type == 5 )
              {
                LowPart = v27->u.Generic.Start.LowPart;
                goto LABEL_60;
              }
              if ( v27->Type == 129 || (unsigned __int8)(v27->Type - 1) > 6u )
              {
                goto LABEL_59;
              }
              v29 = 0;
              v30 = (_IO_RESOURCE_DESCRIPTOR *)(v14 + 4);
              v72 = 0;
              while ( 2 )
              {
                for ( j = v30; ; ++j )
                {
                  if ( j >= v25 )
                  {
                    v30 = (_IO_RESOURCE_DESCRIPTOR *)(v14 + 4);
                    goto LABEL_102;
                  }
                  Type = v27->Type;
                  if ( j->Type == (_BYTE)Type && !j->Spare1 )
                  {
                    break;
                  }
LABEL_82:
                  ;
                }
                ShareDisposition = j->ShareDisposition;
                Vector = 0LL;
                v35 = v27->ShareDisposition;
                Length = 0LL;
                v37 = 0LL;
                Start = 0LL;
                MinimumAddress = 0LL;
                MaximumAddress = 0LL;
                v82 = 1LL;
                v38 = ShareDisposition;
                v88 = 1LL;
                if ( (unsigned __int8)(v35 - 1) <= 2u )
                {
                  v38 = v35;
                }
                v76 = ShareDisposition;
                v84 = v38;
                if ( !(_BYTE)ShareDisposition || (unsigned __int8)ShareDisposition > 3u )
                {
                  v76 = v38;
                }
                Alignment = 1LL;
                v39 = 1LL;
                v40 = Type;
                switch ( Type )
                {
                  case 1:
                    goto LABEL_44;
                  case 2:
                    Vector = v27->u.Interrupt.Vector;
LABEL_111:
                    Length = j->u.Port.Length;
                    v42 = Vector;
                    v37 = j->u.Port.Alignment;
                    goto LABEL_112;
                  case 3:
                    goto LABEL_44;
                  case 4:
                    Vector = v27->u.Generic.Start.LowPart;
                    goto LABEL_111;
                }
                if ( Type != 6 )
                {
                  if ( Type == 7 )
                  {
LABEL_44:
                    v41 = RtlCmDecodeMemIoResource(v27, &Start);
                    Vector = Start;
                    v82 = v41;
                    v42 = v41 + Start - 1;
                    v43 = RtlIoDecodeMemIoResource(j, &Alignment, &MinimumAddress, &MaximumAddress);
                    Length = MinimumAddress;
                    v44 = v43;
                    v37 = MaximumAddress;
                    v39 = Alignment;
                    LOBYTE(v38) = v84;
LABEL_45:
                    v45 = v82;
                    goto LABEL_46;
                  }
                  v42 = 0LL;
LABEL_112:
                  v44 = v88;
                  goto LABEL_45;
                }
                v45 = v27->u.Interrupt.Vector;
                Vector = v27->u.Generic.Start.LowPart;
                Length = j->u.Port.Alignment;
                v37 = j->u.Port.MinimumAddress.LowPart;
                v44 = j->u.Port.Length;
                v42 = (unsigned int)(Vector + v45 - 1);
LABEL_46:
                v29 = v72;
                if ( !v72 )
                {
                  if ( (_BYTE)v38 == v76 && Length == Vector && v37 >= v42 && v44 >= v45 )
                  {
                    v26 = v74;
                    if ( v37 != v42 )
                    {
                      v26 = 0;
                    }
                    ++*v14;
                    v46 = (j->Option & 8) == 0;
                    v74 = v26;
                    j->Spare1 = 0x80;
                    if ( !v46 )
                    {
                      for ( k = j - 1; k >= (_IO_RESOURCE_DESCRIPTOR *)(v14 + 4); --k )
                      {
                        k->Type = 0;
                        --*((_DWORD *)v14 + 1);
                        if ( k->Option != 8 )
                        {
                          break;
                        }
                      }
                    }
                    v27 = v71;
                    v47 = j->Type;
                    j->Option = 1;
                    j->Flags = v71->Flags;
                    if ( ((v47 - 1) & 0xF9) != 0 || v47 == 5 )
                    {
                      if ( v47 == 6 )
                      {
                        j->u.Port.Alignment = Vector;
                        j->u.Port.MinimumAddress.LowPart = v44 + Vector - 1;
                      }
                    }
                    else
                    {
                      j->u.Port.MinimumAddress.QuadPart = Vector;
                      j->u.Port.Alignment = 1;
                      j->u.Port.MaximumAddress.QuadPart = v44 + Vector - 1;
                    }
                    v25 = (_IO_RESOURCE_DESCRIPTOR *)v73;
                    for ( m = j + 1; (unsigned __int64)m < v73 && (m->Option & 8) != 0; ++m )
                    {
                      m->Type = 0;
                      --*((_DWORD *)v14 + 1);
                    }
                    goto LABEL_59;
                  }
                  goto LABEL_81;
                }
                v74 = 0;
                if ( (_BYTE)v38 != v76 || Length > Vector || v37 < v42 || v44 < v45 )
                {
                  goto LABEL_81;
                }
                if ( ((v39 - 1) & Vector) != 0 )
                {
                  v29 = v72;
LABEL_81:
                  v27 = v71;
                  v25 = (_IO_RESOURCE_DESCRIPTOR *)v73;
                  goto LABEL_82;
                }
                v58 = v40 - 1;
                if ( !v58 )
                {
                  goto LABEL_118;
                }
                v59 = v58 - 1;
                if ( !v59 )
                {
                  goto LABEL_117;
                }
                v60 = v59 - 1;
                if ( !v60 )
                {
                  goto LABEL_118;
                }
                v61 = v60 - 1;
                if ( !v61 )
                {
LABEL_117:
                  j->u.Port.Length = Vector;
                  j->u.Port.Alignment = v42;
                  goto LABEL_96;
                }
                v62 = v61 - 2;
                if ( !v62 )
                {
                  j->u.Port.Alignment = Vector;
                  j->u.Port.MinimumAddress.LowPart = v44 + Vector - 1;
                  goto LABEL_96;
                }
                if ( v62 == 1 )
                {
LABEL_118:
                  j->u.Port.MinimumAddress.QuadPart = Vector;
                  j->u.Port.MaximumAddress.QuadPart = v44 + Vector - 1;
                }
LABEL_96:
                ++*v14;
                v30 = (_IO_RESOURCE_DESCRIPTOR *)(v14 + 4);
                v46 = (j->Option & 8) == 0;
                v27 = v71;
                j->Spare1 = 0x80;
                j->Flags = v71->Flags;
                if ( !v46 )
                {
                  for ( n = j - 1; n >= v30; --n )
                  {
                    n->Type = 0;
                    --*((_DWORD *)v14 + 1);
                    if ( n->Option != 8 )
                    {
                      break;
                    }
                  }
                }
                v25 = (_IO_RESOURCE_DESCRIPTOR *)v73;
                j->Option = 1;
                while ( (unsigned __int64)++j < v73 && (j->Option & 8) != 0 )
                {
                  j->Type = 0;
                  --*((_DWORD *)v14 + 1);
                }
                v29 = v72;
LABEL_102:
                v72 = ++v29;
                if ( v29 < 2 )
                {
                  continue;
                }
                break;
              }
              v26 = v74;
LABEL_59:
              LowPart = 0LL;
LABEL_60:
              v27 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v27 + LowPart + 20);
              v71 = v27;
              ++v78;
            }
            while ( v78 < *(_DWORD *)(v28 + 12) );
            v5 = a2;
            LODWORD(v11) = v79;
LABEL_62:
            v11 = (unsigned int)(v11 + 1);
            v24 = v27;
            Alignment = (ULONGLONG)v27;
            v79 = v11;
          }
          while ( (unsigned int)v11 < *v5 );
          v8 = v93;
          v10 = v75;
          v16 = v77;
          v23 = v85;
          v20 = v80;
          v21 = v92;
          v22 = v86;
LABEL_64:
          if ( *v14 != (_WORD)v10 )
          {
            goto LABEL_130;
          }
          v50 = *((_DWORD *)v14 + 1);
          if ( v50 != v10 && (v50 != v22 || *((_BYTE *)v14 + 9) != 0x80) )
          {
            v16 += v50;
            *v14 = v94;
            v77 = v16;
            goto LABEL_69;
          }
          if ( v21 )
          {
LABEL_130:
            *v14 = -1;
            --*((_DWORD *)v8 + 7);
            goto LABEL_69;
          }
          v16 += v50;
          v92 = v14;
          v21 = v14;
          *v14 = v94;
          v77 = v16;
          if ( v26 )
          {
            *a4 = 1;
          }
LABEL_69:
          *((_DWORD *)v14 + 1) = v23;
          v14 = (__int16 *)v25;
LABEL_70:
          v80 = --v20;
          if ( v20 < 0 )
          {
            v17 = v81;
            v14 = (__int16 *)(v8 + 16);
            v4 = a3;
            v19 = v87;
            break;
          }
        }
      }
      v51 = *((_DWORD *)v8 + 7);
      if ( !v51 )
      {
        *v4 = PnpCmResourcesToIoResources(v11, v5, 1);
        v55 = 0;
        goto LABEL_75;
      }
      v52 = 32 * (v16 - v17) + 8 * (v51 - 1 + 4 * (v51 - 1) + 9);
      v53 = ExAllocatePool2(POOL_FLAG_PAGED, v52, '6pnP');
      v54 = v53;
      if ( !v53 )
      {
        v55 = -1073741670;
LABEL_75:
        ExFreePoolWithTag(v8, 0);
        return v55;
      }
      *v53 = v52;
      v53[1] = v5[1];
      v53[2] = v5[2];
      v53[3] = *((_DWORD *)v8 + 3);
      v65 = *((_DWORD *)v8 + 7);
      if ( v65 > 1 )
      {
        *a4 = 0;
      }
      v54[7] = v65;
      for ( ii = v54 + 8; v19 >= 0; v14 = v67 )
      {
        v67 = (__int16 *)((char *)v14 + ((32LL * *((unsigned int *)v14 + 1)) | 8));
        if ( *v14 != -1 )
        {
          *(_WORD *)ii = *v14;
          v68 = (unsigned __int16 *)(v14 + 4);
          *((_WORD *)ii + 1) = v14[1];
          if ( *((_BYTE *)v14 + 9) == 0x80 )
          {
            *v54 -= 32;
            v69 = 2LL;
          }
          else
          {
            *((_WORD *)ii + 4) = -32767;
            v69 = 10LL;
            *(_DWORD *)((char *)ii + 10) = 3;
            *((_WORD *)ii + 7) = 0;
            ii[4] = 1;
          }
          v70 = (char *)&ii[v69];
          while ( v68 < (unsigned __int16 *)v67 )
          {
            if ( *((_BYTE *)v68 + 1) )
            {
              *(_OWORD *)v70 = *(_OWORD *)v68;
              *((_OWORD *)v70 + 1) = *((_OWORD *)v68 + 1);
              v70 += 32;
            }
            v68 += 16;
          }
          ii[1] = (v70 - (char *)ii - 8) >> 5;
          ii[4] = 1;
          ii = v70;
        }
        --v19;
      }
      *v4 = v54;
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
LABEL_133:
      *v4 = v8;
    }
    return 0LL;
  }
  return 3221225626LL;
}
